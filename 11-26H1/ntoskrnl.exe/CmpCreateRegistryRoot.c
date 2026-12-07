/*
 * XREFs of CmpCreateRegistryRoot
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     CmpCreateKeyControlBlock
 *     CmpCreateRootNode
 *     CmpHashUnicodeComponent
 *     CmpHiveRootSecurityDescriptor
 *     CmpTryToLockKcbExclusive
 *     CmpUnlockKcb
 *     EnlistKeyBodyWithKCB
 *     ExFreePoolWithTag
 *     ObCloseHandle
 *     ObCreateObject
 *     ObInsertObject
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 */

__int64 __fastcall CmpCreateRegistryRoot(__int64 a1, __int64 a2)
{
  int inserted; // edi
  char *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  _QWORD *v7; // rdi
  char *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-29h]
  __int64 v11; // [rsp+38h] [rbp-21h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[48]; // [rsp+60h] [rbp+7h] BYREF
  PVOID v14; // [rsp+C0h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+D0h] [rbp+77h] BYREF
  PVOID Entry; // [rsp+D8h] [rbp+7Fh] BYREF

  Object = 0LL;
  Entry = 0LL;
  memset(v13, 0, 44);
  LODWORD(v14) = 0;
  Handle = 0LL;
  DestinationString = 0LL;
  inserted = CmpCreateRootNode(a1, a2, &v14);
  if ( inserted >= 0 )
  {
    v3 = CmpHiveRootSecurityDescriptor();
    *(_DWORD *)v13 = 48;
    *(_QWORD *)&v13[8] = 0LL;
    *(_QWORD *)&v13[16] = &CmRegistryRootName;
    *(_DWORD *)&v13[24] = 576;
    *(_OWORD *)&v13[32] = (unsigned __int64)v3;
    inserted = ObCreateObject(0, CmKeyObjectType, v13, 0, 0, 112, 0, 0, &Object);
    ExFreePoolWithTag(v3, 0);
    if ( inserted >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"REGISTRY");
      LODWORD(v11) = 0;
      LODWORD(v10) = CmpHashUnicodeComponent(&DestinationString.Length);
      inserted = CmpCreateKeyControlBlock(
                   CmpMasterHive,
                   (int)v14,
                   0LL,
                   0LL,
                   0,
                   (__int64)&DestinationString,
                   v10,
                   v11,
                   &Entry);
      if ( inserted >= 0 )
      {
        v7 = Object;
        v8 = (char *)Entry;
        *(_DWORD *)Object = 1803104306;
        v7[1] = v8;
        v7[2] = 0LL;
        v7[3] = KeGetCurrentThread()[1].CycleTime;
        *((_DWORD *)v7 + 12) = 0;
        v7[10] = v7 + 9;
        v7[9] = v7 + 9;
        v7[7] = 0LL;
        v7[8] = 0LL;
        CmpTryToLockKcbExclusive((__int64)v8, v4, v5, v6);
        EnlistKeyBodyWithKCB((signed __int64)v7, 2);
        CmpUnlockKcb(v8);
        inserted = ObInsertObject(v7, 0LL, 0, 0, 0LL, &Handle);
        if ( inserted >= 0 )
        {
          v14 = 0LL;
          inserted = ObReferenceObjectByHandle(Handle, 0x20019u, 0LL, 0, &v14, 0LL);
          CmpRegistryRootObject = v14;
          if ( inserted >= 0 )
          {
            return 0;
          }
          else
          {
            ObCloseHandle(Handle, 0);
          }
        }
      }
    }
  }
  return (unsigned int)inserted;
}
