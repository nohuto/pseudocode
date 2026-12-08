/*
 * XREFs of ?Stop@VirtualDesktopSwitchedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@0W4SwitcherType@3@@Z
 * Callers:
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U5@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@7444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U3@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@5444@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchedActivity::Stop(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(__int64, GUID *, __int64 *),
        int a4)
{
  int v8; // eax
  int v9; // eax
  __int64 (__fastcall **v10)(__int64, GUID *, __int64 *); // rax
  int v11; // eax
  int v12; // eax
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdi
  int v18; // eax
  int *v19; // rdi
  __int64 v20; // rcx
  const struct _tlgProvider_t *v21; // rax
  __int64 v22; // r9
  __int64 v23; // rcx
  const struct _tlgProvider_t *v24; // rax
  __int64 v25; // rdi
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // [rsp+20h] [rbp-130h]
  int v29; // [rsp+D0h] [rbp-80h] BYREF
  int v30; // [rsp+D4h] [rbp-7Ch] BYREF
  int v31; // [rsp+D8h] [rbp-78h] BYREF
  DWORD CurrentThreadId; // [rsp+DCh] [rbp-74h] BYREF
  int v33; // [rsp+E0h] [rbp-70h] BYREF
  int v34; // [rsp+E4h] [rbp-6Ch] BYREF
  int v35; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v36; // [rsp+F0h] [rbp-60h] BYREF
  int v37; // [rsp+F8h] [rbp-58h] BYREF
  int v38; // [rsp+FCh] [rbp-54h] BYREF
  int v39; // [rsp+100h] [rbp-50h] BYREF
  int v40; // [rsp+104h] [rbp-4Ch] BYREF
  __int64 v41; // [rsp+108h] [rbp-48h] BYREF
  __int64 v42; // [rsp+110h] [rbp-40h] BYREF
  __int64 v43; // [rsp+118h] [rbp-38h] BYREF
  __int128 *v44; // [rsp+120h] [rbp-30h] BYREF
  __int128 *v45; // [rsp+128h] [rbp-28h] BYREF
  const WCHAR *v46; // [rsp+130h] [rbp-20h] BYREF
  const wchar_t *v47; // [rsp+138h] [rbp-18h] BYREF
  const WCHAR *v48; // [rsp+140h] [rbp-10h] BYREF
  const wchar_t *v49; // [rsp+148h] [rbp-8h] BYREF
  const wchar_t *v50; // [rsp+150h] [rbp+0h] BYREF
  const WCHAR *v51; // [rsp+158h] [rbp+8h] BYREF
  const wchar_t *v52; // [rsp+160h] [rbp+10h] BYREF
  __int128 v53; // [rsp+168h] [rbp+18h] BYREF
  __int128 v54; // [rsp+178h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+68h]

  v54 = 0LL;
  v53 = 0LL;
  v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int128 *))(*a2)[4])(a2, &v54);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      78LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v8,
      v28);
  }
  v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int128 *))(*a3)[4])(a3, &v53);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      79LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v9,
      v28);
  }
  v30 = 0;
  v29 = 0;
  v10 = *a3;
  v36 = 0LL;
  v11 = (*v10)((__int64)a3, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v36);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      83LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v11,
      v28);
  }
  v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 56LL))(v36, &v29);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      84LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v12,
      v28);
  }
  v13 = **a2;
  v14 = v36;
  v36 = 0LL;
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = v13(a2, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v36);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      85LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v15,
      v28);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v36 + 56LL))(v36, &v30);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      86LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v16,
      v28);
  }
  v17 = *(_QWORD *)(a1 + 272);
  v18 = *(_DWORD *)(v17 + 72);
  if ( v18 < 0 && (v19 = (int *)(v17 + 80), v18 == v19[2]) && v19 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v21 = WindowManagementLogging::Provider(v20);
    if ( *(_DWORD *)v21 > 5u && tlgKeywordOn((__int64)v21, 0x400000000000LL) )
    {
      v37 = v29;
      v38 = v30;
      v39 = a4;
      v44 = &v53;
      v45 = &v54;
      v46 = (const WCHAR *)*((_QWORD *)v19 + 15);
      v47 = (const wchar_t *)*((_QWORD *)v19 + 14);
      v40 = v19[26];
      v48 = (const WCHAR *)*((_QWORD *)v19 + 12);
      v49 = (const wchar_t *)*((_QWORD *)v19 + 11);
      v31 = v19[20];
      v50 = (const wchar_t *)*((_QWORD *)v19 + 9);
      CurrentThreadId = v19[8];
      v51 = (const WCHAR *)*((_QWORD *)v19 + 3);
      v33 = *v19;
      v52 = (const wchar_t *)*((_QWORD *)v19 + 16);
      v34 = v19[16];
      v41 = *((_QWORD *)v19 + 7);
      v35 = v19[2];
      v42 = 0x1000000LL;
      v43 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v22,
        byte_18086A72A,
        (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL),
        v22,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v35,
        (const wchar_t **)&v41,
        (__int64)&v34,
        &v52,
        (__int64)&v33,
        &v51,
        (__int64)&CurrentThreadId,
        &v50,
        (__int64)&v31,
        &v49,
        &v48,
        (__int64)&v40,
        &v47,
        &v46,
        (__int64 *)&v45,
        (__int64 *)&v44,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(a1);
    v24 = WindowManagementLogging::Provider(v23);
    v25 = (__int64)v24;
    if ( *(_DWORD *)v24 > 5u && tlgKeywordOn((__int64)v24, 0x400000000000LL) )
    {
      v35 = v29;
      v34 = v30;
      v33 = a4;
      v43 = (__int64)&v53;
      v42 = (__int64)&v54;
      CurrentThreadId = GetCurrentThreadId();
      v26 = *(_QWORD *)(a1 + 272);
      v31 = *(_DWORD *)(v26 + 72);
      v41 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v25,
        byte_18086A8B2,
        (const GUID *)(v26 + 8),
        v27,
        (__int64)&v41,
        (__int64)&v31,
        (__int64)&CurrentThreadId,
        &v42,
        &v43,
        (__int64)&v33,
        (__int64)&v34,
        (__int64)&v35);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(a1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
}
