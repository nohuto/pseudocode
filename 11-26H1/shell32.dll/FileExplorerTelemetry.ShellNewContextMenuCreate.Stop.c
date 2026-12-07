/*
 * XREFs of ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall FileExplorerTelemetry::ShellNewContextMenuCreate::Stop(
        FileExplorerTelemetry::ShellNewContextMenuCreate *this,
        int a2,
        int a3,
        unsigned __int8 a4)
{
  __int64 v4; // rdi
  int v6; // r14d
  int v9; // eax
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r8
  int v20; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+C4h] [rbp-7Ch] BYREF
  int v22; // [rsp+C8h] [rbp-78h] BYREF
  int v23; // [rsp+CCh] [rbp-74h] BYREF
  int v24; // [rsp+D0h] [rbp-70h] BYREF
  int v25; // [rsp+D4h] [rbp-6Ch] BYREF
  int v26; // [rsp+D8h] [rbp-68h] BYREF
  int v27; // [rsp+DCh] [rbp-64h] BYREF
  int v28; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+100h] [rbp-40h] BYREF
  __int64 v33; // [rsp+108h] [rbp-38h] BYREF
  __int64 v34; // [rsp+110h] [rbp-30h] BYREF
  __int64 v35; // [rsp+118h] [rbp-28h] BYREF
  __int64 v36; // [rsp+120h] [rbp-20h] BYREF
  __int64 v37; // [rsp+128h] [rbp-18h] BYREF
  __int64 v38; // [rsp+130h] [rbp-10h] BYREF
  _EVENT_DATA_DESCRIPTOR v39; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v40; // [rsp+160h] [rbp+20h]
  __int64 v41; // [rsp+168h] [rbp+28h]
  int *v42; // [rsp+170h] [rbp+30h]
  __int64 v43; // [rsp+178h] [rbp+38h]
  DWORD *v44; // [rsp+180h] [rbp+40h]
  __int64 v45; // [rsp+188h] [rbp+48h]
  int *v46; // [rsp+190h] [rbp+50h]
  __int64 v47; // [rsp+198h] [rbp+58h]
  int *v48; // [rsp+1A0h] [rbp+60h]
  __int64 v49; // [rsp+1A8h] [rbp+68h]
  int *v50; // [rsp+1B0h] [rbp+70h]
  __int64 v51; // [rsp+1B8h] [rbp+78h]

  v4 = *((_QWORD *)this + 34);
  v6 = a4;
  v9 = *(_DWORD *)(v4 + 72);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || v4 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = FileExplorerLogging::Provider(v10);
    if ( *(_DWORD *)v11 > 5u
      && (*((_QWORD *)v11 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v11 + 3) & 0x400000000000LL) == *((_QWORD *)v11 + 3) )
    {
      v24 = v6;
      v23 = a3;
      v22 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      v21 = CurrentThreadId;
      v51 = 4LL;
      v49 = 4LL;
      v20 = *(_DWORD *)(v13 + 72);
      v50 = &v24;
      v48 = &v23;
      v46 = &v22;
      v44 = &v21;
      v42 = &v20;
      v40 = &v29;
      v29 = 0LL;
      v47 = 4LL;
      v45 = 4LL;
      v43 = 4LL;
      v41 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)v11,
        (unsigned __int8 *)dword_1806A88E2,
        (const GUID *)(v13 + 8),
        0LL,
        8u,
        &v39);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = FileExplorerLogging::Provider(v14);
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL, v16, v15) )
    {
      v30 = *(_QWORD *)(v4 + 200);
      v31 = *(_QWORD *)(v4 + 192);
      v19 = *((_QWORD *)this + 34);
      v28 = *(_DWORD *)(v4 + 184);
      v32 = *(_QWORD *)(v4 + 176);
      v33 = *(_QWORD *)(v4 + 168);
      v20 = *(_DWORD *)(v4 + 160);
      v34 = *(_QWORD *)(v4 + 152);
      v21 = *(_DWORD *)(v4 + 112);
      v35 = *(_QWORD *)(v4 + 104);
      v22 = *(_DWORD *)(v4 + 80);
      v36 = *(_QWORD *)(v4 + 208);
      v23 = *(_DWORD *)(v4 + 144);
      v37 = *(_QWORD *)(v4 + 136);
      v24 = *(_DWORD *)(v4 + 88);
      v25 = v6;
      v26 = a3;
      v27 = a2;
      v38 = 0x1000000LL;
      v29 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v17,
        (unsigned __int8 *)dword_1806A896C,
        (const GUID *)(v19 + 8),
        v18,
        (__int64)&v29,
        (__int64)&v38,
        (__int64)&v24,
        (const char **)&v37,
        (__int64)&v23,
        (const char **)&v36,
        (__int64)&v22,
        (const WCHAR **)&v35,
        (__int64)&v21,
        (const char **)&v34,
        (__int64)&v20,
        (const char **)&v33,
        (const WCHAR **)&v32,
        (__int64)&v28,
        (const char **)&v31,
        (const WCHAR **)&v30,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v25);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
