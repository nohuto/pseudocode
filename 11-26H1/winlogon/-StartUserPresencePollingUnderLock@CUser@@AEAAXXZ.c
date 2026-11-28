/*
 * XREFs of ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003D6E8
 * Callers:
 *     ?StartUserPresencePolling@CUser@@QEAAX_N@Z @ 0x14003D660 (-StartUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U4@U2@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@56466@Z @ 0x140003194 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140003194.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x1400366B0 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400366E0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140038B8C (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14003B9D0 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ @ 0x140043A68 (-SubscribeForDisplayRequestActivity@CUser@@AEAAJXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x140044138 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     ?_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x140052FDC (-_tlgGuidIsZero@@YA_NAEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x14005566C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ @ 0x14008EFB0 (-SubscribeForUserPresenceMonitoring@CUser@@AEAAJXZ.c)
 *     WPP_SF_I @ 0x14008FAF0 (WPP_SF_I.c)
 */

void __fastcall CUser::StartUserPresencePollingUnderLock(CUser *this)
{
  int v1; // r14d
  CSession *v3; // rcx
  bool v4; // r12
  BOOL IsBoundToConsole; // r15d
  CMachine *v6; // rcx
  _BYTE *v7; // rax
  char *v8; // rbx
  struct _GUID v9; // xmm0
  struct _GUID *v10; // rdi
  char *v11; // r8
  signed int v12; // edi
  __int64 v13; // rdx
  BOOL IsGoodbyeAllowed; // eax
  CUser *v15; // rcx
  __int64 *v16; // r14
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  __int64 v21; // r8
  ULONGLONG v22; // r9
  NTSTATUS v23; // eax
  _TP_TIMER *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  bool v27; // [rsp+70h] [rbp-39h] BYREF
  bool v28[3]; // [rsp+71h] [rbp-38h] BYREF
  signed int v29; // [rsp+74h] [rbp-35h] BYREF
  int v30; // [rsp+78h] [rbp-31h] BYREF
  int v31; // [rsp+7Ch] [rbp-2Dh] BYREF
  int v32; // [rsp+80h] [rbp-29h] BYREF
  LARGE_INTEGER DueTime; // [rsp+88h] [rbp-21h] BYREF
  __int64 v34; // [rsp+90h] [rbp-19h] BYREF
  __int64 v35; // [rsp+98h] [rbp-11h] BYREF
  struct _GUID *v36; // [rsp+A0h] [rbp-9h] BYREF
  struct _GUID v37; // [rsp+A8h] [rbp-1h] BYREF

  v1 = *((_DWORD *)this + 137);
  v3 = (CSession *)*((_QWORD *)this + 9);
  DueTime.QuadPart = 0LL;
  v4 = v1 != 0;
  IsBoundToConsole = CSession::IsBoundToConsole(v3);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 200LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( !qword_1400E1118 )
  {
    v7 = operator new(0x28uLL);
    if ( v7 )
    {
      *(_DWORD *)v7 = 0;
      v7[4] = 0;
      v37 = 0LL;
      qword_1400E1118 = v7;
      WLGetTSActivityId(&v37);
      v8 = (char *)qword_1400E1118;
      v9 = v37;
      v10 = (struct _GUID *)((char *)qword_1400E1118 + 24);
      *((_BYTE *)qword_1400E1118 + 4) = 1;
      *v10 = v9;
      if ( (unsigned int)dword_1400DD778 <= 4 )
        *(_OWORD *)(v8 + 8) = 0LL;
      else
        EtwEventActivityIdControl(3u, (LPGUID)(v8 + 8));
      *(_DWORD *)v8 = 1;
      if ( (unsigned int)dword_1400DD778 > 4 )
      {
        v11 = v8 + 8;
        if ( !v8[4] || _tlgGuidIsZero(v10) )
          v10 = 0LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          &dword_1400DD778,
          &unk_1400CAECB,
          v11,
          v10);
      }
    }
    else
    {
      qword_1400E1118 = 0LL;
    }
    v6 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    v12 = 0;
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 5u )
    {
      v13 = 201LL;
LABEL_23:
      WPP_SF_(*((_QWORD *)v6 + 2), v13, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  else if ( IsBoundToConsole )
  {
    IsGoodbyeAllowed = CUser::IsGoodbyeAllowed((HKEY *)this);
    *((_DWORD *)this + 158) = IsGoodbyeAllowed;
    *((_DWORD *)this + 159) = 1;
    if ( IsGoodbyeAllowed )
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 204LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      v16 = (__int64 *)((char *)this + 552);
      *((_DWORD *)this + 142) = 0;
      *((_QWORD *)this + 69) = 30000LL;
      *((_DWORD *)this + 143) = 0;
      CUser::GetUserPresenceMonitorConfiguration(v15, (unsigned __int64 *)this + 69, (int *)this + 143);
      v17 = NaDynamicLockStart();
      v12 = v17;
      if ( v17 >= 0 )
      {
        *((_DWORD *)this + 136) = 1;
        v18 = CUser::SubscribeForDisplayRequestActivity(this);
        if ( v18 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCEu,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v18);
        }
        v19 = CUser::SubscribeForUserPresenceMonitoring(this);
        v12 = v19;
        if ( v19 < 0 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCFu,
              (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
              v19);
          }
          v12 = 0;
        }
        v20 = *v16;
        v22 = GetTickCount64() + v20;
        *((_QWORD *)this + 70) = v22;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 208LL, v21, v22);
        }
        if ( *((_QWORD *)this + 73)
          || (v23 = TpAllocTimer((PTP_TIMER *)this + 73, CUser::UserPresenceCallback, this, 0LL), v12 = v23, v23 >= 0) )
        {
          v24 = (_TP_TIMER *)*((_QWORD *)this + 73);
          DueTime.QuadPart = -10000 * *v16;
          TpSetTimer(v24, &DueTime, 0, 0);
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 210LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
          }
          *((_DWORD *)this + 137) = 2;
        }
        else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xD1u,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v23);
        }
      }
      else
      {
        if ( (v17 & 0x1FFF0000) == 0x70000 )
        {
          v12 = (unsigned __int16)v17;
          if ( (_WORD)v17 )
            v12 = (unsigned __int16)v17 | 0xC0070000;
        }
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xCDu,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v12);
        }
      }
    }
    else
    {
      v12 = -1073741637;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v13 = 203LL;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v12 = -1073741637;
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 0x20) != 0 && *((_BYTE *)v6 + 25) >= 5u )
    {
      v13 = 202LL;
      goto LABEL_23;
    }
  }
  if ( qword_1400E1118 )
  {
    v37 = 0LL;
    WLGetTSActivityId(&v37);
    if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v30 = *((_DWORD *)this + 143);
      v34 = *((_QWORD *)this + 69);
      v31 = *((_DWORD *)this + 158);
      v25 = *((_QWORD *)this + 9);
      v29 = v12;
      v27 = IsBoundToConsole;
      v26 = *(unsigned int *)(v25 + 88);
      v36 = &v37;
      v32 = v26;
      v28[0] = v4;
      v35 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v26,
        (int)&unk_1400CADFC,
        (_DWORD)qword_1400E1118 + 8,
        (int)&v37,
        (__int64 *)&v36,
        (__int64)&v35,
        (__int64)v28,
        (__int64)&v32,
        (__int64)&v27,
        (__int64)&v31,
        (__int64)&v34,
        (__int64)&v30,
        (__int64)&v29);
    }
  }
  if ( v12 < 0 )
    CUser::StopUserPresencePollingUnderLock(this);
}
