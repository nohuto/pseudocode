/*
 * XREFs of FlPnpEvent @ 0x1C00976C0
 * Callers:
 *     Fl6tPnpEvent @ 0x1C0096400 (Fl6tPnpEvent.c)
 *     Fl48PnpEvent @ 0x1C0097420 (Fl48PnpEvent.c)
 *     Fl68PnpEvent @ 0x1C0097440 (Fl68PnpEvent.c)
 *     Fl4tPnpEvent @ 0x1C00A7B50 (Fl4tPnpEvent.c)
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1C0096A6C (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1C0096AD0 (FlpGetNextClientInterface.c)
 *     FlpRestartPnpEvent @ 0x1C0097954 (FlpRestartPnpEvent.c)
 *     FlpReinitializePacketProviderInterface @ 0x1C0097E70 (FlpReinitializePacketProviderInterface.c)
 *     FlpUninitializePacketProviderInterface @ 0x1C0097FB0 (FlpUninitializePacketProviderInterface.c)
 *     FlpDestroyClientInterface @ 0x1C0098698 (FlpDestroyClientInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009904C (FlpFlushQueuedPmRemoveOids.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 *     Template_qs @ 0x1C0156B98 (Template_qs.c)
 */

__int64 __fastcall FlPnpEvent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 v5; // r15
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 i; // rax
  __int64 v11; // rdi
  unsigned int v12; // eax
  _DWORD *v13; // r14
  void *v14; // rdx
  _QWORD v15[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v18; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  v3 = a2 + 8;
  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u) )
    {
      v6 = *(_DWORD *)v3;
      if ( !*(_DWORD *)v3 )
      {
        v13 = *(_DWORD **)(v3 + 8);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
        {
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            71LL,
            &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
            *(unsigned int *)(a1 + 936),
            *v13);
        }
        if ( *v13 == 1 )
        {
          *(_DWORD *)(a1 + 148) &= ~4u;
          if ( (*(_DWORD *)(a1 + 148) & 0x1000) != 0 )
            FlpReinitializePacketProviderInterface(a1);
          FlpFlushQueuedPmRemoveOids(a1);
        }
        else
        {
          *(_DWORD *)(a1 + 148) |= 4u;
          if ( (*(_DWORD *)(a1 + 148) & 0x1000) != 0 )
            FlpUninitializePacketProviderInterface(a1);
        }
        goto LABEL_23;
      }
      if ( v6 <= 0 )
        goto LABEL_43;
      if ( v6 > 4 )
      {
        switch ( v6 )
        {
          case 8:
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                69LL,
                &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
                *(unsigned int *)(a1 + 936));
            }
            *(_DWORD *)(a1 + 148) |= 2u;
            FlpUninitializePacketProviderInterface(a1);
            if ( dword_1C01C00E4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
              goto LABEL_15;
            v14 = &FRAMING_NDIS_PAUSE;
            goto LABEL_50;
          case 7:
LABEL_23:
            v15[1] = v3;
            v15[0] = FlPnpEventComplete;
            v16 = *(_QWORD *)(a1 + 200);
            v17 = *(_QWORD *)(a1 + 1032);
            for ( i = FlpGetFirstClientInterface(a1, &v18); ; i = (__int64)FlpGetNextClientInterface(a1, &v18) )
            {
              v11 = i;
              if ( !i )
                break;
              v16 = *(_QWORD *)(i + 72);
              if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(i + 32), 1u) )
              {
                v12 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v5 + 304) + 8LL) + 56LL))(v15);
                if ( v11 == *(_QWORD *)(*(_QWORD *)(v11 + 40) + 192LL) )
                  v2 = v12;
                ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v11 + 32), 1u);
              }
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF) == 1 )
                FlpDestroyClientInterface(v11);
            }
            goto LABEL_15;
          case 9:
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                70LL,
                &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
                *(unsigned int *)(a1 + 936));
            }
            *(_DWORD *)(a1 + 148) &= ~2u;
            FlpReinitializePacketProviderInterface(a1);
            if ( *(_QWORD *)(v3 + 8) )
              FlpRestartPnpEvent(a1);
            if ( dword_1C01C00E4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x4000) == 0 )
              goto LABEL_15;
            v14 = &FRAMING_NDIS_RESTART;
LABEL_50:
            Template_qs(v7, v14, v8, *(unsigned int *)(a1 + 936), qword_1C00BA400);
LABEL_15:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
            return v2;
        }
        if ( v6 <= 9 || v6 > 11 )
        {
LABEL_43:
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_Dd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              73LL,
              &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
              *(unsigned int *)(a1 + 936),
              v6);
          }
          goto LABEL_15;
        }
      }
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          72LL,
          &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
          *(unsigned int *)(a1 + 936),
          v6);
      }
      goto LABEL_23;
    }
  }
  return 0LL;
}
