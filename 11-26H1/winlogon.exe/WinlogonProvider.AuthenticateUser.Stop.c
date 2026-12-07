/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456344@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall WinlogonProvider::AuthenticateUser::Stop(WinlogonProvider::AuthenticateUser *this, int a2, int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v17; // [rsp+C4h] [rbp-7Ch] BYREF
  int v18; // [rsp+C8h] [rbp-78h] BYREF
  int v19; // [rsp+CCh] [rbp-74h] BYREF
  int v20; // [rsp+D0h] [rbp-70h] BYREF
  int v21; // [rsp+D4h] [rbp-6Ch] BYREF
  int v22; // [rsp+D8h] [rbp-68h] BYREF
  int v23; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  __int64 v32; // [rsp+120h] [rbp-20h] BYREF
  __int64 v33; // [rsp+128h] [rbp-18h] BYREF
  __int64 v34; // [rsp+130h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v36; // [rsp+160h] [rbp+20h]
  __int64 v37; // [rsp+168h] [rbp+28h]
  int *v38; // [rsp+170h] [rbp+30h]
  __int64 v39; // [rsp+178h] [rbp+38h]
  DWORD *v40; // [rsp+180h] [rbp+40h]
  __int64 v41; // [rsp+188h] [rbp+48h]
  __int64 *v42; // [rsp+190h] [rbp+50h]
  __int64 v43; // [rsp+198h] [rbp+58h]
  int *v44; // [rsp+1A0h] [rbp+60h]
  __int64 v45; // [rsp+1A8h] [rbp+68h]
  int *v46; // [rsp+1B0h] [rbp+70h]
  __int64 v47; // [rsp+1B8h] [rbp+78h]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || v3 == -80 )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = WinlogonProvider::Provider();
    v13 = (__int64)v12;
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x800000000000LL) )
    {
      v19 = a3;
      v25 = 0x1000000LL;
      v18 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v17 = CurrentThreadId;
      v47 = 4LL;
      v45 = 4LL;
      v16 = *(_DWORD *)(v15 + 72);
      v46 = &v19;
      v44 = &v18;
      v42 = &v25;
      v40 = &v17;
      v38 = &v16;
      v36 = &v24;
      v24 = 0x1000000LL;
      v43 = 8LL;
      v41 = 4LL;
      v39 = 4LL;
      v37 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v13,
        (unsigned __int8 *)dword_1400CA08A,
        (const GUID *)(v15 + 8),
        0LL,
        8u,
        &v35);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x800000000000LL, v9, v8) )
    {
      v27 = *(_QWORD *)(v3 + 200);
      v28 = *(_QWORD *)(v3 + 192);
      v11 = *((_QWORD *)this + 34);
      v22 = *(_DWORD *)(v3 + 184);
      v29 = *(_QWORD *)(v3 + 176);
      v30 = *(_QWORD *)(v3 + 168);
      v23 = *(_DWORD *)(v3 + 160);
      v31 = *(_QWORD *)(v3 + 152);
      v16 = *(_DWORD *)(v3 + 112);
      v32 = *(_QWORD *)(v3 + 104);
      v17 = *(_DWORD *)(v3 + 80);
      v33 = *(_QWORD *)(v3 + 208);
      v18 = *(_DWORD *)(v3 + 144);
      v34 = *(_QWORD *)(v3 + 136);
      v19 = *(_DWORD *)(v3 + 88);
      v20 = a3;
      v21 = a2;
      v26 = 0x1000000LL;
      v24 = 0x1000000LL;
      v25 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        (unsigned __int8 *)dword_1400C9F3F,
        (const GUID *)(v11 + 8),
        v10,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v19,
        (const unsigned __int16 **)&v34,
        (__int64)&v18,
        (const unsigned __int16 **)&v33,
        (__int64)&v17,
        (const BYTE **)&v32,
        (__int64)&v16,
        (const unsigned __int16 **)&v31,
        (__int64)&v23,
        (const unsigned __int16 **)&v30,
        (const BYTE **)&v29,
        (__int64)&v22,
        (const unsigned __int16 **)&v28,
        (const BYTE **)&v27,
        (__int64)&v26,
        (__int64)&v21,
        (__int64)&v20);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
