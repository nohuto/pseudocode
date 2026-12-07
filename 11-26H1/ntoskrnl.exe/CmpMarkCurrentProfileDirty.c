/*
 * XREFs of CmpMarkCurrentProfileDirty
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmpFindValueByName
 *     CmpLockRegistryExclusive
 *     CmpOpenDevicesControlSet
 *     CmpUnlockRegistry
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwOpenKey
 */

int __fastcall CmpMarkCurrentProfileDirty(__int64 a1)
{
  int result; // eax
  HANDLE v2; // rdi
  NTSTATUS v3; // ebx
  NTSTATUS v4; // ebx
  _QWORD *v5; // rbx
  __int64 v6; // rax
  ULONG_PTR v7; // rcx
  unsigned int v8; // edx
  __int64 CellFlat; // rax
  int ValueByName; // edi
  __int64 v11; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+20h] BYREF
  int v14; // [rsp+84h] [rbp+24h]
  HANDLE KeyHandle; // [rsp+88h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+30h] BYREF

  Handle = 0LL;
  KeyHandle = 0LL;
  v13 = -1;
  v14 = 0;
  memset(&ObjectAttributes, 0, 44);
  result = CmpOpenDevicesControlSet(a1, &Handle, 0LL);
  if ( result >= 0 )
  {
    v2 = Handle;
    ObjectAttributes.RootDirectory = Handle;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"$&";
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v3 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    result = ZwClose(v2);
    if ( v3 >= 0 )
    {
      Handle = 0LL;
      v4 = ObReferenceObjectByHandle(KeyHandle, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, 0, &Handle, 0LL);
      result = ZwClose(KeyHandle);
      if ( v4 >= 0 )
      {
        v5 = Handle;
        CmpLockRegistryExclusive();
        v6 = v5[1];
        v7 = *(_QWORD *)(v6 + 32);
        v8 = *(_DWORD *)(v6 + 40);
        if ( (*(_BYTE *)(v7 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v7, v8, &v13);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v7, v8, &v13);
        }
        if ( CellFlat )
        {
          ValueByName = CmpFindValueByName(
                          *(_QWORD *)(v5[1] + 32LL),
                          CellFlat,
                          (unsigned __int8 **)&CmpCurrentConfigString);
          v11 = *(_QWORD *)(v5[1] + 32LL);
          if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v11, (__int64)&v13);
          }
          else
          {
            HvpReleaseCellPaged(v11, &v13);
          }
          if ( ValueByName != -1 )
          {
            HvpMarkCellDirty(*(_QWORD *)(v5[1] + 32LL), ValueByName, 1, 0);
          }
        }
        CmpUnlockRegistry();
        return ObfDereferenceObject(v5);
      }
    }
  }
  return result;
}
