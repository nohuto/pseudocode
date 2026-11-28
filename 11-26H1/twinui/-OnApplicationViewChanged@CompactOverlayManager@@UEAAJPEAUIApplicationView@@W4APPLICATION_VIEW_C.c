/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180055630
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x1800558C0 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180055B0C (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x180055E8C (-IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800568D0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800F5330 (--1-$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wi.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x180170D74 (-lock@-$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(__int64 a1, ApplicationViewHelpers *a2, int a3)
{
  char v6; // r15
  __int64 v7; // rdi
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  void **v12; // rbx
  int v13; // ebx
  int v14; // eax
  struct IApplicationView *v15; // rdx
  _QWORD **v16; // rax
  bool v17; // bl
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  int Service; // eax
  _QWORD v21[2]; // [rsp+28h] [rbp-28h] BYREF
  void **v22[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v24; // [rsp+70h] [rbp+20h] BYREF

  v6 = 0;
  v7 = a1 - 120;
  if ( !*(_DWORD *)(a1 - 120 + 448) )
    return 0LL;
  wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(a1 + 608, v21);
  v8 = a3 - 1;
  if ( !v8 )
  {
    wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(v7 + 728, v22);
    v12 = v22[0];
    if ( *v22[0]
      || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v22[0]),
          Service = CImmersiveShellComponent::QueryService(
                      (CImmersiveShellComponent *)(v7 + 40),
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                      v12),
          v13 = Service,
          Service >= 0) )
    {
      v13 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25A,
        (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)Service);
    }
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v22);
    if ( v13 < 0 )
    {
      v19 = (unsigned int)v13;
      v18 = 477LL;
      goto LABEL_24;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *))(**(_QWORD **)v21[0] + 152LL))(
            *(_QWORD *)v21[0],
            a2);
    v13 = v14;
    if ( v14 < 0 )
    {
      v18 = 478LL;
      goto LABEL_23;
    }
    if ( ApplicationViewHelpers::GetWindowForView(a2, v15) == *(HWND *)(a1 + 72) )
      *(_QWORD *)(a1 + 72) = 0LL;
LABEL_6:
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v21);
    return 0LL;
  }
  v9 = v8 - 6;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 5 && CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)v7, a2) )
      {
        v14 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v7);
        v13 = v14;
        if ( v14 < 0 )
        {
          v18 = 492LL;
          goto LABEL_23;
        }
        v14 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *))(**(_QWORD **)v21[0] + 136LL))(
                *(_QWORD *)v21[0],
                a2);
        v13 = v14;
        if ( v14 < 0 )
        {
          v18 = 493LL;
          goto LABEL_23;
        }
      }
      goto LABEL_6;
    }
  }
  v24 = 0;
  v17 = 0;
  if ( (int)CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v7) >= 0 )
  {
    v16 = (_QWORD **)wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
                       v7 + 728,
                       v22);
    v6 = 1;
    if ( (*(int (__fastcall **)(_QWORD, ApplicationViewHelpers *, int *))(*(_QWORD *)**v16 + 72LL))(**v16, a2, &v24) >= 0 )
    {
      if ( v24 )
        v17 = 1;
    }
  }
  if ( (v6 & 1) != 0 )
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v22);
  if ( !v17 )
    goto LABEL_6;
  v14 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v7);
  v13 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, ApplicationViewHelpers *, __int64))(**(_QWORD **)v21[0] + 144LL))(
            *(_QWORD *)v21[0],
            a2,
            1LL);
    v13 = v14;
    if ( v14 < 0 )
    {
      v18 = 502LL;
      goto LABEL_23;
    }
    goto LABEL_6;
  }
  v18 = 501LL;
LABEL_23:
  v19 = (unsigned int)v14;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)v19);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(v21);
  return (unsigned int)v13;
}
