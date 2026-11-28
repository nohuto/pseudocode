/*
 * XREFs of ?StopActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@MEAAXXZ @ 0x180194980
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18000524C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000524C.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180031094 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@_ea_180031094.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     ?Provider@CoCreateInstanceAsSystemTaskServerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180194E1C (-Provider@CoCreateInstanceAsSystemTaskServerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart::StopActivity(
        CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStart *this)
{
  __int64 v1; // rdi
  int v3; // eax
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r8
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  int v12; // [rsp+A0h] [rbp-80h] BYREF
  int v13; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v14; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v15; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v23[6]; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v24; // [rsp+130h] [rbp+10h] BYREF
  __int64 v25; // [rsp+138h] [rbp+18h] BYREF
  __int64 v26; // [rsp+140h] [rbp+20h] BYREF
  __int64 v27; // [rsp+148h] [rbp+28h] BYREF

  v1 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v1 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || v1 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = CoCreateInstanceAsSystemTaskServerLogging::Provider();
    v9 = (__int64)v8;
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x200000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 34);
      LODWORD(v24) = CurrentThreadId;
      LODWORD(v25) = *(_DWORD *)(v11 + 72);
      v26 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v9,
        byte_1806A103C,
        (const GUID *)(v11 + 8),
        0LL,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v24);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v4 = CoCreateInstanceAsSystemTaskServerLogging::Provider();
    if ( *(_DWORD *)v4 > 5u && tlgKeywordOn((__int64)v4, 0x200000000000LL) )
    {
      v6 = *(_QWORD *)(v1 + 200);
      v7 = *((_QWORD *)this + 34);
      v15 = *(_QWORD *)(v1 + 192);
      LODWORD(v24) = *(_DWORD *)(v1 + 184);
      v16 = *(_QWORD *)(v1 + 176);
      v17 = *(_QWORD *)(v1 + 168);
      LODWORD(v25) = *(_DWORD *)(v1 + 160);
      v18 = *(_QWORD *)(v1 + 152);
      LODWORD(v26) = *(_DWORD *)(v1 + 112);
      v19 = *(_QWORD *)(v1 + 104);
      LODWORD(v27) = *(_DWORD *)(v1 + 80);
      v20 = *(_QWORD *)(v1 + 208);
      v12 = *(_DWORD *)(v1 + 144);
      v21 = *(_QWORD *)(v1 + 136);
      v13 = *(_DWORD *)(v1 + 88);
      v14 = v6;
      v22 = 0x1000000LL;
      v23[0] = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v5,
        (int)&dword_1806A0DDF,
        v7 + 8,
        v5,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v13,
        (const char **)&v21,
        (__int64)&v12,
        (const char **)&v20,
        (__int64)&v27,
        (const WCHAR **)&v19,
        (__int64)&v26,
        (const char **)&v18,
        (__int64)&v25,
        (const char **)&v17,
        (const WCHAR **)&v16,
        (__int64)&v24,
        (const char **)&v15,
        (const WCHAR **)&v14);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
