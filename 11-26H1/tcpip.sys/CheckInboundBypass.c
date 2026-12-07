/*
 * XREFs of CheckInboundBypass
 * Callers:
 *     WfpAleFastUdpInspection
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     IPSecGetSaFromInboundContext
 *     IPSecPacketIsContextRcvPass1
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_Dd
 */

__int64 __fastcall CheckInboundBypass(__int16 a1, int a2, __int16 a3, int a4, __int64 a5)
{
  __int64 v6; // rbx
  int v7; // ebp
  unsigned int v8; // edi
  unsigned __int16 v10; // r8
  int v11; // eax
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 SaFromInboundContext; // rax
  __int64 v15; // rbp
  unsigned __int16 v16; // r15
  int v17; // r14d
  PNDIS_RW_LOCK_EX *v18; // rcx
  unsigned __int16 v19; // r12
  int v20; // ebp
  int v21; // eax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  unsigned __int16 v23; // dx
  int v24; // r9d
  int v25; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v26[3]; // [rsp+34h] [rbp-34h] BYREF
  _LOCK_STATE_EX v27; // [rsp+78h] [rbp+10h] BYREF

  if ( a4 != 3
    || a2 != 17
    || (v10 = __ROR2__(a3, 8), v11 = ExemptUDPPortRangeMap[(unsigned __int64)v10 >> 5], !_bittest(&v11, v10 & 0x1F)) )
  {
    v6 = a5;
    if ( a5 )
    {
      v25 = 0;
      v26[0] = 0;
      v12 = (_QWORD *)WfpNblInfoGet(a5);
      if ( v12 )
      {
        if ( v12 != MmBadPointer )
        {
          v13 = v12[3];
          if ( v13 )
          {
            if ( IPSecPacketIsContextRcvPass1(v6) )
            {
              SaFromInboundContext = IPSecGetSaFromInboundContext(v13);
              v15 = SaFromInboundContext;
              if ( SaFromInboundContext )
              {
                if ( (*(_DWORD *)(SaFromInboundContext + 508) & 0x80u) != 0 )
                {
                  *(_WORD *)&v27.OldIrql = 0;
                  v27.Flags = 0;
                  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SaFromInboundContext + 984), &v27);
                  v16 = *(_WORD *)(v15 + 992);
                  v17 = *(_DWORD *)(v15 + 996);
                  v18 = (PNDIS_RW_LOCK_EX *)(v15 + 984);
                  v19 = *(_WORD *)(v15 + 1000);
                  v20 = *(_DWORD *)(v15 + 1004);
                  WfpReleaseFastWriteLock(v18, &v27);
                  if ( v17 )
                  {
                    if ( v20 && (unsigned int)KfdGetLayerCacheEpoch(v16, (__int64)&v25) )
                    {
                      v21 = v25;
                      if ( v17 == v25 )
                      {
                        if ( (unsigned int)KfdGetLayerCacheEpoch(v19, (__int64)v26) )
                        {
                          v21 = v26[0];
                          if ( v20 == v26[0] )
                          {
                            return 1;
                          }
                          v22 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                            && WPP_GLOBAL_Control->Level >= 4u
                            && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                          {
                            v23 = 11;
                            v24 = v20;
LABEL_26:
                            WPP_SF_Dd(
                              v22->Logger,
                              v23,
                              (__int64)&WPP_1890543086913f5632b32c82cacb4733_Traceguids,
                              v24,
                              v21);
                          }
                        }
                      }
                      else
                      {
                        v22 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                          && WPP_GLOBAL_Control->Level >= 4u
                          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                        {
                          v23 = 10;
                          v24 = v17;
                          goto LABEL_26;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v7 = gIPSecRequireSecurityConnectionCount;
    v8 = 0;
    if ( a1 != 2 )
    {
      if ( (unsigned int)KfdIsLayerEmpty(14LL)
        && (unsigned int)KfdIsLayerEmpty(78LL)
        && (unsigned int)KfdIsLayerEmpty(46LL)
        && (unsigned int)KfdIsLayerEmpty(54LL)
        && (unsigned int)KfdIsLayerEmpty(26LL)
        && (unsigned int)KfdIsLayerEmpty(71LL)
        && (*(_DWORD *)(v6 + 136) & 0x400000) == 0 )
      {
        return v7 == 0;
      }
      return v8;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(12LL)
      || !(unsigned int)KfdIsLayerEmpty(78LL)
      || !(unsigned int)KfdIsLayerEmpty(44LL)
      || !(unsigned int)KfdIsLayerEmpty(52LL)
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || (*(_DWORD *)(v6 + 136) & 0x400000) != 0
      || v7 )
    {
      return v8;
    }
    return 1;
  }
  return 1LL;
}
