/*
 * XREFs of ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKPEAK2PEAUtagRECT@@3@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SnapRegionDetected@AEAUtagPOINT@@AEBW4SnapRegion@@AEAKPEAUIImmersiveMonitor@@@CSnapComponentTelemetry@@SAXAEAUtagPOINT@@AEBW4SnapRegion@@AEAK$$QEAPEAUIImmersiveMonitor@@@Z
 *     ??$Start@AEBW4SnapRegion@@AEA_NAEAK@OnSnappingCancelled@CSnapComponentTelemetry@@SA?AV01@AEBW4SnapRegion@@AEA_NAEAK@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1OnSnappingCancelled@CSnapComponentTelemetry@@QEAA@XZ
 *     ??4OnSnappingCancelled@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?CurrentSnappingMode@SnapLayoutProvider@@QEBA?AW4WINDOW_SNAPPING_MODE@@XZ
 *     ?GetSnapRegionAndSafetyRectForPoint@CShellSnapComponent@@AEAA?AU?$pair@W4SnapRegion@@UCRect@Geometry@@@std@@AEBUCRect@Geometry@@0AEBUtagPOINT@@_NW4SnapRegionFlags@SnapLayoutHelpers@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowSnapBarOnMonitorAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@UtagPOINT@@@Z
 *     ?StartActivity@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXUtagPOINT@@IK@Z
 *     ?Stop@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXKKPEAUtagRECT@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellSnapComponent::OnGetWindowArrangementRects(
        CShellSnapComponent *this,
        struct IApplicationView *a2,
        struct tagPOINT a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        LPRECT lprc,
        struct tagRECT *a9)
{
  int *v12; // rsi
  unsigned int *v13; // r12
  tagRECT *v14; // r13
  tagRECT *v15; // rbx
  int Instance; // eax
  unsigned int v17; // ebx
  __int64 *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  char v23; // r14
  int v24; // eax
  int v25; // eax
  char v26; // r8
  __int64 result; // rax
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  struct tagRECT *v33; // rbx
  const char *v34; // r9
  struct tagRECT *v35; // [rsp+20h] [rbp-538h]
  __int64 v36; // [rsp+40h] [rbp-518h] BYREF
  _BYTE v37[4]; // [rsp+48h] [rbp-510h] BYREF
  unsigned int v38; // [rsp+4Ch] [rbp-50Ch]
  struct tagPOINT v39; // [rsp+50h] [rbp-508h] BYREF
  __int64 v40; // [rsp+58h] [rbp-500h] BYREF
  struct IApplicationView *v41; // [rsp+60h] [rbp-4F8h]
  LPRECT lprcDst; // [rsp+68h] [rbp-4F0h]
  _QWORD v43[3]; // [rsp+70h] [rbp-4E8h] BYREF
  unsigned int v44; // [rsp+88h] [rbp-4D0h]
  char v45; // [rsp+8Ch] [rbp-4CCh]
  __int16 v46; // [rsp+8Dh] [rbp-4CBh]
  char v47; // [rsp+8Fh] [rbp-4C9h]
  int v48; // [rsp+90h] [rbp-4C8h]
  char v49; // [rsp+94h] [rbp-4C4h]
  __int16 v50; // [rsp+95h] [rbp-4C3h]
  char v51; // [rsp+97h] [rbp-4C1h]
  __int128 v52; // [rsp+98h] [rbp-4C0h]
  _BYTE v53[36]; // [rsp+A8h] [rbp-4B0h] BYREF
  int v54; // [rsp+D0h] [rbp-488h] BYREF
  __int128 v55; // [rsp+D4h] [rbp-484h]
  __int128 v56; // [rsp+F8h] [rbp-460h] BYREF
  __int128 v57; // [rsp+108h] [rbp-450h] BYREF
  volatile signed __int32 *v58[42]; // [rsp+120h] [rbp-438h] BYREF
  volatile signed __int32 *v59[42]; // [rsp+270h] [rbp-2E8h] BYREF
  volatile signed __int32 *v60[42]; // [rsp+3C0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+558h] [rbp+0h]

  v38 = a4;
  v41 = a2;
  v39 = a3;
  v12 = (int *)a6;
  v13 = a7;
  v14 = lprc;
  v15 = a9;
  lprcDst = a9;
  *a7 = 0;
  *v12 = 0;
  SetRectEmpty(v14);
  SetRectEmpty(v15);
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v58,
    (__int64)"OnGetWindowArrangementRects");
  v58[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::OnGetWindowArrangementRects::`vftable';
  CSnapComponentTelemetry::OnGetWindowArrangementRects::StartActivity(
    (CSnapComponentTelemetry::OnGetWindowArrangementRects *)v58,
    v39,
    a4,
    a5);
  if ( a2 )
  {
    if ( !*((_QWORD *)this + 11) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
      Instance = CSnappedWindowModel_CreateInstance(
                   (__int64)a2,
                   *((_QWORD *)this + 10),
                   *((_QWORD *)this + 9),
                   1,
                   (__int64)v35,
                   (CShellSnapComponent *)((char *)this + 88));
      v17 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1301LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)(unsigned int)Instance);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1130LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
          (const char *)v17);
LABEL_16:
        CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects(v58);
        return v17;
      }
    }
  }
  v36 = 0LL;
  v18 = (__int64 *)*((_QWORD *)this + 9);
  v19 = *v18;
  v36 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64 *, struct tagPOINT *, GUID *, GUID *, __int64 *))(v19 + 96))(
          v18,
          &v39,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &v36);
  v17 = v20;
  if ( v20 < 0 )
  {
    v21 = (unsigned int)v20;
    v22 = 1134LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)v21);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    goto LABEL_16;
  }
  if ( *((_BYTE *)this + 777) )
  {
    SnapFlyoutHost::ShowSnapBarOnMonitorAsync(*((_QWORD *)this + 96), v37, *(_QWORD *)&v39);
  }
  v23 = ((a5 - 4) & 0xFFFFFFFB) == 0;
  v57 = 0LL;
  v56 = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v36 + 72LL))(v36, &v57);
  v17 = v24;
  if ( v24 < 0 )
  {
    v21 = (unsigned int)v24;
    v22 = 1147LL;
    goto LABEL_15;
  }
  v25 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v36 + 88LL))(v36, &v56);
  v17 = v25;
  if ( v25 < 0 )
  {
    v21 = (unsigned int)v25;
    v22 = 1148LL;
    goto LABEL_15;
  }
  CShellSnapComponent::GetSnapRegionAndSafetyRectForPoint(
    (__int64)this - 144,
    (__int64)&v54,
    &v57,
    &v56,
    (int *)&v39,
    v23);
  if ( !v54 )
  {
    v17 = -2147418113;
    v21 = 2147549183LL;
    v22 = 1168LL;
    goto LABEL_15;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
    1u,
    v26);
  if ( *((_BYTE *)this + 1012) )
  {
    v40 = v36;
    CSnapComponentTelemetry::SnapRegionDetected<tagPOINT &,enum SnapRegion const &,unsigned long &,IImmersiveMonitor *>(
      (__int64 *)&v39,
      &v54,
      (int *)&a5,
      &v40);
  }
  CSnapComponentTelemetry::OnSnappingCancelled::Start<enum SnapRegion const &,bool &,unsigned long &>(
    (struct wil::details::IFailureCallback *)v60,
    &v54,
    (unsigned __int8 *)this + 1012,
    (int *)&a5);
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v59,
    (__int64)v60,
    0);
  v59[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::OnSnappingCancelled::`vftable';
  CSnapComponentTelemetry::OnSnappingCancelled::operator=((__int64)this + 1040, (__int64)v59);
  CSnapComponentTelemetry::OnSnappingCancelled::~OnSnappingCancelled(v59);
  CSnapComponentTelemetry::OnSnappingCancelled::~OnSnappingCancelled(v60);
  v28 = 0;
  if ( (v38 & 2) == 0 )
  {
    v28 = *((_BYTE *)this + 300);
  }
  try
  {
    v43[0] = v41;
    v43[1] = *((_QWORD *)this + 11);
    v43[2] = v39;
    v44 = v38;
    v45 = v23;
    v46 = 0;
    v47 = 0;
    v48 = v54;
    v49 = v28;
    v50 = 0;
    v51 = 0;
    v52 = v55;
    memset(&v53[4], 0, 32);
    v29 = SnapLayoutProvider::CalculateSnapRegion(*((_QWORD *)this + 55), (__int64)&v54, (__int64)v43);
    *(_OWORD *)v53 = *(_OWORD *)v29;
    *(_OWORD *)&v53[16] = *(_OWORD *)(v29 + 16);
    *(_DWORD *)&v53[32] = *(_DWORD *)(v29 + 32);
    *((_DWORD *)this + 232) = SnapLayoutProvider::CurrentSnappingMode(*((_QWORD *)this + 55), v30, v31, v32);
    *v12 |= 1u;
    v33 = lprcDst;
    CopyRect(lprcDst, (const RECT *)&v53[20]);
    if ( !v53[0] )
    {
      *v13 = 1;
      CopyRect(v14, (const RECT *)&v53[4]);
    }
    CSnapComponentTelemetry::OnGetWindowArrangementRects::Stop(
      (CSnapComponentTelemetry::OnGetWindowArrangementRects *)v58,
      *v12,
      *v13,
      v33,
      v14);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects(v58);
    result = 0LL;
  }
  catch ( ... )
  {
    v38 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x4AF,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v34);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v36);
    CSnapComponentTelemetry::OnGetWindowArrangementRects::~OnGetWindowArrangementRects(v58);
    return v38;
  }
  return result;
}
