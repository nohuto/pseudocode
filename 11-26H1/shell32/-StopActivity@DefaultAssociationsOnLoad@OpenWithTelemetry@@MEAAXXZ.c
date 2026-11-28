/*
 * XREFs of ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x180163F40
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180004784 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180004784.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000A7B8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801642C0 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity(
        OpenWithTelemetry::DefaultAssociationsOnLoad *this)
{
  __int64 v2; // rdi
  int v3; // eax
  const struct _tlgProvider_t *v4; // r9
  const struct _tlgProvider_t *v5; // rdi
  __int64 v6; // r8
  int v7; // [rsp+C0h] [rbp-80h] BYREF
  int v8; // [rsp+C4h] [rbp-7Ch] BYREF
  int v9; // [rsp+C8h] [rbp-78h] BYREF
  int v10; // [rsp+CCh] [rbp-74h] BYREF
  const char *v11; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v12; // [rsp+D8h] [rbp-68h] BYREF
  const char *v13; // [rsp+E0h] [rbp-60h] BYREF
  const WCHAR *v14; // [rsp+E8h] [rbp-58h] BYREF
  const char *v15; // [rsp+F0h] [rbp-50h] BYREF
  const char *v16; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v17; // [rsp+100h] [rbp-40h] BYREF
  const char *v18; // [rsp+108h] [rbp-38h] BYREF
  const char *v19; // [rsp+110h] [rbp-30h] BYREF
  __int64 v20; // [rsp+118h] [rbp-28h] BYREF
  __int64 v21[6]; // [rsp+120h] [rbp-20h] BYREF
  DWORD CurrentThreadId; // [rsp+160h] [rbp+20h] BYREF
  int v23; // [rsp+168h] [rbp+28h] BYREF
  __int64 v24; // [rsp+170h] [rbp+30h] BYREF
  int v25; // [rsp+178h] [rbp+38h] BYREF

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || v2 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = OpenWithLogging::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v6 = *((_QWORD *)this + 34);
      v23 = *(_DWORD *)(v6 + 72);
      v24 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v5,
        byte_1806AF1F3,
        (const GUID *)(v6 + 8),
        0LL,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&CurrentThreadId);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v4 = OpenWithLogging::Provider();
    if ( *(_DWORD *)v4 > 5u )
    {
      v11 = *(const char **)(v2 + 128);
      CurrentThreadId = *(_DWORD *)(v2 + 148);
      v23 = *(_DWORD *)(v2 + 96);
      v12 = *(const WCHAR **)(v2 + 200);
      v13 = *(const char **)(v2 + 192);
      LODWORD(v24) = *(_DWORD *)(v2 + 184);
      v14 = *(const WCHAR **)(v2 + 176);
      v15 = *(const char **)(v2 + 168);
      v25 = *(_DWORD *)(v2 + 160);
      v16 = *(const char **)(v2 + 152);
      v7 = *(_DWORD *)(v2 + 112);
      v17 = *(const WCHAR **)(v2 + 104);
      v8 = *(_DWORD *)(v2 + 80);
      v18 = *(const char **)(v2 + 208);
      v9 = *(_DWORD *)(v2 + 144);
      v19 = *(const char **)(v2 + 136);
      v10 = *(_DWORD *)(v2 + 88);
      v20 = 0x1000000LL;
      v21[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (__int64)v4,
        byte_1806AF24D,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        (__int64)v4,
        (__int64)v21,
        (__int64)&v20,
        (__int64)&v10,
        &v19,
        (__int64)&v9,
        &v18,
        (__int64)&v8,
        &v17,
        (__int64)&v7,
        &v16,
        (__int64)&v25,
        &v15,
        &v14,
        (__int64)&v24,
        &v13,
        &v12,
        (__int64)&v23,
        (__int64)&CurrentThreadId,
        &v11);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
