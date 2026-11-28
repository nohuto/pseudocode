/*
 * XREFs of ?StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ @ 0x140073F40
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x140034D7C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_140034D7C.c)
 *     ?Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x1400362D0 (-Provider@WinlogonProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x140039C68 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?zInternalStop@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1400804A0 (-zInternalStop@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 */

void __fastcall WinlogonProvider::AuthenticateUser::StopActivity(WinlogonProvider::AuthenticateUser *this)
{
  __int64 v1; // rdi
  int v3; // eax
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  const BYTE *v6; // rcx
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+A0h] [rbp-80h] BYREF
  int v14; // [rsp+A4h] [rbp-7Ch] BYREF
  const BYTE *v15; // [rsp+A8h] [rbp-78h] BYREF
  const unsigned __int16 *v16; // [rsp+B0h] [rbp-70h] BYREF
  const BYTE *v17; // [rsp+B8h] [rbp-68h] BYREF
  const unsigned __int16 *v18; // [rsp+C0h] [rbp-60h] BYREF
  const unsigned __int16 *v19; // [rsp+C8h] [rbp-58h] BYREF
  const BYTE *v20; // [rsp+D0h] [rbp-50h] BYREF
  const unsigned __int16 *v21; // [rsp+D8h] [rbp-48h] BYREF
  const unsigned __int16 *v22; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v24[6]; // [rsp+F0h] [rbp-30h] BYREF
  DWORD v25; // [rsp+130h] [rbp+10h] BYREF
  int v26; // [rsp+138h] [rbp+18h] BYREF
  __int64 v27; // [rsp+140h] [rbp+20h] BYREF
  int v28; // [rsp+148h] [rbp+28h] BYREF

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || v1 == -80 )
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v8 = WinlogonProvider::Provider();
    v9 = (__int64)v8;
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x800000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 34);
      v25 = CurrentThreadId;
      v26 = *(_DWORD *)(v11 + 72);
      v27 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_1400CA572,
        (const GUID *)(v11 + 8),
        v12,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  else
  {
    wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
    v4 = WinlogonProvider::Provider();
    if ( *(_DWORD *)v4 > 5u && tlgKeywordOn((__int64)v4, 0x800000000000LL) )
    {
      v6 = *(const BYTE **)(v1 + 200);
      v7 = *((_QWORD *)this + 34);
      v16 = *(const unsigned __int16 **)(v1 + 192);
      v25 = *(_DWORD *)(v1 + 184);
      v17 = *(const BYTE **)(v1 + 176);
      v18 = *(const unsigned __int16 **)(v1 + 168);
      v26 = *(_DWORD *)(v1 + 160);
      v19 = *(const unsigned __int16 **)(v1 + 152);
      LODWORD(v27) = *(_DWORD *)(v1 + 112);
      v20 = *(const BYTE **)(v1 + 104);
      v28 = *(_DWORD *)(v1 + 80);
      v21 = *(const unsigned __int16 **)(v1 + 208);
      v13 = *(_DWORD *)(v1 + 144);
      v22 = *(const unsigned __int16 **)(v1 + 136);
      v14 = *(_DWORD *)(v1 + 88);
      v23 = 0x1000000LL;
      v24[0] = 0x1000000LL;
      v15 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v5,
        byte_1400CA44A,
        (const GUID *)(v7 + 8),
        v5,
        (__int64)v24,
        (__int64)&v23,
        (__int64)&v14,
        &v22,
        (__int64)&v13,
        &v21,
        (__int64)&v28,
        &v20,
        (__int64)&v27,
        &v19,
        (__int64)&v26,
        &v18,
        &v17,
        (__int64)&v25,
        &v16,
        &v15);
    }
  }
  wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
