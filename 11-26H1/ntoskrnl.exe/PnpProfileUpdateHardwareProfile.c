/*
 * XREFs of PnpProfileUpdateHardwareProfile
 * Callers:
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopExecuteHardwareProfileChange
 *     IopOpenRegistryKeyEx
 *     KeReleaseGuardedMutex
 *     ZwClose
 *     ZwSetValueKey
 */

__int64 __fastcall PnpProfileUpdateHardwareProfile(_BYTE *a1)
{
  int v2; // eax
  char *Pool2; // rax
  char *v4; // rdi
  __int64 *v5; // rdx
  char *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // ebx
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-10h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+30h] BYREF
  HANDLE v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  *(_DWORD *)(&ValueName.MaximumLength + 1) = 0;
  ExAcquireFastMutex(&PiProfileDeviceListLock);
  *(_DWORD *)&ValueName.Length = 8126586;
  ValueName.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\IDConfigDB";
  if ( IopOpenRegistryKeyEx(&Handle, 0LL, &ValueName, 0x20019u) >= 0 )
  {
    ValueName.Buffer = (wchar_t *)L"CurrentDockInfo";
    *(_DWORD *)&ValueName.Length = 2097182;
    if ( IopOpenRegistryKeyEx(&KeyHandle, Handle, &ValueName, 0x2001Fu) >= 0 )
    {
      ValueName.Buffer = L"EjectableDocks";
      *(_DWORD *)&ValueName.Length = 1966108;
      ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &PiProfileDeviceCount, 4u);
      ZwClose(KeyHandle);
    }
    ZwClose(Handle);
  }
  v2 = PiProfileDeviceCount;
  if ( !PiProfileDeviceCount )
  {
    v2 = 1;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v2 + 8), '  pP');
  v4 = Pool2;
  if ( Pool2 )
  {
    v5 = (__int64 *)PiProfileDeviceListHead;
    v6 = Pool2;
    while ( v5 != &PiProfileDeviceListHead )
    {
      v7 = v5[2];
      if ( v7 )
      {
        *(_QWORD *)v6 = v7;
        v6 += 8;
      }
      v5 = (__int64 *)*v5;
    }
    KeReleaseGuardedMutex(&PiProfileDeviceListLock);
    if ( v6 == v4 )
    {
      *(_QWORD *)v6 = 0LL;
      v6 += 8;
    }
    *(_QWORD *)v6 = 0LL;
    v9 = IopExecuteHardwareProfileChange(v8, (__int64)v4, (v6 - v4) >> 3, &v14, a1);
    if ( v14 )
    {
      ZwClose(v14);
    }
    ExFreePoolWithTag(v4, 0);
  }
  else
  {
    KeReleaseGuardedMutex(&PiProfileDeviceListLock);
    return (unsigned int)-1073741670;
  }
  return v9;
}
