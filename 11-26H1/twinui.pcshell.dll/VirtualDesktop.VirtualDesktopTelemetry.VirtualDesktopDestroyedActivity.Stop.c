/*
 * XREFs of ?Stop@VirtualDesktopDestroyedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0W4SwitcherType@3@@Z
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U5@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@74@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopDestroyedActivity::Stop(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3,
        int a4)
{
  ULONG (__cdecl *AddRef)(IUnknown *); // rax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdi
  int v11; // eax
  int *v12; // rdi
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  int v23; // [rsp+20h] [rbp-120h]
  int v24; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v25; // [rsp+C4h] [rbp-7Ch] BYREF
  int v26; // [rsp+C8h] [rbp-78h] BYREF
  int v27; // [rsp+CCh] [rbp-74h] BYREF
  int v28; // [rsp+D0h] [rbp-70h] BYREF
  int v29; // [rsp+D4h] [rbp-6Ch] BYREF
  int v30; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v31; // [rsp+E0h] [rbp-60h] BYREF
  __int128 *v32; // [rsp+E8h] [rbp-58h] BYREF
  __int128 *v33; // [rsp+F0h] [rbp-50h] BYREF
  const WCHAR *v34; // [rsp+F8h] [rbp-48h] BYREF
  const wchar_t *v35; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v36; // [rsp+108h] [rbp-38h] BYREF
  const wchar_t *v37; // [rsp+110h] [rbp-30h] BYREF
  const wchar_t *v38; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v39; // [rsp+120h] [rbp-20h] BYREF
  const wchar_t *v40; // [rsp+128h] [rbp-18h] BYREF
  const wchar_t *v41; // [rsp+130h] [rbp-10h] BYREF
  __int64 v42; // [rsp+138h] [rbp-8h] BYREF
  __int128 v43; // [rsp+140h] [rbp+0h] BYREF
  __int128 v44; // [rsp+150h] [rbp+10h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+160h] [rbp+20h] BYREF
  __int64 *v46; // [rsp+180h] [rbp+40h]
  __int64 v47; // [rsp+188h] [rbp+48h]
  int *v48; // [rsp+190h] [rbp+50h]
  __int64 v49; // [rsp+198h] [rbp+58h]
  DWORD *v50; // [rsp+1A0h] [rbp+60h]
  __int64 v51; // [rsp+1A8h] [rbp+68h]
  __int128 *v52; // [rsp+1B0h] [rbp+70h]
  __int64 v53; // [rsp+1B8h] [rbp+78h]
  __int128 *v54; // [rsp+1C0h] [rbp+80h]
  __int64 v55; // [rsp+1C8h] [rbp+88h]
  int *v56; // [rsp+1D0h] [rbp+90h]
  __int64 v57; // [rsp+1D8h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+C8h]

  AddRef = a2->lpVtbl[1].AddRef;
  v44 = 0LL;
  v43 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IUnknown *, __int128 *))AddRef)(a2, &v44);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      62LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v8,
      v23);
  }
  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v43);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      63LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v9,
      v23);
  }
  v10 = *(_QWORD *)(a1 + 272);
  v11 = *(_DWORD *)(v10 + 72);
  if ( v11 < 0 && (v12 = (int *)(v10 + 80), v11 == v12[2]) && v12 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v14 = WindowManagementLogging::Provider(v13);
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
    {
      v17 = *(_QWORD *)(a1 + 272);
      v32 = &v43;
      v27 = a4;
      v33 = &v44;
      v34 = (const WCHAR *)*((_QWORD *)v12 + 15);
      v35 = (const wchar_t *)*((_QWORD *)v12 + 14);
      v28 = v12[26];
      v36 = (const WCHAR *)*((_QWORD *)v12 + 12);
      v37 = (const wchar_t *)*((_QWORD *)v12 + 11);
      v29 = v12[20];
      v38 = (const wchar_t *)*((_QWORD *)v12 + 9);
      v30 = v12[8];
      v39 = (const WCHAR *)*((_QWORD *)v12 + 3);
      v24 = *v12;
      v40 = (const wchar_t *)*((_QWORD *)v12 + 16);
      v25 = v12[16];
      v41 = (const wchar_t *)*((_QWORD *)v12 + 7);
      v26 = v12[2];
      v42 = 0x1000000LL;
      v31 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v15,
        byte_180869E07,
        (const GUID *)(v17 + 8),
        v16,
        (__int64)&v31,
        (__int64)&v42,
        (__int64)&v26,
        &v41,
        (__int64)&v25,
        &v40,
        (__int64)&v24,
        &v39,
        (__int64)&v30,
        &v38,
        (__int64)&v29,
        &v37,
        &v36,
        (__int64)&v28,
        &v35,
        &v34,
        (__int64 *)&v33,
        (__int64 *)&v32,
        (__int64)&v27);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v19 = WindowManagementLogging::Provider(v18);
    v20 = (__int64)v19;
    if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
    {
      v26 = a4;
      CurrentThreadId = GetCurrentThreadId();
      v22 = *(_QWORD *)(a1 + 272);
      v25 = CurrentThreadId;
      v57 = 4LL;
      v55 = 16LL;
      v24 = *(_DWORD *)(v22 + 72);
      v56 = &v26;
      v54 = &v43;
      v52 = &v44;
      v50 = &v25;
      v48 = &v24;
      v46 = &v31;
      v31 = 50331648LL;
      v53 = 16LL;
      v51 = 4LL;
      v49 = 4LL;
      v47 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(v20, byte_180869F73, (const GUID *)(v22 + 8), 0LL, 8u, &v45);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
}
