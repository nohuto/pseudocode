/*
 * XREFs of ?Stop@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXPEBG0JJJ_N@Z
 * Callers:
 *     TryToResetToRecommendedApp
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U4@U4@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645666444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@G@@U3@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@G@@5444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall DefaultAssocTelemetry::ResetAppToRecommended::Stop(
        DefaultAssocTelemetry::ResetAppToRecommended *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        int a5,
        int a6,
        bool a7)
{
  __int64 v7; // rdi
  int v12; // eax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+D0h] [rbp-80h] BYREF
  DWORD v25; // [rsp+D4h] [rbp-7Ch] BYREF
  int v26; // [rsp+D8h] [rbp-78h] BYREF
  int v27; // [rsp+DCh] [rbp-74h] BYREF
  int v28; // [rsp+E0h] [rbp-70h] BYREF
  int v29; // [rsp+E4h] [rbp-6Ch] BYREF
  int v30; // [rsp+E8h] [rbp-68h] BYREF
  int v31; // [rsp+ECh] [rbp-64h] BYREF
  int v32; // [rsp+F0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v34; // [rsp+100h] [rbp-50h] BYREF
  __int64 v35; // [rsp+108h] [rbp-48h] BYREF
  const WCHAR *v36; // [rsp+110h] [rbp-40h] BYREF
  const WCHAR *v37; // [rsp+118h] [rbp-38h] BYREF
  const WCHAR *v38; // [rsp+120h] [rbp-30h] BYREF
  const char *v39; // [rsp+128h] [rbp-28h] BYREF
  const WCHAR *v40; // [rsp+130h] [rbp-20h] BYREF
  const char *v41; // [rsp+138h] [rbp-18h] BYREF
  const char *v42; // [rsp+140h] [rbp-10h] BYREF
  const WCHAR *v43; // [rsp+148h] [rbp-8h] BYREF
  const char *v44; // [rsp+150h] [rbp+0h] BYREF
  bool v45; // [rsp+190h] [rbp+40h] BYREF

  v7 = *((_QWORD *)this + 34);
  v12 = *(_DWORD *)(v7 + 72);
  if ( v12 >= 0 || v12 != *(_DWORD *)(v7 + 88) || v7 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v19 = DefaultAssocLogging::Provider(v18);
    v20 = (__int64)v19;
    if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v28 = a6;
      v27 = a5;
      v45 = a7;
      v26 = a4;
      v35 = (__int64)a3;
      v34 = (__int64)a2;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *((_QWORD *)this + 34);
      v25 = CurrentThreadId;
      v24 = *(_DWORD *)(v22 + 72);
      v33 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v20,
        byte_1806AFADD,
        (const GUID *)(v22 + 8),
        v23,
        (__int64)&v33,
        (__int64)&v24,
        (__int64)&v25,
        (const WCHAR **)&v34,
        (const WCHAR **)&v35,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v45);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = DefaultAssocLogging::Provider(v13);
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL, v15, v14) )
    {
      v29 = a6;
      v30 = a5;
      v38 = *(const WCHAR **)(v7 + 200);
      v39 = *(const char **)(v7 + 192);
      v32 = *(_DWORD *)(v7 + 184);
      v40 = *(const WCHAR **)(v7 + 176);
      v17 = *((_QWORD *)this + 34);
      v41 = *(const char **)(v7 + 168);
      v24 = *(_DWORD *)(v7 + 160);
      v42 = *(const char **)(v7 + 152);
      v25 = *(_DWORD *)(v7 + 112);
      v43 = *(const WCHAR **)(v7 + 104);
      v26 = *(_DWORD *)(v7 + 80);
      v44 = *(const char **)(v7 + 208);
      v27 = *(_DWORD *)(v7 + 144);
      v33 = *(_QWORD *)(v7 + 136);
      v28 = *(_DWORD *)(v7 + 88);
      v34 = 0x1000000LL;
      v35 = 0x1000000LL;
      v45 = a7;
      v31 = a4;
      v36 = a3;
      v37 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        byte_1806AFBAC,
        (const GUID *)(v17 + 8),
        v16,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v28,
        (const char **)&v33,
        (__int64)&v27,
        &v44,
        (__int64)&v26,
        &v43,
        (__int64)&v25,
        &v42,
        (__int64)&v24,
        &v41,
        &v40,
        (__int64)&v32,
        &v39,
        &v38,
        &v37,
        &v36,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v45);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
