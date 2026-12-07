/*
 * XREFs of PnpProcessDeferredRegistrations
 * Callers:
 *     PnpDeviceEventWorker
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     PnpDereferenceNotify
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 */

__int64 **PnpProcessDeferredRegistrations()
{
  _QWORD *v0; // rbx
  PVOID **v1; // rdi
  __int64 **result; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  _FAST_MUTEX *v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 *v8; // rax
  __int64 **v9; // rcx
  __int64 *v10; // [rsp+20h] [rbp-58h] BYREF
  __int64 **v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+30h] [rbp-48h] BYREF
  int v13; // [rsp+34h] [rbp-44h] BYREF
  _OWORD v14[2]; // [rsp+38h] [rbp-40h] BYREF

  v12 = 0;
  v11 = &v10;
  v10 = (__int64 *)&v10;
  memset(v14, 0, sizeof(v14));
  ExAcquireFastMutex(&PnpDeferredRegistrationLock);
  while ( 1 )
  {
    v0 = PnpDeferredRegistrationList;
    if ( PnpDeferredRegistrationList == &PnpDeferredRegistrationList )
    {
      break;
    }
    if ( *((PVOID **)PnpDeferredRegistrationList + 1) != &PnpDeferredRegistrationList
      || (v3 = *(_QWORD *)PnpDeferredRegistrationList,
          *(PVOID *)(*(_QWORD *)PnpDeferredRegistrationList + 8LL) != PnpDeferredRegistrationList) )
    {
LABEL_6:
      __fastfail(3u);
    }
    PnpDeferredRegistrationList = *(PVOID *)PnpDeferredRegistrationList;
    *(_QWORD *)(v3 + 8) = &PnpDeferredRegistrationList;
    v4 = v0[2];
    v5 = *(_FAST_MUTEX **)(v4 + 64);
    if ( v5 )
    {
      ExAcquireFastMutex(*(PKGUARDED_MUTEX *)(v4 + 64));
    }
    *(_BYTE *)(v0[2] + 58LL) = 0;
    ExFreePoolWithTag(v0, '7pnP');
    if ( *(_DWORD *)(v4 + 16) == 3 )
    {
      v6 = *(_QWORD *)(v4 + 88);
      if ( v6 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
        if ( v7 )
        {
          if ( (*(_DWORD *)(v7 + 704) & 0x4000) != 0 )
          {
            v9 = v11;
            if ( *v11 != (__int64 *)&v10 )
            {
              goto LABEL_6;
            }
            *(_QWORD *)(v4 + 104) = v11;
            *(_QWORD *)(v4 + 96) = &v10;
            *v9 = (__int64 *)(v4 + 96);
            v11 = (__int64 **)(v4 + 96);
            ++*(_WORD *)(v4 + 56);
          }
        }
      }
    }
    if ( v5 )
    {
      KeReleaseGuardedMutex(v5);
    }
    PnpDereferenceNotify((PVOID **)v4);
  }
  KeReleaseGuardedMutex(&PnpDeferredRegistrationLock);
  while ( 1 )
  {
    v1 = (PVOID **)v10;
    result = &v10;
    if ( v10 == (__int64 *)&v10 )
    {
      return result;
    }
    if ( (__int64 **)v10[1] != &v10 )
    {
      goto LABEL_6;
    }
    v8 = (__int64 *)*v10;
    if ( *(__int64 **)(*v10 + 8) != v10 )
    {
      goto LABEL_6;
    }
    v10 = (__int64 *)*v10;
    v8[1] = (__int64)&v10;
    LODWORD(v14[0]) = 2097153;
    *(GUID *)((char *)v14 + 4) = GUID_TARGET_DEVICE_REMOVE_COMPLETE;
    PnpNotifyTargetDeviceChangeNotifyEntry((__int64)(v1 - 12), (__int64)v14, &v12, &v13);
    ObfDereferenceObject(*(v1 - 1));
    *(v1 - 1) = 0LL;
    PnpDereferenceNotify(v1 - 12);
  }
}
