/*
 * XREFs of ExpWnfGetNameStoreRegistryRoot
 * Callers:
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfDeletePermanentName
 *     ExpWnfGetPermanentDataStoreHandleByScopeId
 *     ExpWnfLookupPermanentName
 *     ExpWnfRegisterPermanentName
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 *     ZwClose
 *     ZwCreateKey
 */

NTSTATUS __fastcall ExpWnfGetNameStoreRegistryRoot(int a1, volatile signed __int64 *a2)
{
  __int64 v2; // r8
  volatile signed __int64 *v4; // rbx
  NTSTATUS result; // eax
  __int64 v6; // rdi
  __int64 *v7; // rax
  ACCESS_MASK v8; // edx
  __int64 v9; // rcx
  int v10; // edi
  BOOL CreateOptions; // [rsp+28h] [rbp-48h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG Disposition; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+30h] BYREF

  v2 = a1;
  KeyHandle = 0LL;
  Disposition = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v4 = (volatile signed __int64 *)((char *)PsGetCurrentServerSiloGlobals() + 888);
    }
    else
    {
      v4 = (volatile signed __int64 *)((char *)PsGetCurrentServerSiloGlobals() + 896);
    }
  }
  else
  {
    v4 = (volatile signed __int64 *)&ExpWnfWellKnownNameStoreRootKey;
  }
  if ( *v4 )
  {
    *a2 = *v4;
    return 0;
  }
  ObjectAttributes.Length = 48;
  v6 = 6 * v2;
  v7 = &ExpWnfNameStoreDescriptors[3];
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( !CmStateSeparationEnabled )
  {
    v7 = &ExpWnfNameStoreDescriptors[1];
  }
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v7[v6];
  CreateOptions = HIDWORD(ExpWnfNameStoreDescriptors[v6 + 5]) != 0;
  v8 = LODWORD(ExpWnfNameStoreDescriptors[v6 + 5]) != 0 ? 131097 : 983103;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwCreateKey(&KeyHandle, v8, &ObjectAttributes, 0, 0LL, CreateOptions, &Disposition);
  if ( result >= 0 )
  {
    if ( Disposition == 1 )
    {
      LOBYTE(v9) = CmStateSeparationEnabled != 0;
      v10 = ExpInitializeStateSeparationPhase2(
              v9,
              (__int64)&ExpWnfNameStoreDescriptors[v6 + 1],
              (__int64)&ExpWnfNameStoreDescriptors[v6 + 3]);
      if ( (int)(v10 + 0x80000000) >= 0 && v10 != -1073741637 )
      {
        ZwClose(KeyHandle);
        return v10;
      }
    }
    if ( _InterlockedCompareExchange64(v4, (signed __int64)KeyHandle, 0LL) )
    {
      ZwClose(KeyHandle);
    }
    *a2 = *v4;
    return 0;
  }
  return result;
}
