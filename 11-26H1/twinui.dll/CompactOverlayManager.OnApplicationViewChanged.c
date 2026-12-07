/*
 * XREFs of ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewCompactOverlay@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z
 *     ?lock@?$locked_struct@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CompactOverlayManager@@UFeature_AlwaysEnabled@details@wil@@@2@XZ
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::OnApplicationViewChanged(
        __int64 a1,
        int (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        int a3)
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
  _QWORD *v16; // rax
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
  {
    return 0LL;
  }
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
        602LL,
        (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        (const char *)(unsigned int)Service);
    }
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v22);
    if ( v13 < 0 )
    {
      v19 = (unsigned int)v13;
      v18 = 477LL;
      goto LABEL_24;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(**(_QWORD **)v21[0] + 152LL))(
            *(_QWORD *)v21[0],
            a2);
    v13 = v14;
    if ( v14 < 0 )
    {
      v18 = 478LL;
      goto LABEL_23;
    }
    if ( ApplicationViewHelpers::GetWindowForView(a2, v15) == *(_QWORD *)(a1 + 72) )
    {
      *(_QWORD *)(a1 + 72) = 0LL;
    }
LABEL_6:
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v21);
    return 0LL;
  }
  v9 = v8 - 6;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 5
        && CompactOverlayManager::IsViewCompactOverlay((CompactOverlayManager *)v7, (struct IApplicationView *)a2) )
      {
        v14 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v7);
        v13 = v14;
        if ( v14 < 0 )
        {
          v18 = 492LL;
          goto LABEL_23;
        }
        v14 = (*(__int64 (__fastcall **)(_QWORD, int (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(**(_QWORD **)v21[0] + 136LL))(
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
    v16 = wil::locked_struct<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            v7 + 728,
            v22);
    v6 = 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)*v16 + 72LL))(*(_QWORD *)*v16, a2, &v24) >= 0 )
    {
      if ( v24 )
      {
        v17 = 1;
      }
    }
  }
  if ( (v6 & 1) != 0 )
  {
    wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v22);
  }
  if ( !v17 )
  {
    goto LABEL_6;
  }
  v14 = CompactOverlayManager::EnsurePositioner((CompactOverlayManager *)v7);
  v13 = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)v21[0] + 144LL))(*(_QWORD *)v21[0], a2, 1LL);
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
    v18,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
    (const char *)v19);
  wil::data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CompactOverlayManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v21);
  return (unsigned int)v13;
}
