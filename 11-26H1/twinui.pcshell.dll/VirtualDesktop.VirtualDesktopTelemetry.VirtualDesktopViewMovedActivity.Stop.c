/*
 * XREFs of ?Stop@VirtualDesktopViewMovedActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?MoveViewToDesktopFromApiInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?MoveViewToDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@6@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopViewMovedActivity *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  int v5; // eax
  void (__fastcall *v6)(struct IApplicationView *, LPVOID *); // rsi
  __int64 v7; // rdi
  int v8; // eax
  int *v9; // rdi
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rsi
  const WCHAR *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // rdi
  const WCHAR *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+20h] [rbp-110h]
  int v22; // [rsp+B0h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+B4h] [rbp-7Ch] BYREF
  int v24; // [rsp+B8h] [rbp-78h] BYREF
  int v25; // [rsp+BCh] [rbp-74h] BYREF
  int v26; // [rsp+C0h] [rbp-70h] BYREF
  int v27; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v28; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v29; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+D8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-48h]
  __int64 v33; // [rsp+F0h] [rbp-40h]
  const WCHAR *v34; // [rsp+F8h] [rbp-38h] BYREF
  __int128 *v35; // [rsp+100h] [rbp-30h] BYREF
  const WCHAR *v36; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v37; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v38; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v39; // [rsp+120h] [rbp-10h] BYREF
  const wchar_t *v40; // [rsp+128h] [rbp-8h] BYREF
  const WCHAR *v41; // [rsp+130h] [rbp+0h] BYREF
  const wchar_t *v42; // [rsp+138h] [rbp+8h] BYREF
  __int128 v43; // [rsp+140h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+48h]

  v43 = 0LL;
  pv = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v5 = (*(__int64 (__fastcall **)(struct IVirtualDesktop *, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v43);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      111LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\VirtualDesktopTelemetry.h",
      (const char *)(unsigned int)v5,
      v21);
  }
  v6 = *(void (__fastcall **)(struct IApplicationView *, LPVOID *))(*(_QWORD *)a2 + 136LL);
  v32 = -1LL;
  v33 = -1LL;
  v6(a2, &pv);
  v7 = *((_QWORD *)this + 34);
  v8 = *(_DWORD *)(v7 + 72);
  if ( v8 < 0 && (v9 = (int *)(v7 + 80), v8 == v9[2]) && v9 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = WindowManagementLogging::Provider(v10);
    v12 = (__int64)v11;
    if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      v13 = &pvData;
      if ( pv )
      {
        v13 = (const WCHAR *)pv;
      }
      v34 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(v13);
      v35 = &v43;
      v36 = (const WCHAR *)*((_QWORD *)v9 + 15);
      v37 = (const wchar_t *)*((_QWORD *)v9 + 14);
      v24 = v9[26];
      v38 = (const WCHAR *)*((_QWORD *)v9 + 12);
      v39 = (const wchar_t *)*((_QWORD *)v9 + 11);
      v25 = v9[20];
      v40 = (const wchar_t *)*((_QWORD *)v9 + 9);
      v26 = v9[8];
      v41 = (const WCHAR *)*((_QWORD *)v9 + 3);
      v27 = *v9;
      v42 = (const wchar_t *)*((_QWORD *)v9 + 16);
      v22 = v9[16];
      v28 = *((_QWORD *)v9 + 7);
      CurrentThreadId = v9[2];
      v29 = 0x1000000LL;
      v30 = 2197815296LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v12,
        byte_18086AD47,
        (const GUID *)(*((_QWORD *)this + 34) + 8LL),
        v14,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&CurrentThreadId,
        (const wchar_t **)&v28,
        (__int64)&v22,
        &v42,
        (__int64)&v27,
        &v41,
        (__int64)&v26,
        &v40,
        (__int64)&v25,
        &v39,
        &v38,
        (__int64)&v24,
        &v37,
        &v36,
        (__int64 *)&v35,
        &v34);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v16 = WindowManagementLogging::Provider(v15);
    v17 = (__int64)v16;
    if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
    {
      v18 = &pvData;
      if ( pv )
      {
        v18 = (const WCHAR *)pv;
      }
      v30 = (__int64)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(v18);
      v29 = (__int64)&v43;
      CurrentThreadId = GetCurrentThreadId();
      v19 = *((_QWORD *)this + 34);
      v22 = *(_DWORD *)(v19 + 72);
      v28 = 2197815296LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v17,
        byte_18086AE99,
        (const GUID *)(v19 + 8),
        v20,
        (__int64)&v28,
        (__int64)&v22,
        (__int64)&CurrentThreadId,
        &v29,
        (const WCHAR **)&v30);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
}
