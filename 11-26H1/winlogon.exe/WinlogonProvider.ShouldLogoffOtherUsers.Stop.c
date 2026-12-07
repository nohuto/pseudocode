/*
 * XREFs of ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564563AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?GetFailureInfo@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAPEBUFailureInfo@2@XZ
 *     ?GetResult@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ
 *     ?Id@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall WinlogonProvider::ShouldLogoffOtherUsers::Stop(WinlogonProvider::ShouldLogoffOtherUsers *this, char a2)
{
  __int64 FailureInfo; // rdi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  DWORD v7; // eax
  const GUID *v8; // rax
  __int64 v9; // r9
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  const GUID *v13; // rax
  _BYTE v14[4]; // [rsp+B0h] [rbp-80h] BYREF
  int Result; // [rsp+B4h] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+B8h] [rbp-78h] BYREF
  int v17; // [rsp+BCh] [rbp-74h] BYREF
  int v18; // [rsp+C0h] [rbp-70h] BYREF
  int v19; // [rsp+C4h] [rbp-6Ch] BYREF
  int v20; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v27; // [rsp+100h] [rbp-30h] BYREF
  __int64 v28; // [rsp+108h] [rbp-28h] BYREF
  __int64 v29; // [rsp+110h] [rbp-20h] BYREF
  __int64 v30; // [rsp+118h] [rbp-18h] BYREF
  __int64 v31; // [rsp+120h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+130h] [rbp+0h] BYREF
  __int64 *v33; // [rsp+150h] [rbp+20h]
  __int64 v34; // [rsp+158h] [rbp+28h]
  int *p_Result; // [rsp+160h] [rbp+30h]
  __int64 v36; // [rsp+168h] [rbp+38h]
  DWORD *p_CurrentThreadId; // [rsp+170h] [rbp+40h]
  __int64 v38; // [rsp+178h] [rbp+48h]
  __int64 *v39; // [rsp+180h] [rbp+50h]
  __int64 v40; // [rsp+188h] [rbp+58h]
  _BYTE *v41; // [rsp+190h] [rbp+60h]
  __int64 v42; // [rsp+198h] [rbp+68h]

  FailureInfo = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetFailureInfo((__int64)this);
  if ( FailureInfo )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL, v6, v5) )
    {
      v24 = *(_QWORD *)(FailureInfo + 120);
      v25 = *(_QWORD *)(FailureInfo + 112);
      v17 = *(_DWORD *)(FailureInfo + 104);
      v26 = *(_QWORD *)(FailureInfo + 96);
      v27 = *(_QWORD *)(FailureInfo + 88);
      v18 = *(_DWORD *)(FailureInfo + 80);
      v28 = *(_QWORD *)(FailureInfo + 72);
      v19 = *(_DWORD *)(FailureInfo + 32);
      v29 = *(_QWORD *)(FailureInfo + 24);
      v20 = *(_DWORD *)FailureInfo;
      v30 = *(_QWORD *)(FailureInfo + 128);
      Result = *(_DWORD *)(FailureInfo + 64);
      v31 = *(_QWORD *)(FailureInfo + 56);
      v7 = *(_DWORD *)(FailureInfo + 8);
      v14[0] = a2;
      CurrentThreadId = v7;
      v23 = 0x1000000LL;
      v21 = 0x1000000LL;
      v22 = 0x1000000LL;
      v8 = (const GUID *)wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id((__int64)this);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        v9,
        (unsigned __int8 *)dword_1400CB71C,
        v8,
        v9,
        (__int64)&v22,
        (__int64)&v21,
        (__int64)&CurrentThreadId,
        (const unsigned __int16 **)&v31,
        (__int64)&Result,
        (const unsigned __int16 **)&v30,
        (__int64)&v20,
        (const BYTE **)&v29,
        (__int64)&v19,
        (const unsigned __int16 **)&v28,
        (__int64)&v18,
        (const unsigned __int16 **)&v27,
        (const BYTE **)&v26,
        (__int64)&v17,
        (const unsigned __int16 **)&v25,
        (const BYTE **)&v24,
        (__int64)&v23,
        (__int64)v14);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = WinlogonProvider::Provider();
    v11 = (__int64)v10;
    if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
    {
      v14[0] = a2;
      v22 = 0x1000000LL;
      CurrentThreadId = GetCurrentThreadId();
      Result = wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetResult((__int64)this);
      v41 = v14;
      v39 = &v22;
      p_CurrentThreadId = &CurrentThreadId;
      p_Result = &Result;
      v33 = &v21;
      v21 = 0x1000000LL;
      v42 = 1LL;
      v40 = 8LL;
      v38 = 4LL;
      v36 = 4LL;
      v34 = 8LL;
      v13 = (const GUID *)wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Id(v12);
      tlgWriteTransfer_EtwEventWriteTransfer(v11, (unsigned __int8 *)dword_1400CB873, v13, 0LL, 7u, &v32);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
