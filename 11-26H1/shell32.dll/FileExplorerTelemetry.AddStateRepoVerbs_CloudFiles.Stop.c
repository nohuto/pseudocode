/*
 * XREFs of ?Stop@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXHH@Z
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645633@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles::Stop(
        FileExplorerTelemetry::AddStateRepoVerbs_CloudFiles *this,
        int a2,
        int a3)
{
  __int64 v3; // rdi
  __int64 v5; // r14
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  const char *v25; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+F0h] [rbp-40h] BYREF
  const char *v31; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v32; // [rsp+100h] [rbp-30h] BYREF
  const char *v33; // [rsp+108h] [rbp-28h] BYREF
  const char *v34; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v35; // [rsp+118h] [rbp-18h] BYREF
  const char *v36; // [rsp+120h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+130h] [rbp+0h] BYREF
  const char **v38; // [rsp+150h] [rbp+20h]
  __int64 v39; // [rsp+158h] [rbp+28h]
  int *v40; // [rsp+160h] [rbp+30h]
  __int64 v41; // [rsp+168h] [rbp+38h]
  DWORD *v42; // [rsp+170h] [rbp+40h]
  __int64 v43; // [rsp+178h] [rbp+48h]
  __int64 *v44; // [rsp+180h] [rbp+50h]
  __int64 v45; // [rsp+188h] [rbp+58h]
  __int64 *v46; // [rsp+190h] [rbp+60h]
  __int64 v47; // [rsp+198h] [rbp+68h]

  v3 = *((_QWORD *)this + 34);
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || v3 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = FileExplorerLogging::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x200000000000LL) )
    {
      v27 = v5;
      v26 = v6;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v47 = 8LL;
      v45 = 8LL;
      v19 = *(_DWORD *)(v18 + 72);
      v46 = &v27;
      v44 = &v26;
      v42 = &v20;
      v40 = &v19;
      v38 = &v25;
      v25 = 0LL;
      v43 = 4LL;
      v41 = 4LL;
      v39 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(v16, byte_1806AE53F, (const GUID *)(v18 + 8), 0LL, 7u, &v37);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = FileExplorerLogging::Provider(v8);
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL, v10, v9) )
    {
      v30 = *(const WCHAR **)(v3 + 200);
      v13 = *((_QWORD *)this + 34);
      v31 = *(const char **)(v3 + 192);
      v21 = *(_DWORD *)(v3 + 184);
      v32 = *(const WCHAR **)(v3 + 176);
      v33 = *(const char **)(v3 + 168);
      v22 = *(_DWORD *)(v3 + 160);
      v34 = *(const char **)(v3 + 152);
      v23 = *(_DWORD *)(v3 + 112);
      v35 = *(const WCHAR **)(v3 + 104);
      v24 = *(_DWORD *)(v3 + 80);
      v36 = *(const char **)(v3 + 208);
      v19 = *(_DWORD *)(v3 + 144);
      v25 = *(const char **)(v3 + 136);
      v20 = *(_DWORD *)(v3 + 88);
      v28 = v5;
      v29 = v6;
      v26 = 0x1000000LL;
      v27 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v11,
        byte_1806AE5D9,
        (const GUID *)(v13 + 8),
        v12,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v20,
        &v25,
        (__int64)&v19,
        &v36,
        (__int64)&v24,
        &v35,
        (__int64)&v23,
        &v34,
        (__int64)&v22,
        &v33,
        &v32,
        (__int64)&v21,
        &v31,
        &v30,
        (__int64)&v29,
        (__int64)&v28);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
