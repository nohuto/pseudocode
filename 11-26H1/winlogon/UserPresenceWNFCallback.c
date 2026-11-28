/*
 * XREFs of UserPresenceWNFCallback @ 0x14008F2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@6664@Z @ 0x140003280 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$0_ea_140003280.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?IsUserStillActive@@YAH_K@Z @ 0x1400356F0 (-IsUserStillActive@@YAH_K@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DD @ 0x1400520C0 (WPP_SF_DD.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_lil @ 0x14008FC84 (WPP_SF_lil.c)
 */

__int64 __fastcall UserPresenceWNFCallback(WNF_STATE_NAME a1, int a2, PWNF_TYPE_ID a3, PVOID a4, _QWORD *a5, ULONG a6)
{
  char v7; // r15
  char v9; // bl
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  char v12; // r12
  bool v13; // zf
  char v14; // di
  CMachine **v15; // rdx
  __int64 v16; // r8
  char v17; // r13
  CMachine *v18; // r10
  unsigned int i; // esi
  __int64 v20; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v22; // dx
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25; // di
  __int64 v26; // rcx
  __int64 v27; // rcx
  char v29; // [rsp+60h] [rbp-49h] BYREF
  char v30; // [rsp+61h] [rbp-48h] BYREF
  char v31; // [rsp+62h] [rbp-47h] BYREF
  char v32; // [rsp+63h] [rbp-46h] BYREF
  int v33; // [rsp+64h] [rbp-45h] BYREF
  _BYTE *v34; // [rsp+68h] [rbp-41h] BYREF
  __int64 v35; // [rsp+70h] [rbp-39h] BYREF
  __int64 v36; // [rsp+78h] [rbp-31h] BYREF
  __int128 v37; // [rsp+80h] [rbp-29h] BYREF
  __int64 v38; // [rsp+90h] [rbp-19h]
  _BYTE v39[20]; // [rsp+98h] [rbp-11h] BYREF
  int v40; // [rsp+ACh] [rbp+3h]

  v7 = 0;
  v38 = 0LL;
  v9 = 1;
  v37 = 0LL;
  if ( dword_1400DF994 == a2 )
  {
    v10 = WPP_GLOBAL_Control;
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD5u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        a2);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400DF994 = a2;
    v7 = 1;
  }
  if ( !a5 )
  {
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD6u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    return 0LL;
  }
  if ( a6 < 0x18 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 215;
    goto LABEL_24;
  }
  if ( *(_DWORD *)a5 && ((16 * *(_DWORD *)a5) | 8u) > a6 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
      return 0LL;
    v11 = 216;
LABEL_24:
    WPP_SF_DD(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, a6);
    return 0LL;
  }
  v12 = 0;
  v30 = v7;
  v13 = *((_DWORD *)a4 + 148) == 0;
  v14 = v7;
  v36 = -1LL;
  if ( v13 )
  {
    v29 = 0;
  }
  else
  {
    v29 = 1;
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD9u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  if ( (unsigned int)IsUserStillActive(*((_QWORD *)a4 + 69)) )
  {
    v17 = 1;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_38;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDAu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  else
  {
    v17 = 0;
  }
  v18 = WPP_GLOBAL_Control;
LABEL_38:
  for ( i = 0; i < *(_DWORD *)a5; ++i )
  {
    if ( v14
      && v18 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v18 + 28) & 0x20) != 0
      && *((_BYTE *)v18 + 25) >= 5u )
    {
      WPP_SF_lil(*((_QWORD *)v18 + 2), v15, v16, i, a5[2 * i + 1], a5[2 * i + 2]);
      v18 = WPP_GLOBAL_Control;
    }
    memset(v39, 0, sizeof(v39));
    v40 = 0;
    v37 = 0u;
    v38 = 0LL;
    if ( !LODWORD(a5[2 * i + 2]) )
    {
      v20 = a5[2 * i + 1];
      LODWORD(v34) = 0;
      ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v20, &v34);
      if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      {
        if ( v29 && !(_DWORD)v34 )
          goto LABEL_68;
        v23 = a5[2 * i + 1];
        LODWORD(v35) = 0;
        ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v23, &v35);
        if ( ShouldIgnoreDisplayRequestActivity >= 0 )
        {
          if ( v17 && !(_DWORD)v35 )
            goto LABEL_68;
          v24 = a5[2 * i + 1];
          v33 = 0;
          ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v24, &v33);
          if ( ShouldIgnoreDisplayRequestActivity >= 0 )
          {
            v7 = 1;
            v36 = a5[2 * i + 1];
            if ( v33 )
            {
              v25 = 1;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0xDFu,
                  (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
              }
              HIDWORD(v37) = 1;
              v26 = 12LL;
              goto LABEL_81;
            }
            v12 = 1;
            goto LABEL_68;
          }
          v18 = WPP_GLOBAL_Control;
          v15 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v22 = 222;
            goto LABEL_51;
          }
        }
        else
        {
          v18 = WPP_GLOBAL_Control;
          v15 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v22 = 221;
            goto LABEL_51;
          }
        }
      }
      else
      {
        v18 = WPP_GLOBAL_Control;
        v15 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v22 = 220;
LABEL_51:
          WPP_SF_d(
            *((_QWORD *)v18 + 2),
            v22,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            ShouldIgnoreDisplayRequestActivity);
LABEL_68:
          v18 = WPP_GLOBAL_Control;
        }
      }
    }
    v14 = v30;
  }
  v25 = 0;
  if ( !v12 )
    goto LABEL_82;
  if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x20) != 0 && *((_BYTE *)v18 + 25) >= 5u )
    WPP_SF_(*((_QWORD *)v18 + 2), 0xE0u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  v26 = 36LL;
LABEL_81:
  DWORD2(v37) = 1;
  WlStateMachineSetSignal(v26, (struct _StateMachineSignalData *)&v37);
LABEL_82:
  if ( qword_1400E1118 )
  {
    if ( v7 )
    {
      *(_OWORD *)v39 = 0LL;
      WLGetTSActivityId(v39);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
      {
        v30 = v25;
        if ( !v25 && !v12 )
          v9 = 0;
        v33 = *(_DWORD *)a5;
        v34 = v39;
        v31 = v9;
        v32 = v17;
        v35 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v27,
          (int)&unk_1400CAD4E,
          (_DWORD)qword_1400E1118 + 8,
          (int)v39,
          (__int64 *)&v34,
          (__int64)&v35,
          (__int64)&v33,
          (__int64)&v29,
          (__int64)&v32,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&v36);
      }
    }
  }
  return 0LL;
}
