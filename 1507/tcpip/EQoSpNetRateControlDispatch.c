/*
 * XREFs of EQoSpNetRateControlDispatch @ 0x1C01E9B00
 * Callers:
 *     <none>
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x1C00A4EEC (EQoSAcquirePushLockExclusive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     EQoSpNetRateControlSet @ 0x1C01E9BF4 (EQoSpNetRateControlSet.c)
 *     EQoSpNmrRegisterClient @ 0x1C01E9D44 (EQoSpNmrRegisterClient.c)
 */

__int64 __fastcall EQoSpNetRateControlDispatch(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // r10
  int v4; // eax

  v2 = 0;
  KeEnterCriticalRegion();
  EQoSAcquirePushLockExclusive((__int64)&EQoSpNmrRegistrationLock);
  if ( !EQoSpNmrBindingContext )
    v2 = EQoSpNmrRegisterClient();
  ExReleasePushLockExclusiveEx(&EQoSpNmrRegistrationLock, 0LL);
  KeLeaveCriticalRegion();
  KeLeaveCriticalRegion();
  if ( v2 >= 0 )
  {
    KeEnterCriticalRegion();
    if ( ExAcquireRundownProtection(&EQoSpRundownProtection) )
    {
      v3 = *((_QWORD *)EQoSpNmrBindingContext + 17);
      if ( v3 )
      {
        if ( *(_DWORD *)(a1 + 8) )
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, __int64, __int64))(v3 + 64))(
                 *((_QWORD *)EQoSpNmrBindingContext + 16),
                 *(_QWORD *)a1,
                 0LL,
                 a1 + 16,
                 a1 + 24,
                 a1 + 28);
        else
          v4 = EQoSpNetRateControlSet(a1);
        v2 = v4;
      }
      else
      {
        v2 = -1073741822;
      }
      ExReleaseRundownProtection(&EQoSpRundownProtection);
      KeLeaveCriticalRegion();
    }
    else
    {
      KeLeaveCriticalRegion();
      return (unsigned int)-1073741822;
    }
  }
  return (unsigned int)v2;
}
