/*
 * XREFs of PiPnpRtlApplyMandatoryDeviceContainerFilters
 * Callers:
 *     PiPnpRtlApplyMandatoryFilters
 * Callees:
 *     _wcsicmp
 *     PiDmListEnumObjectsWithCallback
 *     PiDmLookupObject
 *     PiDmObjectManagerAcquireSharedLock
 *     PiDmObjectManagerReleaseLock
 *     PiDmObjectRelease
 */

__int64 __fastcall PiPnpRtlApplyMandatoryDeviceContainerFilters(
        __int64 a1,
        wchar_t *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  __int64 v8; // rax
  struct _KTHREAD *v9; // rdi
  int v10; // ebx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+30h] [rbp-38h]

  v13 = 0LL;
  v12 = 0LL;
  if ( wcsicmp(a2, L"{00000000-0000-0000-FFFF-FFFFFFFFFFFF}") )
  {
    PiDmObjectManagerAcquireSharedLock((_ERESOURCE *)&PiDmDeviceContainerManager);
    v8 = PiDmLookupObject((__int64)&PiDmDeviceContainerManager, a2);
    v9 = (struct _KTHREAD *)v8;
    if ( v8 )
    {
      v10 = 0;
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    }
    else
    {
      v10 = -1073741772;
    }
    PiDmObjectManagerReleaseLock((_ERESOURCE *)&PiDmDeviceContainerManager);
    if ( v10 >= 0 )
    {
      *(_QWORD *)&v12 = a1;
      *((_QWORD *)&v12 + 1) = a4;
      LOBYTE(v13) = 0;
      v10 = PiDmListEnumObjectsWithCallback(
              3,
              v9,
              (__int64)PiPnpRtlApplyMandatoryDeviceContainerFiltersCallback,
              (__int64)&v12);
      if ( v10 >= 0 )
      {
        *a5 = v13;
      }
    }
    if ( v9 )
    {
      PiDmObjectRelease(v9);
    }
  }
  else
  {
    v10 = 0;
    *a5 = 1;
  }
  return (unsigned int)v10;
}
