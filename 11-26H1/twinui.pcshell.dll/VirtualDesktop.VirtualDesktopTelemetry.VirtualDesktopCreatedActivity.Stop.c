/*
 * XREFs of ?Stop@VirtualDesktopCreatedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@W4SwitcherType@3@@Z
 * Callers:
 *     ?CreateDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@44@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopCreatedActivity::Stop(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4)
{
  __int64 (__fastcall *v7)(__int64, __int128 *); // rax
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v23; // r8
  int v24; // [rsp+20h] [rbp-120h]
  int v25; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v26; // [rsp+C4h] [rbp-7Ch] BYREF
  int v27; // [rsp+C8h] [rbp-78h] BYREF
  int v28; // [rsp+CCh] [rbp-74h] BYREF
  int v29; // [rsp+D0h] [rbp-70h] BYREF
  int v30; // [rsp+D4h] [rbp-6Ch] BYREF
  int v31; // [rsp+D8h] [rbp-68h] BYREF
  int v32; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-60h] BYREF
  __int128 *v34; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v35; // [rsp+F0h] [rbp-50h] BYREF
  const wchar_t *v36; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v37; // [rsp+100h] [rbp-40h] BYREF
  const wchar_t *v38; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v39; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v40; // [rsp+118h] [rbp-28h] BYREF
  const wchar_t *v41; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v42; // [rsp+128h] [rbp-18h] BYREF
  __int64 v43; // [rsp+130h] [rbp-10h] BYREF
  __int128 v44; // [rsp+138h] [rbp-8h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+150h] [rbp+10h] BYREF
  __int64 *v46; // [rsp+170h] [rbp+30h]
  __int64 v47; // [rsp+178h] [rbp+38h]
  int *v48; // [rsp+180h] [rbp+40h]
  __int64 v49; // [rsp+188h] [rbp+48h]
  DWORD *v50; // [rsp+190h] [rbp+50h]
  __int64 v51; // [rsp+198h] [rbp+58h]
  __int128 *v52; // [rsp+1A0h] [rbp+60h]
  __int64 v53; // [rsp+1A8h] [rbp+68h]
  int *v54; // [rsp+1B0h] [rbp+70h]
  __int64 v55; // [rsp+1B8h] [rbp+78h]
  int *v56; // [rsp+1C0h] [rbp+80h]
  __int64 v57; // [rsp+1C8h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+C8h]

  v7 = *(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 32LL);
  v44 = 0LL;
  v8 = v7(a2, &v44);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      47LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v8,
      v24);
  }
  v9 = *(_QWORD *)(a1 + 272);
  v10 = *(_DWORD *)(v9 + 72);
  if ( v10 < 0 && (v11 = v9 + 80, v10 == *(_DWORD *)(v11 + 8)) && v11 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v13 = WindowManagementLogging::Provider(v12);
    v14 = (__int64)v13;
    if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
    {
      v15 = *a3;
      v29 = a4;
      v30 = (*(__int64 (__fastcall **)(__int64 *))(v15 + 24))(a3);
      v16 = *(_QWORD *)(a1 + 272);
      v34 = &v44;
      v35 = *(const WCHAR **)(v11 + 120);
      v36 = *(const wchar_t **)(v11 + 112);
      v31 = *(_DWORD *)(v11 + 104);
      v37 = *(const WCHAR **)(v11 + 96);
      v38 = *(const wchar_t **)(v11 + 88);
      v32 = *(_DWORD *)(v11 + 80);
      v39 = *(const wchar_t **)(v11 + 72);
      v25 = *(_DWORD *)(v11 + 32);
      v40 = *(const WCHAR **)(v11 + 24);
      v26 = *(_DWORD *)v11;
      v41 = *(const wchar_t **)(v11 + 128);
      v27 = *(_DWORD *)(v11 + 64);
      v42 = *(const wchar_t **)(v11 + 56);
      v28 = *(_DWORD *)(v11 + 8);
      v43 = 0x1000000LL;
      v33 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        byte_18086A008,
        (const GUID *)(v16 + 8),
        v17,
        (__int64)&v33,
        (__int64)&v43,
        (__int64)&v28,
        &v42,
        (__int64)&v27,
        &v41,
        (__int64)&v26,
        &v40,
        (__int64)&v25,
        &v39,
        (__int64)&v32,
        &v38,
        &v37,
        (__int64)&v31,
        &v36,
        &v35,
        (__int64 *)&v34,
        (__int64)&v30,
        (__int64)&v29);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v19 = WindowManagementLogging::Provider(v18);
    v20 = (__int64)v19;
    if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v21 = *a3;
      v28 = a4;
      v27 = (*(__int64 (__fastcall **)(__int64 *))(v21 + 24))(a3);
      CurrentThreadId = GetCurrentThreadId();
      v23 = *(_QWORD *)(a1 + 272);
      v26 = CurrentThreadId;
      v57 = 4LL;
      v55 = 4LL;
      v25 = *(_DWORD *)(v23 + 72);
      v56 = &v28;
      v54 = &v27;
      v52 = &v44;
      v50 = &v26;
      v48 = &v25;
      v46 = &v33;
      v33 = 50331648LL;
      v53 = 16LL;
      v51 = 4LL;
      v49 = 4LL;
      v47 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(v20, byte_18086A162, (const GUID *)(v23 + 8), 0LL, 8u, &v45);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
