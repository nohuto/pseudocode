/*
 * XREFs of ?CreateSnapId@CShellSnapComponent@@UEAAJURect@Foundation@Windows@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAHAEAURect@Foundation@Windows@@@?$_Hash@V?$_Umap_traits@HURect@Foundation@Windows@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@std@@@std@@@std@@_N@1@AEAHAEAURect@Foundation@Windows@@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CreateSnapId@CSnapComponentTelemetry@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?StartActivity@CreateSnapId@CSnapComponentTelemetry@@QEAAXAEBURect@Foundation@Windows@@@Z
 *     ?Stop@CreateSnapId@CSnapComponentTelemetry@@QEAAXH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLaunchSnappedBehavior@CShellSnapComponent@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall CShellSnapComponent::CreateSnapId(__int64 a1, __int64 a2, _DWORD *a3)
{
  float v6; // xmm1_4
  float v7; // xmm0_4
  HMONITOR v8; // r12
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, HMONITOR, int *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ecx
  int v15[2]; // [rsp+20h] [rbp-1C8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+28h] [rbp-1C0h] BYREF
  _BYTE v17[16]; // [rsp+30h] [rbp-1B8h] BYREF
  RECT rc; // [rsp+40h] [rbp-1A8h] BYREF
  volatile signed __int32 *v19[42]; // [rsp+50h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  *a3 = -1;
  wil::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v19,
    (__int64)"CreateSnapId");
  v19[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::CreateSnapId::`vftable';
  CSnapComponentTelemetry::CreateSnapId::StartActivity(
    (CSnapComponentTelemetry::CreateSnapId *)v19,
    (const struct Windows::Foundation::Rect *)a2);
  v6 = *(float *)(a2 + 4);
  v7 = *(float *)a2;
  rc.left = (int)*(float *)a2;
  rc.top = (int)v6;
  rc.right = (int)(float)(v7 + *(float *)(a2 + 8));
  rc.bottom = (int)(float)(v6 + *(float *)(a2 + 12));
  v8 = MonitorFromRect(&rc, 0);
  if ( !v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      906LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x80070057LL,
      v15[0]);
  }
  *(_QWORD *)v15 = 0LL;
  v9 = *(_QWORD *)(a1 + 88);
  v10 = *(__int64 (__fastcall **)(__int64, HMONITOR, int *))(*(_QWORD *)v9 + 48LL);
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v15);
  v11 = v10(v9, v8, v15);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      909LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v11,
      v15[0]);
  }
  if ( !(unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rc.left, *(SnapRectHelpers **)v15) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      912LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)0x80070057LL,
      v15[0]);
  }
  wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)(a1 + 1408));
  std::_Hash<std::_Umap_traits<int,Windows::Foundation::Rect,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Windows::Foundation::Rect>>,0>>::emplace<int &,Windows::Foundation::Rect &>(
    (float *)(a1 + 1424),
    (__int64)v17,
    (unsigned __int8 *)(a1 + 1416),
    (_OWORD *)a2);
  CShellSnapComponent::UpdateLaunchSnappedBehavior(a1 - 128, v12);
  v13 = *(_DWORD *)(a1 + 1416);
  *(_DWORD *)(a1 + 1416) = v13 + 1;
  *a3 = v13;
  CSnapComponentTelemetry::CreateSnapId::Stop((CSnapComponentTelemetry::CreateSnapId *)v19, *(_DWORD *)(a1 + 1416));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v15);
  CSnapComponentTelemetry::CreateSnapId::~CreateSnapId(v19);
  return 0LL;
}
