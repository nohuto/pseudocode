/*
 * XREFs of PiDevCfgPushCopyKeyEntry
 * Callers:
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgCopyDeviceKeys
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgPushCopyKeyEntry(HANDLE *a1, void *a2, void *a3, int a4)
{
  HANDLE *Pool2; // rax
  HANDLE *v9; // rbx
  NTSTATUS v10; // edi
  HANDLE *v12; // r14
  HANDLE **v13; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF

  memset(&ObjectAttributes, 0, 44);
  Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'cdpP');
  v9 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *((_DWORD *)Pool2 + 8) = a4;
  v12 = Pool2 + 2;
  if ( a4 < 0 )
  {
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDevCfgEmptyString;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v10 = ZwOpenKey(v12, KEY_READ, &ObjectAttributes);
    if ( v10 >= 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDevCfgEmptyString;
      ObjectAttributes.RootDirectory = a3;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v10 = ZwOpenKey(v9 + 3, KEY_ALL_ACCESS, &ObjectAttributes);
      if ( v10 >= 0 )
      {
        *((_DWORD *)v9 + 8) |= 0x40000000u;
        goto LABEL_6;
      }
      ZwClose(*v12);
    }
    ExFreePoolWithTag(v9, 0);
    return (unsigned int)v10;
  }
  v10 = 0;
  *v12 = a2;
  Pool2[3] = a3;
LABEL_6:
  v13 = (HANDLE **)a1[1];
  if ( *v13 != a1 )
  {
    __fastfail(3u);
  }
  *v9 = a1;
  v9[1] = v13;
  *v13 = v9;
  a1[1] = v9;
  return (unsigned int)v10;
}
