/*
 * XREFs of IPSecOptionalProcessSaIdle
 * Callers:
 *     IPSecReapSa
 * Callees:
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecTimerHandlerDeRefSa
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WfpReleaseFastWriteLock
 */

void __fastcall IPSecOptionalProcessSaIdle(volatile signed __int32 *a1, _DWORD *a2, char *a3)
{
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rcx
  __int64 v7; // r9
  int v8; // eax
  char v9; // bl
  __int64 TickCount; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r9
  volatile signed __int32 *v13; // [rsp+30h] [rbp+8h] BYREF
  _LOCK_STATE_EX v14; // [rsp+40h] [rbp+18h] BYREF

  v13 = a1;
  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v14);
  v6 = v13;
  v7 = *((_QWORD *)v13 + 1);
  if ( !v7
    || (v8 = *((_DWORD *)v13 + 127), (v8 & 8) == 0)
    || v8 < 0
    || (v9 = 0,
        TickCount = WfpGetTickCount(v13, v5, _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 408), 0LL)),
        v6 = v13,
        v12 = (TickCount - v11) / 0x3E8uLL,
        *a2 = v12,
        (unsigned int)v12 >= *((_DWORD *)v6 + 172)) )
  {
    IPSecDriverInitiateExpireInboundSa(v6);
    v9 = 1;
  }
  *a3 = v9;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
  if ( v9 )
  {
    IPSecTimerHandlerDeRefSa(0x2000000, 9u, &v13);
  }
}
