/*
 * XREFs of ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z
 * Callers:
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByRef@$0BA@@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByRef@$0BA@@@6@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?CensorAppID@VirtualDesktopTelemetry@VirtualDesktop@@CAPEBGPEBG@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VTaskFlowDataEngineTelemetry@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *this,
        const unsigned __int16 *a2,
        struct IVirtualDesktop *a3)
{
  __int64 v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  int v22; // [rsp+BCh] [rbp-74h] BYREF
  int v23; // [rsp+C0h] [rbp-70h] BYREF
  int v24; // [rsp+C4h] [rbp-6Ch] BYREF
  __int64 v25; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+E0h] [rbp-50h] BYREF
  __int128 *v29; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+F0h] [rbp-40h] BYREF
  const wchar_t *v31; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v32; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v33; // [rsp+108h] [rbp-28h] BYREF
  const wchar_t *v34; // [rsp+110h] [rbp-20h] BYREF
  const WCHAR *v35; // [rsp+118h] [rbp-18h] BYREF
  const wchar_t *v36; // [rsp+120h] [rbp-10h] BYREF
  __int128 v37; // [rsp+128h] [rbp-8h] BYREF

  v37 = 0LL;
  if ( a3 )
  {
    (*(void (__fastcall **)(struct IVirtualDesktop *, __int128 *))(*(_QWORD *)a3 + 32LL))(a3, &v37);
  }
  v5 = *((_QWORD *)this + 34);
  v6 = *(_DWORD *)(v5 + 72);
  if ( v6 < 0 && (v7 = (int *)(v5 + 80), v6 == v7[2]) && v7 )
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v9 = WindowManagementLogging::Provider(v8);
    v10 = (__int64)v9;
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v28 = VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(a2);
      v11 = *((_QWORD *)this + 34);
      v29 = &v37;
      v30 = (const WCHAR *)*((_QWORD *)v7 + 15);
      v31 = (const wchar_t *)*((_QWORD *)v7 + 14);
      v21 = v7[26];
      v32 = (const WCHAR *)*((_QWORD *)v7 + 12);
      v33 = (const wchar_t *)*((_QWORD *)v7 + 11);
      v22 = v7[20];
      v34 = (const wchar_t *)*((_QWORD *)v7 + 9);
      v23 = v7[8];
      v35 = (const WCHAR *)*((_QWORD *)v7 + 3);
      v24 = *v7;
      v36 = (const wchar_t *)*((_QWORD *)v7 + 16);
      v19 = v7[16];
      v25 = *((_QWORD *)v7 + 7);
      v20 = v7[2];
      v27 = 2197815296LL;
      v26 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v10,
        byte_18086BB82,
        (const GUID *)(v11 + 8),
        v12,
        (__int64)&v27,
        (__int64)&v26,
        (__int64)&v20,
        (const wchar_t **)&v25,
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
        (__int64 *)&v29,
        &v28);
    }
  }
  else
  {
    wil::ActivityBase<TaskFlowDataEngineTelemetry,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = WindowManagementLogging::Provider(v13);
    v15 = (__int64)v14;
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
    {
      v27 = (__int64)VirtualDesktop::VirtualDesktopTelemetry::CensorAppID(a2);
      v26 = (__int64)&v37;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v20 = CurrentThreadId;
      v19 = *(_DWORD *)(v17 + 72);
      v25 = 2197815296LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v15,
        byte_18086C24D,
        (const GUID *)(v17 + 8),
        v18,
        (__int64)&v25,
        (__int64)&v19,
        (__int64)&v20,
        &v26,
        (const WCHAR **)&v27);
    }
  }
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
