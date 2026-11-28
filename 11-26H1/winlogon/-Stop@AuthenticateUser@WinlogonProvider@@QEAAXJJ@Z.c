/*
 * XREFs of ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140073C24
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140048894 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456344@Z @ 0x140002964 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgW.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1400301F0 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140072400 (-IgnoreCurrentThread@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRefle.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1400804A0 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 */

void __fastcall WinlogonProvider::AuthenticateUser::Stop(WinlogonProvider::AuthenticateUser *this, int a2, int a3)
{
  __int64 v3; // rdi
  int v7; // eax
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v16; // [rsp+C4h] [rbp-7Ch] BYREF
  int v17; // [rsp+C8h] [rbp-78h] BYREF
  int v18; // [rsp+CCh] [rbp-74h] BYREF
  int v19; // [rsp+D0h] [rbp-70h] BYREF
  int v20; // [rsp+D4h] [rbp-6Ch] BYREF
  int v21; // [rsp+D8h] [rbp-68h] BYREF
  int v22; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  __int64 v31; // [rsp+120h] [rbp-20h] BYREF
  __int64 v32; // [rsp+128h] [rbp-18h] BYREF
  __int64 v33; // [rsp+130h] [rbp-10h] BYREF
  char v34[32]; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v35; // [rsp+160h] [rbp+20h]
  __int64 v36; // [rsp+168h] [rbp+28h]
  int *v37; // [rsp+170h] [rbp+30h]
  __int64 v38; // [rsp+178h] [rbp+38h]
  DWORD *v39; // [rsp+180h] [rbp+40h]
  __int64 v40; // [rsp+188h] [rbp+48h]
  __int64 *v41; // [rsp+190h] [rbp+50h]
  __int64 v42; // [rsp+198h] [rbp+58h]
  int *v43; // [rsp+1A0h] [rbp+60h]
  __int64 v44; // [rsp+1A8h] [rbp+68h]
  int *v45; // [rsp+1B0h] [rbp+70h]
  __int64 v46; // [rsp+1B8h] [rbp+78h]

  v3 = *((_QWORD *)this + 34);
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || v3 == -80 )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v11 = WinlogonProvider::Provider();
    v12 = (__int64)v11;
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x800000000000LL) )
    {
      v18 = a3;
      v24 = 0x1000000LL;
      v17 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 34);
      v16 = CurrentThreadId;
      v46 = 4LL;
      v44 = 4LL;
      v15 = *(_DWORD *)(v14 + 72);
      v45 = &v18;
      v43 = &v17;
      v41 = &v24;
      v39 = &v16;
      v37 = &v15;
      v35 = &v23;
      v23 = 0x1000000LL;
      v42 = 8LL;
      v40 = 4LL;
      v38 = 4LL;
      v36 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        v12,
        (unsigned __int8 *)dword_1400CA08A,
        (const GUID *)(v14 + 8),
        0LL,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v34);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v8 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x800000000000LL) )
    {
      v26 = *(_QWORD *)(v3 + 200);
      v27 = *(_QWORD *)(v3 + 192);
      v10 = *((_QWORD *)this + 34);
      v21 = *(_DWORD *)(v3 + 184);
      v28 = *(_QWORD *)(v3 + 176);
      v29 = *(_QWORD *)(v3 + 168);
      v22 = *(_DWORD *)(v3 + 160);
      v30 = *(_QWORD *)(v3 + 152);
      v15 = *(_DWORD *)(v3 + 112);
      v31 = *(_QWORD *)(v3 + 104);
      v16 = *(_DWORD *)(v3 + 80);
      v32 = *(_QWORD *)(v3 + 208);
      v17 = *(_DWORD *)(v3 + 144);
      v33 = *(_QWORD *)(v3 + 136);
      v18 = *(_DWORD *)(v3 + 88);
      v19 = a3;
      v20 = a2;
      v25 = 0x1000000LL;
      v23 = 0x1000000LL;
      v24 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        (int)&dword_1400C9F3F,
        v10 + 8,
        v9,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v18,
        (const unsigned __int16 **)&v33,
        (__int64)&v17,
        (const unsigned __int16 **)&v32,
        (__int64)&v16,
        (const BYTE **)&v31,
        (__int64)&v15,
        (const unsigned __int16 **)&v30,
        (__int64)&v22,
        (const unsigned __int16 **)&v29,
        (const BYTE **)&v28,
        (__int64)&v21,
        (const unsigned __int16 **)&v27,
        (const BYTE **)&v26,
        (__int64)&v25,
        (__int64)&v20,
        (__int64)&v19);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
