/*
 * XREFs of IPSecHandlePossibleUdpIdle
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing
 * Callees:
 *     IPSecGetAssociatedInboundSa
 *     IPSecRekeySa
 *     IPSecSetSaAcquireNLBOnConnectionFailure
 *     WfpAcquireFastWriteLock
 *     WfpGetTickCount
 *     WPP_SF_
 */

__int64 __fastcall IPSecHandlePossibleUdpIdle(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int128 v3; // rax
  __int64 v4; // rbp
  bool v5; // zf
  const GUID *v6; // r14
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 AssociatedInboundSa; // rax
  __int64 v10; // rsi
  _DWORD *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 TickCount; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r9
  __int64 v20; // rcx
  _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+18h] BYREF

  *((_QWORD *)&v3 + 1) = a2;
  *(_QWORD *)&v3 = 0LL;
  v4 = a3;
  v5 = *(_BYTE *)(a3 + 64) == 17;
  v6 = (const GUID *)*((_QWORD *)&v3 + 1);
  v7 = a1;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  if ( v5 && (!*(_QWORD *)(a1 + 360) || !*(_DWORD *)(a1 + 352)) )
  {
    v8 = 0LL;
    WfpAcquireFastWriteLock(&gIPsecHashtableLock, &LockState);
    AssociatedInboundSa = IPSecGetAssociatedInboundSa(v7);
    v10 = AssociatedInboundSa;
    if ( AssociatedInboundSa )
    {
      v8 = _InterlockedExchangeAdd64((volatile signed __int64 *)(AssociatedInboundSa + 408), 0LL);
    }
    if ( gWfpPerProContext )
    {
      v11 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v11 == 4 )
      {
        *v11 = 0;
      }
    }
    NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
    TickCount = WfpGetTickCount(v13, v12, _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 432), 0LL));
    v16 = TickCount - v15;
    a3 = 0x624DD2F1A9FBE77LL;
    v3 = v16 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
    a1 = v16 / 0x3E8;
    if ( (unsigned int)a1 <= 0x3C && v10 && TickCount > v8 )
    {
      v17 = TickCount - v8;
      v3 = v17 * (unsigned __int128)0x624DD2F1A9FBE77uLL;
      v18 = v17 / 0x3E8;
      if ( !((*(_DWORD *)(v7 + 504) & 0x10000) != 0 ? (unsigned int)v18 <= 0x14 : (unsigned int)v18 <= 0x1E) )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x15u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids);
        }
        IPSecSetSaAcquireNLBOnConnectionFailure(v7);
        *(_QWORD *)&v3 = IPSecRekeySa(v20, v6);
      }
    }
  }
  if ( *(_BYTE *)(v4 + 64) == 17 )
  {
    *(_QWORD *)&v3 = _InterlockedExchange64(
                       (volatile __int64 *)(v7 + 432),
                       WfpGetTickCount(a1, *((_QWORD *)&v3 + 1), a3));
  }
  return v3;
}
