/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri
 * Callees:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBGAEAPEAUHWND__@@@Z
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        IUnknown *punk,
        const unsigned __int16 *a2,
        ImmersiveAssociationHelpers *this,
        struct IUnknown **a4)
{
  IUnknownVtbl *lpVtbl; // rax
  int Window; // ebx
  char v10; // r8
  IUnknownVtbl *v11; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v13; // r9
  struct IUnknown *v14; // rcx
  IUnknownVtbl *v16; // rax
  struct IUnknown *v17; // rcx
  unsigned __int16 v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+50h] [rbp-10h] BYREF
  int v24; // [rsp+90h] [rbp+30h] BYREF
  HWND v25; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  lpVtbl = punk->lpVtbl;
  v24 = 0;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))lpVtbl[2].Release)(punk, &v24);
  if ( Window < 0 )
  {
    return (unsigned int)Window;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    v10);
  switch ( v24 )
  {
    case 0:
      goto LABEL_16;
    case 1:
      v25 = 0LL;
      Window = IUnknown_GetWindow(punk, &v25);
      if ( Window < 0 )
      {
        return (unsigned int)Window;
      }
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v14, v25, a4);
    case 3:
LABEL_16:
      phwnd = 0LL;
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window < 0 )
      {
        return (unsigned int)Window;
      }
      v16 = punk->lpVtbl;
      v25 = 0LL;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))v16[3].AddRef)(punk, &v25);
      if ( Window < 0 )
      {
        return (unsigned int)Window;
      }
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v17, phwnd, v25, a4);
  }
  v11 = punk->lpVtbl;
  LODWORD(v25) = 0;
  Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))v11[2].AddRef)(punk, &v25);
  if ( Window >= 0 )
  {
    QueryInterface = punk->lpVtbl[2].QueryInterface;
    WindowsDeleteString(0LL);
    string = 0LL;
    Window = ((__int64 (__fastcall *)(IUnknown *, HSTRING *))QueryInterface)(punk, &string);
    if ( Window >= 0 )
    {
      phwnd = 0LL;
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window >= 0 )
      {
        v20 = 0LL;
        v23[0] = (__int64)WindowsGetStringRawBuffer(string, 0LL);
        *(_DWORD *)v19 = (_DWORD)v25;
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ * &>(
                   &v20,
                   (int *)v19,
                   v23,
                   (__int64 *)&phwnd);
        if ( Window >= 0 )
        {
          *(_DWORD *)v19 = 0;
          if ( CompareStringOrdinal(a2, -1, L"Windows.Launch", -1, 1) == 2
            || (Window = ImmersiveAssociationHelpers::GetTargetViewPreference(this, a2, v19, v13), Window >= 0) )
          {
            v23[0] = v20;
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       a4,
                       (int *)v19,
                       v23);
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)Window;
}
