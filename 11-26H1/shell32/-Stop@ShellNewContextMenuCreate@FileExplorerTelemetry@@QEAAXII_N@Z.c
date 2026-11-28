/*
 * XREFs of ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII_N@Z @ 0x18002EC68
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18002CDDC (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x180005D4C (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180005D4C.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D764 (-IgnoreCurrentThread@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?zInternalStop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D78C (-zInternalStop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18002F2CC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18007163C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18016F46C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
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
  const struct _tlgProvider_t *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  const struct _tlgProvider_t *v13; // rax
  int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  int v21; // [rsp+D0h] [rbp-70h] BYREF
  int v22; // [rsp+D4h] [rbp-6Ch] BYREF
  int v23; // [rsp+D8h] [rbp-68h] BYREF
  int v24; // [rsp+DCh] [rbp-64h] BYREF
  int v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  __int64 v30; // [rsp+108h] [rbp-38h] BYREF
  __int64 v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  __int64 v33; // [rsp+120h] [rbp-20h] BYREF
  __int64 v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  char v36[32]; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v37; // [rsp+160h] [rbp+20h]
  __int64 v38; // [rsp+168h] [rbp+28h]
  int *v39; // [rsp+170h] [rbp+30h]
  __int64 v40; // [rsp+178h] [rbp+38h]
  DWORD *v41; // [rsp+180h] [rbp+40h]
  __int64 v42; // [rsp+188h] [rbp+48h]
  int *v43; // [rsp+190h] [rbp+50h]
  __int64 v44; // [rsp+198h] [rbp+58h]
  int *v45; // [rsp+1A0h] [rbp+60h]
  __int64 v46; // [rsp+1A8h] [rbp+68h]
  int *v47; // [rsp+1B0h] [rbp+70h]
  __int64 v48; // [rsp+1B8h] [rbp+78h]

  v4 = *((_QWORD *)this + 34);
  v6 = a4;
  v9 = *(_DWORD *)(v4 + 72);
  if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || v4 == -80 )
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = FileExplorerLogging::Provider();
    if ( *(_DWORD *)v10 > 5u
      && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
    {
      v21 = v6;
      v20 = a3;
      v19 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v18 = CurrentThreadId;
      v48 = 4LL;
      v46 = 4LL;
      v17 = *(_DWORD *)(v12 + 72);
      v47 = &v21;
      v45 = &v20;
      v43 = &v19;
      v41 = &v18;
      v39 = &v17;
      v37 = &v26;
      v26 = 0LL;
      v44 = 4LL;
      v42 = 4LL;
      v40 = 4LL;
      v38 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (int)v10,
        (int)&dword_1806A88E2,
        v12 + 8,
        0,
        8u,
        (PEVENT_DATA_DESCRIPTOR)v36);
    }
  }
  else
  {
    wil::ActivityBase<DesktopWallpaperProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v13 = FileExplorerLogging::Provider();
    if ( *(_DWORD *)v13 > 5u && (unsigned __int8)tlgKeywordOn(v13, 0x400000000000LL) )
    {
      v27 = *(_QWORD *)(v4 + 200);
      v28 = *(_QWORD *)(v4 + 192);
      v16 = *((_QWORD *)this + 34);
      v25 = *(_DWORD *)(v4 + 184);
      v29 = *(_QWORD *)(v4 + 176);
      v30 = *(_QWORD *)(v4 + 168);
      v17 = *(_DWORD *)(v4 + 160);
      v31 = *(_QWORD *)(v4 + 152);
      v18 = *(_DWORD *)(v4 + 112);
      v32 = *(_QWORD *)(v4 + 104);
      v19 = *(_DWORD *)(v4 + 80);
      v33 = *(_QWORD *)(v4 + 208);
      v20 = *(_DWORD *)(v4 + 144);
      v34 = *(_QWORD *)(v4 + 136);
      v21 = *(_DWORD *)(v4 + 88);
      v22 = v6;
      v23 = a3;
      v24 = a2;
      v35 = 0x1000000LL;
      v26 = 0LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        (int)&dword_1806A896C,
        v16 + 8,
        v15,
        (__int64)&v26,
        (__int64)&v35,
        (__int64)&v21,
        (const char **)&v34,
        (__int64)&v20,
        (const char **)&v33,
        (__int64)&v19,
        (const WCHAR **)&v32,
        (__int64)&v18,
        (const char **)&v31,
        (__int64)&v17,
        (const char **)&v30,
        (const WCHAR **)&v29,
        (__int64)&v25,
        (const char **)&v28,
        (const WCHAR **)&v27,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
