/*
 * XREFs of UserPresenceWNFCallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U4@U4@U4@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@6664@Z
 *     ?IsUserStillActive@@YAH_K@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 *     WPP_SF_lil
 */

__int64 __fastcall UserPresenceWNFCallback(
        WNF_STATE_NAME StateName,
        int ChangeStamp,
        PWNF_TYPE_ID TypeId,
        PVOID CallbackContext,
        unsigned int *Buffer,
        ULONG Length)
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
  unsigned int v26; // ecx
  __int64 v27; // rcx
  int v29; // [rsp+20h] [rbp-89h]
  __int64 v30; // [rsp+28h] [rbp-81h]
  char v31; // [rsp+60h] [rbp-49h] BYREF
  char v32; // [rsp+61h] [rbp-48h] BYREF
  char v33; // [rsp+62h] [rbp-47h] BYREF
  char v34; // [rsp+63h] [rbp-46h] BYREF
  unsigned int v35; // [rsp+64h] [rbp-45h] BYREF
  _BYTE *v36; // [rsp+68h] [rbp-41h] BYREF
  __int64 v37; // [rsp+70h] [rbp-39h] BYREF
  __int64 v38; // [rsp+78h] [rbp-31h] BYREF
  __int128 v39; // [rsp+80h] [rbp-29h] BYREF
  __int64 v40; // [rsp+90h] [rbp-19h]
  _BYTE v41[20]; // [rsp+98h] [rbp-11h] BYREF
  int v42; // [rsp+ACh] [rbp+3h]

  v7 = 0;
  v40 = 0LL;
  v9 = 1;
  v39 = 0LL;
  if ( dword_1400DF994 == ChangeStamp )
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
        ChangeStamp);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400DF994 = ChangeStamp;
    v7 = 1;
  }
  if ( !Buffer )
  {
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD6u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    return 0LL;
  }
  if ( Length < 0x18 )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
    {
      return 0LL;
    }
    v11 = 215;
    v29 = 24;
    goto LABEL_24;
  }
  if ( *Buffer && ((16 * *Buffer) | 8) > Length )
  {
    if ( v10 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
    {
      return 0LL;
    }
    v11 = 216;
    v29 = (16 * *Buffer) | 8;
LABEL_24:
    WPP_SF_DD(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, Length, v29);
    return 0LL;
  }
  v12 = 0;
  v32 = v7;
  v13 = *((_DWORD *)CallbackContext + 148) == 0;
  v14 = v7;
  v38 = -1LL;
  if ( v13 )
  {
    v31 = 0;
  }
  else
  {
    v31 = 1;
    if ( v10 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD9u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  if ( (unsigned int)IsUserStillActive(*((_QWORD *)CallbackContext + 69)) )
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
  for ( i = 0; i < *Buffer; ++i )
  {
    if ( v14
      && v18 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v18 + 28) & 0x20) != 0
      && *((_BYTE *)v18 + 25) >= 5u )
    {
      LODWORD(v30) = Buffer[4 * i + 4];
      WPP_SF_lil(*((_QWORD *)v18 + 2), (__int64)v15, v16, i, *(_QWORD *)&Buffer[4 * i + 2], v30);
      v18 = WPP_GLOBAL_Control;
    }
    memset(v41, 0, sizeof(v41));
    v42 = 0;
    v39 = 0u;
    v40 = 0LL;
    if ( !Buffer[4 * i + 4] )
    {
      v20 = *(_QWORD *)&Buffer[4 * i + 2];
      LODWORD(v36) = 0;
      ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v20, (__int64)&v36);
      if ( ShouldIgnoreDisplayRequestActivity >= 0 )
      {
        if ( v31 && !(_DWORD)v36 )
        {
          goto LABEL_68;
        }
        v23 = *(_QWORD *)&Buffer[4 * i + 2];
        LODWORD(v37) = 0;
        ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v23, (__int64)&v37);
        if ( ShouldIgnoreDisplayRequestActivity >= 0 )
        {
          if ( v17 && !(_DWORD)v37 )
          {
            goto LABEL_68;
          }
          v24 = *(_QWORD *)&Buffer[4 * i + 2];
          v35 = 0;
          ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v24, (__int64)&v35);
          if ( ShouldIgnoreDisplayRequestActivity >= 0 )
          {
            v7 = 1;
            v38 = *(_QWORD *)&Buffer[4 * i + 2];
            if ( v35 )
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
              HIDWORD(v39) = 1;
              v26 = 12;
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
    v14 = v32;
  }
  v25 = 0;
  if ( !v12 )
  {
    goto LABEL_82;
  }
  if ( v18 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v18 + 28) & 0x20) != 0 && *((_BYTE *)v18 + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)v18 + 2), 0xE0u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v26 = 36;
LABEL_81:
  DWORD2(v39) = 1;
  WlStateMachineSetSignal(v26, (struct _StateMachineSignalData *)&v39);
LABEL_82:
  if ( qword_1400E1118 )
  {
    if ( v7 )
    {
      *(_OWORD *)v41 = 0LL;
      WLGetTSActivityId(v41);
      if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
      {
        v32 = v25;
        if ( !v25 && !v12 )
        {
          v9 = 0;
        }
        v35 = *Buffer;
        v36 = v41;
        v33 = v9;
        v34 = v17;
        v37 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          v27,
          byte_1400CAD4E,
          (const GUID *)((char *)qword_1400E1118 + 8),
          (const GUID *)v41,
          (__int64 *)&v36,
          (__int64)&v37,
          (__int64)&v35,
          (__int64)&v31,
          (__int64)&v34,
          (__int64)&v33,
          (__int64)&v32,
          (__int64)&v38);
      }
    }
  }
  return 0LL;
}
