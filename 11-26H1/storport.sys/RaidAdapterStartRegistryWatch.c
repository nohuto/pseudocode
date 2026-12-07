/*
 * XREFs of RaidAdapterStartRegistryWatch
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     PortBuildRegKeyName
 *     RaidAllocatePool
 *     StorpInitRegistryWatch
 *     StorpWatchForRegistryChanges
 */

__int64 __fastcall RaidAdapterStartRegistryWatch(__int64 a1)
{
  const UNICODE_STRING *v2; // rcx
  int v3; // r8d
  NTSTATUS v4; // ebx
  _QWORD *Pool; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // rax
  UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+20h] BYREF

  v2 = (const UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL);
  KeyHandle = 0LL;
  v3 = *(_DWORD *)(a1 + 56);
  memset(&ObjectAttributes, 0, 44);
  UnicodeString = 0LL;
  v4 = PortBuildRegKeyName(v2, &UnicodeString, v3, 1);
  if ( v4 >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &UnicodeString;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    if ( v4 >= 0 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x57526152u, 0LL);
      if ( Pool )
      {
        v6 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC0uLL, 0x57526152u, 0LL);
        if ( v6 )
        {
          v7 = *(_QWORD *)(a1 + 616);
          Pool[1] = 0LL;
          *Pool = v7 + 16;
          v6[1] = RaidAdapterUpdateDynamicRegistrySettings;
          *v6 = Pool;
          StorpInitRegistryWatch((__int64)KeyHandle, (__int64)v6);
          StorpWatchForRegistryChanges((__int64)v6);
          *(_QWORD *)(a1 + 6112) = v6;
          KeyHandle = 0LL;
        }
        else
        {
          v4 = STATUS_INSUFFICIENT_RESOURCES;
          ExFreePoolWithTag(Pool, 'WRaR');
        }
      }
      else
      {
        v4 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v4;
}
