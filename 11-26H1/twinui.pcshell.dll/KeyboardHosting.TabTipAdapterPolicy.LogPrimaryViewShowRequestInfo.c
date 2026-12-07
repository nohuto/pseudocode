/*
 * XREFs of ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HostInvokedMethod@PEBGPEBGAEAY07$$CBGAEAURect@Foundation@Windows@@AEBU123@AEAY07$$CBGAEBU_GUID@@_N_N_N_NAEB_NAEB_NPEBGPEBGPEBGPEBGPEBGPEBGPEBGPEBG_NAEA_NAEAU?$atomic@_N@std@@HAEA_N@TouchKeyboardTelemetry@@SAX$$QEAPEBG0AEAY07$$CBGAEAURect@Foundation@Windows@@AEBU123@1AEBU_GUID@@$$QEA_N555AEB_N6000000005AEA_NAEAU?$atomic@_N@std@@$$QEAH7@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetDigitizerState@TabTipAdapterPolicy@KeyboardHosting@@AEAA?AUDigitizerState@2@XZ
 *     ?GetMonitorRect@MonitorInformation@KeyboardHosting@@QEBA?AURect@Foundation@Windows@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::LogPrimaryViewShowRequestInfo(
        KeyboardHosting::TabTipAdapterPolicy *this,
        HSTRING a2,
        HSTRING a3)
{
  const unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  signed int v8; // eax
  __int64 v9; // rcx
  signed int v10; // eax
  __int64 v11; // rcx
  signed int v12; // eax
  __int64 v13; // rcx
  signed int v14; // eax
  __int64 v15; // rcx
  signed int v16; // eax
  __int64 v17; // rcx
  signed int v18; // eax
  __int64 v19; // rcx
  signed int v20; // eax
  __int64 v21; // r8
  __int64 v23; // [rsp+28h] [rbp-128h]
  __int64 v24; // [rsp+30h] [rbp-120h]
  volatile signed __int32 *v25; // [rsp+D0h] [rbp-80h] BYREF
  bool v26; // [rsp+D8h] [rbp-78h] BYREF
  bool v27; // [rsp+D9h] [rbp-77h] BYREF
  bool v28; // [rsp+DAh] [rbp-76h] BYREF
  bool v29; // [rsp+DBh] [rbp-75h] BYREF
  bool v30; // [rsp+DCh] [rbp-74h] BYREF
  bool v31; // [rsp+E0h] [rbp-70h] BYREF
  bool v32; // [rsp+E1h] [rbp-6Fh] BYREF
  const unsigned __int16 *v33; // [rsp+E8h] [rbp-68h] BYREF
  unsigned int v34; // [rsp+F0h] [rbp-60h] BYREF
  __int128 v35; // [rsp+F8h] [rbp-58h]
  int v36; // [rsp+108h] [rbp-48h] BYREF
  volatile signed __int32 *v37; // [rsp+110h] [rbp-40h] BYREF
  volatile signed __int32 *v38; // [rsp+118h] [rbp-38h] BYREF
  volatile signed __int32 *v39; // [rsp+120h] [rbp-30h] BYREF
  volatile signed __int32 *v40; // [rsp+128h] [rbp-28h] BYREF
  volatile signed __int32 *v41; // [rsp+130h] [rbp-20h] BYREF
  volatile signed __int32 *v42; // [rsp+138h] [rbp-18h] BYREF
  const unsigned __int16 *v43; // [rsp+140h] [rbp-10h] BYREF
  const unsigned __int16 *v44; // [rsp+148h] [rbp-8h] BYREF
  const unsigned __int16 *v45; // [rsp+150h] [rbp+0h] BYREF
  const unsigned __int16 *v46; // [rsp+158h] [rbp+8h] BYREF
  const unsigned __int16 *v47; // [rsp+160h] [rbp+10h] BYREF
  const unsigned __int16 *v48; // [rsp+168h] [rbp+18h] BYREF
  const unsigned __int16 *v49; // [rsp+170h] [rbp+20h] BYREF
  PCWSTR StringRawBuffer; // [rsp+178h] [rbp+28h] BYREF
  PCWSTR v51; // [rsp+180h] [rbp+30h] BYREF
  __int128 v52; // [rsp+188h] [rbp+38h] BYREF

  KeyboardHosting::TabTipAdapterPolicy::GetDigitizerState((__int64)this, (char *)&v31);
  KeyboardHosting::MonitorInformation::GetMonitorRect((__int64)this + 216, &v52);
  v36 = *((unsigned __int8 *)this + 609);
  v26 = 0;
  v6 = (const unsigned __int16 *)((char *)this + 672);
  if ( *((_QWORD *)this + 87) > 7uLL )
  {
    v6 = *(const unsigned __int16 **)v6;
  }
  v43 = v6;
  v25 = 0LL;
  v7 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v7 + 96LL))(v7, &v25);
  winrt::check_hresult((signed int *)&v33, v8, &v34);
  v42 = v25;
  v44 = winrt::hstring::c_str((winrt::hstring *)&v42);
  v25 = 0LL;
  v9 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v9 + 88LL))(v9, &v25);
  winrt::check_hresult((signed int *)&v33, v10, &v34);
  v41 = v25;
  v45 = winrt::hstring::c_str((winrt::hstring *)&v41);
  v25 = 0LL;
  v11 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v11 + 80LL))(v11, &v25);
  winrt::check_hresult((signed int *)&v33, v12, &v34);
  v40 = v25;
  v46 = winrt::hstring::c_str((winrt::hstring *)&v40);
  v25 = 0LL;
  v13 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v13 + 72LL))(v13, &v25);
  winrt::check_hresult((signed int *)&v33, v14, &v34);
  v39 = v25;
  v47 = winrt::hstring::c_str((winrt::hstring *)&v39);
  v25 = 0LL;
  v15 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v15 + 64LL))(v15, &v25);
  winrt::check_hresult((signed int *)&v33, v16, &v34);
  v38 = v25;
  v48 = winrt::hstring::c_str((winrt::hstring *)&v38);
  v25 = 0LL;
  v17 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v17 + 56LL))(v17, &v25);
  winrt::check_hresult((signed int *)&v33, v18, &v34);
  v37 = v25;
  v49 = winrt::hstring::c_str((winrt::hstring *)&v37);
  v25 = 0LL;
  v19 = *((_QWORD *)this + 78);
  v34 = 0;
  v35 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v19 + 48LL))(v19, &v25);
  winrt::check_hresult((signed int *)&v33, v20, &v34);
  v33 = winrt::hstring::c_str((winrt::hstring *)&v25);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  v51 = WindowsGetStringRawBuffer(a2, 0LL);
  TouchKeyboardTelemetry::HostInvokedMethod<unsigned short const *,unsigned short const *,unsigned short const (&)[8],Windows::Foundation::Rect &,Windows::Foundation::Rect const &,unsigned short const (&)[8],_GUID const &,bool,bool,bool,bool,bool const &,bool const &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool &,std::atomic<bool> &,int,bool &>(
    &v51,
    &StringRawBuffer,
    v21,
    (KeyboardHosting::TabTipAdapterPolicy *)((char *)this + 128),
    (struct Windows::Foundation::Rect *)&v52,
    v23,
    v24,
    &v30,
    &v29,
    &v28,
    &v27,
    &v31,
    &v32,
    &v33,
    &v49,
    &v48,
    &v47,
    &v46,
    &v45,
    &v44,
    &v43,
    &v26,
    (char *)this + 610,
    (char *)this + 613,
    &v36,
    (char *)this + 608);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v38);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v40);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
  return 0LL;
}
