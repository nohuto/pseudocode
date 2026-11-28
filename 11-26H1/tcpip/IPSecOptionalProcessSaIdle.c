/*
 * XREFs of IPSecOptionalProcessSaIdle @ 0x14026A6FC
 * Callers:
 *     IPSecReapSa @ 0x14026A7E0 (IPSecReapSa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x140274D0C (IPSecTimerHandlerDeRefSa.c)
 */

void __fastcall IPSecOptionalProcessSaIdle(__int64 a1, _DWORD *a2, char *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  char v8; // bl
  unsigned __int64 TickCount; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+40h] [rbp+18h] BYREF

  v12 = a1;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v13);
  v5 = v12;
  v6 = *(_QWORD *)(v12 + 8);
  if ( !v6
    || (v7 = *(_DWORD *)(v12 + 508), (v7 & 8) == 0)
    || v7 < 0
    || (v8 = 0,
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 408), 0LL),
        TickCount = WfpGetTickCount(),
        v5 = v12,
        v11 = (TickCount - v10) / 0x3E8,
        *a2 = v11,
        (unsigned int)v11 >= *(_DWORD *)(v5 + 688)) )
  {
    IPSecDriverInitiateExpireInboundSa(v5);
    v8 = 1;
  }
  *a3 = v8;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v13);
  if ( v8 )
    IPSecTimerHandlerDeRefSa(0x2000000LL, 9LL, &v12);
}
