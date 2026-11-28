/*
 * XREFs of IppNotifyAddressChange @ 0x1C0085BF4
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0038AF4 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppDisconnectAddresses @ 0x1C007959C (IppDisconnectAddresses.c)
 *     IppDadComplete @ 0x1C0083ABC (IppDadComplete.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppUpdateZoneIndices @ 0x1C0087374 (IppUpdateZoneIndices.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C0088B54 (IppCommitSetAllLocalAddressParameters.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C015FF04 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C0071748 (CarAcquireCacheAwareReference.c)
 *     IppGetEffectiveDadState @ 0x1C0082F58 (IppGetEffectiveDadState.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qsqqbqqbq @ 0x1C015F6BC (Template_qsqqbqqbq.c)
 *     WPP_SF_D_IPV4_l @ 0x1C0161000 (WPP_SF_D_IPV4_l.c)
 *     WPP_SF_D_IPV6_l @ 0x1C01610BC (WPP_SF_D_IPV6_l.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, int a3)
{
  __int64 *v3; // rdi
  int v4; // r9d
  __int64 v7; // rsi
  __int64 result; // rax
  __int64 v9; // r10
  ULONGLONG v10; // rdx
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  TraceLoggingHProvider v13; // rcx
  LPCGUID v14; // r9
  __int64 v15; // r8
  int EffectiveDadState; // [rsp+68h] [rbp-A0h] BYREF
  int v17; // [rsp+6Ch] [rbp-9Ch] BYREF
  _BYTE v18[40]; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 *p_Data2; // [rsp+B8h] [rbp-50h]
  __int64 v21; // [rsp+C0h] [rbp-48h]
  _QWORD *v22; // [rsp+C8h] [rbp-40h]
  __int64 v23; // [rsp+D0h] [rbp-38h]
  _BYTE *v24; // [rsp+D8h] [rbp-30h]
  _QWORD v25[5]; // [rsp+E0h] [rbp-28h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 104);
  v7 = *v3;
  if ( v4 != 4 )
  {
    if ( (dword_1C01C6D34 & 2) != 0 )
    {
      v15 = *(_QWORD *)(v7 + 120);
      if ( (int *)v15 == &Ipv4Global )
      {
        if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v3 + 396) & 2) != 0) )
          Template_qsqqbqqbq(
            **(_QWORD **)(a1 + 16),
            &IP_ADDRESS_STATE_NONPREFERRED,
            v15,
            *((unsigned int *)v3 + 2),
            *(_QWORD *)(v15 + 8),
            v4,
            0,
            0LL,
            0,
            ***(_DWORD ***)(a1 + 16),
            0LL,
            4);
      }
      else if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v3 + 396) & 2) != 0) )
      {
        Template_qsqqbqqbq(
          *(_QWORD *)(a1 + 16),
          &IP_ADDRESS_STATE_NONPREFERRED,
          v15,
          *((unsigned int *)v3 + 2),
          *(_QWORD *)(v15 + 8),
          v4,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 6LL),
          0,
          **(_QWORD **)(a1 + 16),
          6);
      }
    }
    INETADDR_SETSOCKADDR(
      *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 28LL),
      (unsigned int)v18,
      **(_QWORD **)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v11, v10) )
    {
      v17 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 28LL);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      p_Data2 = &v12[3].Data2;
      v22 = v25;
      v24 = v18;
      v25[1] = &v17;
      v25[3] = &EffectiveDadState;
      v21 = 16LL;
      v23 = 2LL;
      v25[0] = 28LL;
      v25[2] = 4LL;
      v25[4] = 4LL;
      TlgWrite(v13, &unk_1C019804B, v12, v14, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(int **)(v7 + 120) == &Ipv4Global )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_D_IPV4_l(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   (_DWORD)WPP_GLOBAL_Control,
                   a3,
                   *((_DWORD *)v3 + 2),
                   **(_QWORD **)(a1 + 16));
    }
  }
  else
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) != 0 )
        result = WPP_SF_D_IPV6_l(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   (_DWORD)WPP_GLOBAL_Control,
                   a3,
                   *((_DWORD *)v3 + 2),
                   **(_QWORD **)(a1 + 16));
    }
  }
  if ( (*(_BYTE *)(v7 + 40) & 0x40) != 0 )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)(result + 16) = a1;
      *(_QWORD *)(result + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(result + 24) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      return NetioInsertWorkQueue(v7 + 48, v9);
    }
  }
  return result;
}
