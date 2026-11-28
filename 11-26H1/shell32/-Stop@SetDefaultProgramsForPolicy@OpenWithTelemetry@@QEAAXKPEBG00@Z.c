/*
 * XREFs of ?Stop@SetDefaultProgramsForPolicy@OpenWithTelemetry@@QEAAXKPEBG00@Z @ 0x1805C0604
 * Callers:
 *     ?ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1802017AC (-ApplyDefaultAssociationsXmlForPolicy@@YAJPEAUIStream@@W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U?$_tlgWrapSz@G@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44AEBU?$_tlgWrapSz@G@@55@Z @ 0x180002B58 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U-$_tlgWrapSz@G@@U3@U3@@-$_tlgW.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U4@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564666@Z @ 0x18000410C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_18000410C.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801642C0 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramsForPolicy::Stop(
        OpenWithTelemetry::SetDefaultProgramsForPolicy *this,
        int a2,
        const char *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 v5; // rdi
  int v10; // eax
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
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
  const char *v28; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v31; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v32; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v33; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v34; // [rsp+110h] [rbp-30h] BYREF
  const char *v35; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v36; // [rsp+120h] [rbp-20h] BYREF
  const char *v37; // [rsp+128h] [rbp-18h] BYREF
  const char *v38; // [rsp+130h] [rbp-10h] BYREF
  const WCHAR *v39; // [rsp+138h] [rbp-8h] BYREF
  int v40; // [rsp+170h] [rbp+30h] BYREF

  v5 = *((_QWORD *)this + 34);
  v10 = *(_DWORD *)(v5 + 72);
  if ( v10 >= 0 || v10 != *(_DWORD *)(v5 + 88) || v5 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = OpenWithLogging::Provider(v15);
    v17 = (__int64)v16;
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
    {
      v30 = (__int64)a5;
      v29 = (__int64)a4;
      v28 = a3;
      v40 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v22 = CurrentThreadId;
      v21 = *(_DWORD *)(v19 + 72);
      v27 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v17,
        (__int64)&unk_1806AEA57,
        v19 + 8,
        v20,
        (__int64)&v27,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v40,
        &v28,
        &v29,
        &v30);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v12 = OpenWithLogging::Provider(v11);
    if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
    {
      v34 = *(const WCHAR **)(v5 + 200);
      v35 = *(const char **)(v5 + 192);
      v23 = *(_DWORD *)(v5 + 184);
      v14 = *((_QWORD *)this + 34);
      v36 = *(const WCHAR **)(v5 + 176);
      v37 = *(const char **)(v5 + 168);
      v24 = *(_DWORD *)(v5 + 160);
      v38 = *(const char **)(v5 + 152);
      v25 = *(_DWORD *)(v5 + 112);
      v39 = *(const WCHAR **)(v5 + 104);
      v26 = *(_DWORD *)(v5 + 80);
      v27 = *(_QWORD *)(v5 + 208);
      v21 = *(_DWORD *)(v5 + 144);
      v28 = *(const char **)(v5 + 136);
      v22 = *(_DWORD *)(v5 + 88);
      v31 = a5;
      v32 = a4;
      v33 = (const WCHAR *)a3;
      v40 = a2;
      v29 = 0x1000000LL;
      v30 = 2048LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v13,
        byte_1806AEADC,
        (const GUID *)(v14 + 8),
        v13,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v22,
        &v28,
        (__int64)&v21,
        (const char **)&v27,
        (__int64)&v26,
        &v39,
        (__int64)&v25,
        &v38,
        (__int64)&v24,
        &v37,
        &v36,
        (__int64)&v23,
        &v35,
        &v34,
        (__int64)&v40,
        &v33,
        &v32,
        &v31);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
