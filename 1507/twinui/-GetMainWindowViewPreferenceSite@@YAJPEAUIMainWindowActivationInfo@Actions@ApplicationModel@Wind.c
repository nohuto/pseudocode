/*
 * XREFs of ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1801C3F6C
 * Callers:
 *     ?Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C3D40 (-Execute@CMainWindowHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Application.c)
 *     ?s_GetSiteForAppAssociatedWithUri@?A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@ApplicationModel@Windows@@PEAPEAUIUnknown@@@Z @ 0x1801C6FC0 (-s_GetSiteForAppAssociatedWithUri@-A0x2253f00a@@YAJPEBGPEAUIActionActivationInfo@Actions@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x180023598 (-InternalRelease@-$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x1801C3C7C (--$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENC.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z @ 0x18045EB7C (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAU.c)
 *     ?GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x18052DB9C (-GetTargetViewPreference@ImmersiveAssociationHelpers@@YAJPEBG0PEAW4APPLICATION_VIEW_SIZE_PREFERE.c)
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180540888 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18054099C (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetMainWindowViewPreferenceSite(
        IUnknown *punk,
        const unsigned __int16 *a2,
        ImmersiveAssociationHelpers *this,
        struct IUnknown **a4)
{
  int Window; // ebx
  IUnknown_vtbl *v9; // rax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  enum APPLICATION_VIEW_SIZE_PREFERENCE *v12; // r9
  struct IUnknown *v13; // rcx
  struct IUnknown *v15; // rcx
  int v17; // [rsp+30h] [rbp-30h] BYREF
  CSourceViewSizePreference *v18; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND v21[2]; // [rsp+50h] [rbp-10h] BYREF
  HWND v22; // [rsp+90h] [rbp+30h] BYREF
  int v23; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].Release)(punk, &v23);
  if ( Window < 0 )
    return (unsigned int)Window;
  switch ( v23 )
  {
    case 0:
      goto LABEL_17;
    case 1:
      Window = IUnknown_GetWindow(punk, &v22);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchResultsLauncherMode(v13, v22, 0LL, a4);
    case 3:
LABEL_17:
      Window = IUnknown_GetWindow(punk, v21);
      if ( Window < 0 )
        return (unsigned int)Window;
      Window = ((__int64 (__fastcall *)(IUnknown *, HWND *))punk->__vftable[3].AddRef)(punk, &v22);
      if ( Window < 0 )
        return (unsigned int)Window;
      return (unsigned int)GetConnectedSearchPaneLauncherMode(v15, v21[0], v22, a4);
  }
  Window = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].AddRef)(punk, &v17);
  if ( Window >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    v9 = punk->__vftable;
    string = 0LL;
    Window = ((__int64 (__fastcall *)(IUnknown *, HSTRING *))v9[2].QueryInterface)(punk, &string);
    if ( Window >= 0 )
    {
      Window = IUnknown_GetWindow(punk, &phwnd);
      if ( Window >= 0 )
      {
        v18 = 0LL;
        v21[0] = (HWND)WindowsGetStringRawBuffer(string, 0LL);
        LODWORD(v22) = v17;
        Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease(&v18, v10);
        Window = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
                   &v18,
                   &v22,
                   v21,
                   &phwnd);
        if ( Window >= 0 )
        {
          LODWORD(v22) = 0;
          if ( CompareStringOrdinal((LPCWCH)a2, -1, L"Windows.Launch", -1, 1) != 2 )
            Window = ImmersiveAssociationHelpers::GetTargetViewPreference(this, a2, (const unsigned __int16 *)&v22, v12);
          if ( Window >= 0 )
          {
            v21[0] = (HWND)v18;
            Window = Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
                       a4,
                       (int *)&v22,
                       v21);
          }
        }
        Microsoft::WRL::ComPtr<CSourceViewSizePreference>::InternalRelease(&v18, v11);
      }
    }
    WindowsDeleteString(string);
  }
  return (unsigned int)Window;
}
