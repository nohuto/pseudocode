/*
 * XREFs of ?StopActivity@SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall FileExplorerTelemetry::SetShowCloudFilesInQuickAccess::StopActivity(
        FileExplorerTelemetry::SetShowCloudFilesInQuickAccess *this)
{
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  int v12; // [rsp+A0h] [rbp-80h] BYREF
  int v13; // [rsp+A4h] [rbp-7Ch] BYREF
  const WCHAR *v14; // [rsp+A8h] [rbp-78h] BYREF
  const char *v15; // [rsp+B0h] [rbp-70h] BYREF
  const WCHAR *v16; // [rsp+B8h] [rbp-68h] BYREF
  const char *v17; // [rsp+C0h] [rbp-60h] BYREF
  const char *v18; // [rsp+C8h] [rbp-58h] BYREF
  const WCHAR *v19; // [rsp+D0h] [rbp-50h] BYREF
  const char *v20; // [rsp+D8h] [rbp-48h] BYREF
  const char *v21; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v22; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v23[6]; // [rsp+F0h] [rbp-30h] BYREF
  DWORD CurrentThreadId; // [rsp+130h] [rbp+10h] BYREF
  int v25; // [rsp+138h] [rbp+18h] BYREF
  __int64 v26; // [rsp+140h] [rbp+20h] BYREF
  int v27; // [rsp+148h] [rbp+28h] BYREF

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v2 + 88) || v2 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = FileExplorerLogging::Provider(v8);
    v10 = (__int64)v9;
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v11 = *((_QWORD *)this + 34);
      v25 = *(_DWORD *)(v11 + 72);
      v26 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v10,
        byte_1806ADE0A,
        (const GUID *)(v11 + 8),
        0LL,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&CurrentThreadId);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v5 = FileExplorerLogging::Provider(v4);
    if ( *(_DWORD *)v5 > 5u && tlgKeywordOn((__int64)v5, 0x400000000000LL, v6, v5) )
    {
      v14 = *(const WCHAR **)(v2 + 200);
      v15 = *(const char **)(v2 + 192);
      CurrentThreadId = *(_DWORD *)(v2 + 184);
      v16 = *(const WCHAR **)(v2 + 176);
      v17 = *(const char **)(v2 + 168);
      v25 = *(_DWORD *)(v2 + 160);
      v18 = *(const char **)(v2 + 152);
      LODWORD(v26) = *(_DWORD *)(v2 + 112);
      v19 = *(const WCHAR **)(v2 + 104);
      v27 = *(_DWORD *)(v2 + 80);
      v20 = *(const char **)(v2 + 208);
      v12 = *(_DWORD *)(v2 + 144);
      v21 = *(const char **)(v2 + 136);
      v13 = *(_DWORD *)(v2 + 88);
      v22 = 0x1000000LL;
      v23[0] = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_1806ADCD4,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v7,
        (__int64)v23,
        (__int64)&v22,
        (__int64)&v13,
        &v21,
        (__int64)&v12,
        &v20,
        (__int64)&v27,
        &v19,
        (__int64)&v26,
        &v18,
        (__int64)&v25,
        &v17,
        &v16,
        (__int64)&CurrentThreadId,
        &v15,
        &v14);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
