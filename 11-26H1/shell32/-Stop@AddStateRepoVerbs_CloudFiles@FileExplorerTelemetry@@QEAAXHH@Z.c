/*
 * XREFs of ?Stop@AddStateRepoVerbs_CloudFiles@FileExplorerTelemetry@@QEAAXHH@Z @ 0x1805B7C1C
 * Callers:
 *     ?AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ @ 0x180051FB8 (-AddCloudFilesVerbs@CRegistryVerbArray@@AEAAJXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180004068 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@4545645633@Z @ 0x180004A98 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180004A98.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D764 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v19; // [rsp+B4h] [rbp-7Ch] BYREF
  int v20; // [rsp+B8h] [rbp-78h] BYREF
  int v21; // [rsp+BCh] [rbp-74h] BYREF
  int v22; // [rsp+C0h] [rbp-70h] BYREF
  int v23; // [rsp+C4h] [rbp-6Ch] BYREF
  const char *v24; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v29; // [rsp+F0h] [rbp-40h] BYREF
  const char *v30; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v31; // [rsp+100h] [rbp-30h] BYREF
  const char *v32; // [rsp+108h] [rbp-28h] BYREF
  const char *v33; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v34; // [rsp+118h] [rbp-18h] BYREF
  const char *v35; // [rsp+120h] [rbp-10h] BYREF
  char v36[32]; // [rsp+130h] [rbp+0h] BYREF
  const char **v37; // [rsp+150h] [rbp+20h]
  __int64 v38; // [rsp+158h] [rbp+28h]
  int *v39; // [rsp+160h] [rbp+30h]
  __int64 v40; // [rsp+168h] [rbp+38h]
  DWORD *v41; // [rsp+170h] [rbp+40h]
  __int64 v42; // [rsp+178h] [rbp+48h]
  __int64 *v43; // [rsp+180h] [rbp+50h]
  __int64 v44; // [rsp+188h] [rbp+58h]
  __int64 *v45; // [rsp+190h] [rbp+60h]
  __int64 v46; // [rsp+198h] [rbp+68h]

  v3 = *((_QWORD *)this + 34);
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)(v3 + 72);
  if ( v7 >= 0 || v7 != *(_DWORD *)(v3 + 88) || v3 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = FileExplorerLogging::Provider(v13);
    v15 = (__int64)v14;
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x200000000000LL) )
    {
      v26 = v5;
      v25 = v6;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v19 = CurrentThreadId;
      v46 = 8LL;
      v44 = 8LL;
      v18 = *(_DWORD *)(v17 + 72);
      v45 = &v26;
      v43 = &v25;
      v41 = &v19;
      v39 = &v18;
      v37 = &v24;
      v24 = 0LL;
      v42 = 4LL;
      v40 = 4LL;
      v38 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(
        v15,
        byte_1806AE53F,
        (const GUID *)(v17 + 8),
        0LL,
        7u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = FileExplorerLogging::Provider(v8);
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL) )
    {
      v29 = *(const WCHAR **)(v3 + 200);
      v12 = *((_QWORD *)this + 34);
      v30 = *(const char **)(v3 + 192);
      v20 = *(_DWORD *)(v3 + 184);
      v31 = *(const WCHAR **)(v3 + 176);
      v32 = *(const char **)(v3 + 168);
      v21 = *(_DWORD *)(v3 + 160);
      v33 = *(const char **)(v3 + 152);
      v22 = *(_DWORD *)(v3 + 112);
      v34 = *(const WCHAR **)(v3 + 104);
      v23 = *(_DWORD *)(v3 + 80);
      v35 = *(const char **)(v3 + 208);
      v18 = *(_DWORD *)(v3 + 144);
      v24 = *(const char **)(v3 + 136);
      v19 = *(_DWORD *)(v3 + 88);
      v27 = v5;
      v28 = v6;
      v25 = 0x1000000LL;
      v26 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v10,
        byte_1806AE5D9,
        (const GUID *)(v12 + 8),
        v11,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v19,
        &v24,
        (__int64)&v18,
        &v35,
        (__int64)&v23,
        &v34,
        (__int64)&v22,
        &v33,
        (__int64)&v21,
        &v32,
        &v31,
        (__int64)&v20,
        &v30,
        &v29,
        (__int64)&v28,
        (__int64)&v27);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
