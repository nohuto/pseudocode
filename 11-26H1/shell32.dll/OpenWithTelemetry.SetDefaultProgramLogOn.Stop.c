/*
 * XREFs of ?Stop@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXKPEBG0@Z
 * Callers:
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramLogOn@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456466@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@5@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramLogOn::Stop(
        OpenWithTelemetry::SetDefaultProgramLogOn *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rdi
  int v9; // eax
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v22; // [rsp+C4h] [rbp-7Ch] BYREF
  int v23; // [rsp+C8h] [rbp-78h] BYREF
  int v24; // [rsp+CCh] [rbp-74h] BYREF
  int v25; // [rsp+D0h] [rbp-70h] BYREF
  int v26; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v27; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v30; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v31; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v32; // [rsp+100h] [rbp-40h] BYREF
  const char *v33; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v34; // [rsp+110h] [rbp-30h] BYREF
  const char *v35; // [rsp+118h] [rbp-28h] BYREF
  const char *v36; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v37; // [rsp+128h] [rbp-18h] BYREF
  const char *v38; // [rsp+130h] [rbp-10h] BYREF
  int v39; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 34);
  v9 = *(_DWORD *)(v4 + 72);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || v4 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = OpenWithLogging::Provider(v15);
    v17 = (__int64)v16;
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
    {
      v29 = (__int64)a4;
      v28 = (__int64)a3;
      v39 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v21 = *(_DWORD *)(v19 + 72);
      v27 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v17,
        byte_1806AEF9F,
        (const GUID *)(v19 + 8),
        v20,
        (__int64)&v27,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v39,
        (const WCHAR **)&v28,
        (const WCHAR **)&v29);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = OpenWithLogging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v32 = *(const WCHAR **)(v4 + 200);
      v33 = *(const char **)(v4 + 192);
      v14 = *((_QWORD *)this + 34);
      v23 = *(_DWORD *)(v4 + 184);
      v34 = *(const WCHAR **)(v4 + 176);
      v35 = *(const char **)(v4 + 168);
      v24 = *(_DWORD *)(v4 + 160);
      v36 = *(const char **)(v4 + 152);
      v25 = *(_DWORD *)(v4 + 112);
      v37 = *(const WCHAR **)(v4 + 104);
      v26 = *(_DWORD *)(v4 + 80);
      v38 = *(const char **)(v4 + 208);
      v21 = *(_DWORD *)(v4 + 144);
      v27 = *(_QWORD *)(v4 + 136);
      v22 = *(_DWORD *)(v4 + 88);
      v30 = a4;
      v31 = a3;
      v39 = a2;
      v28 = 0x1000000LL;
      v29 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v12,
        byte_1806AF00E,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v22,
        (const char **)&v27,
        (__int64)&v21,
        &v38,
        (__int64)&v26,
        &v37,
        (__int64)&v25,
        &v36,
        (__int64)&v24,
        &v35,
        &v34,
        (__int64)&v23,
        &v33,
        &v32,
        (__int64)&v39,
        &v31,
        &v30);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
