/*
 * XREFs of IppDadComplete @ 0x1C0083ABC
 * Callers:
 *     IppAddressSetTimeout @ 0x1C0054930 (IppAddressSetTimeout.c)
 *     IppRestartDad @ 0x1C00879E8 (IppRestartDad.c)
 * Callees:
 *     IppGetEffectiveDadState @ 0x1C0082F58 (IppGetEffectiveDadState.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0083C88 (IppHandleAddressLifetimeTimeout.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00857FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C0085BF4 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0085DFC (IppScheduleActiveReferenceProcessing.c)
 *     INETADDR_SETSOCKADDR @ 0x1C008602C (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C0087F34 (_TlgKeywordOn.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C008B6E8 (IppStopLinkLocalAddressConfiguration.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008CB74 (IppRemoveLocalAddressUnderLock.c)
 *     _TlgWrite @ 0x1C00B0A40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     Template_qsqqbqqbq @ 0x1C015F6BC (Template_qsqqbqqbq.c)
 */

__int64 __fastcall IppDadComplete(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v6; // rsi
  __int64 v7; // r8
  ULONGLONG v9; // rdx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  TraceLoggingHProvider v12; // rcx
  LPCGUID v13; // r9
  char v14; // al
  int EffectiveDadState; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+64h] [rbp-9Ch] BYREF
  _BYTE v17[40]; // [rsp+68h] [rbp-98h] BYREF
  char pData[32]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *p_Data2; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  _QWORD *v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  _BYTE *v23; // [rsp+D0h] [rbp-30h]
  _QWORD v24[5]; // [rsp+D8h] [rbp-28h] BYREF

  v3 = *(__int64 **)(a1 + 8);
  LOBYTE(a3) = 1;
  v6 = *v3;
  IppScheduleActiveReferenceProcessing(v3, a1, a3);
  if ( Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    if ( *(int **)(*v3 + 120) == &Ipv4Global )
    {
      if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v3 + 396) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(a1 + 16),
          &IP_DAD_SUCCESSFUL,
          v7,
          *((unsigned int *)v3 + 2),
          *(_QWORD *)(*(_QWORD *)(v6 + 120) + 8LL),
          0,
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
        &IP_DAD_SUCCESSFUL,
        *(_QWORD *)(v6 + 120),
        *((unsigned int *)v3 + 2),
        *(_QWORD *)(*(_QWORD *)(v6 + 120) + 8LL),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 120) + 16LL) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6);
    }
  }
  if ( *(int *)(a1 + 104) < 3 )
  {
    *(_DWORD *)(a1 + 104) = 4;
    if ( (dword_1C01C6D34 & 2) != 0 )
    {
      if ( *(int **)(*v3 + 120) == &Ipv4Global )
      {
        if ( dword_1C01C00E4 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)v3 + 396) & 2) != 0) )
          Template_qsqqbqqbq(
            **(_QWORD **)(a1 + 16),
            &IP_ADDRESS_STATE_PREFERRED,
            v7,
            *((unsigned int *)v3 + 2),
            *(_QWORD *)(*(_QWORD *)(v6 + 120) + 8LL),
            0,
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
          &IP_ADDRESS_STATE_PREFERRED,
          *(_QWORD *)(v6 + 120),
          *((unsigned int *)v3 + 2),
          *(_QWORD *)(*(_QWORD *)(v6 + 120) + 8LL),
          0,
          0,
          0LL,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 120) + 16LL) + 6LL),
          0,
          **(_QWORD **)(a1 + 16),
          6);
      }
    }
    INETADDR_SETSOCKADDR(
      *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 28LL),
      (unsigned int)v17,
      **(_QWORD **)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( (unsigned int)dword_1C01BFB40 > 5 && TlgKeywordOn(v10, v9) )
    {
      v16 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 28LL);
      EffectiveDadState = IppGetEffectiveDadState(a1);
      p_Data2 = &v11[3].Data2;
      v21 = v24;
      v23 = v17;
      v24[1] = &v16;
      v24[3] = &EffectiveDadState;
      v20 = 16LL;
      v22 = 2LL;
      v24[0] = 28LL;
      v24[2] = 4LL;
      v24[4] = 4LL;
      TlgWrite(v12, &unk_1C0197FEC, v11, v13, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v14 = *((_BYTE *)v3 + 394);
    ++*((_DWORD *)v3 + 146);
    if ( (v14 & 3) != 2 && (int)IppAddAutoConfiguredRoutesForAddress(a1, 0LL) < 0 )
      return IppRemoveLocalAddressUnderLock(a1, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
  }
  if ( *(_BYTE *)(a1 + 60) != 36 && *((_DWORD *)v3 + 132) == 1 )
    IppStopLinkLocalAddressConfiguration(v3);
  IppNotifyAddressChange(a1, 0LL);
  return IppHandleAddressLifetimeTimeout(a1, a2);
}
