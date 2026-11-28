/*
 * XREFs of ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180136118
 * Callers:
 *     ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180070860 (-_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x1800707B8 (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180070B80 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x180081990 (-GetAutoArrange@CDefView@@UEAAJXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x180081EA0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopBrowser::_InitLayoutStoreState(CDesktopBrowser *this)
{
  HRESULT (__fastcall ***v1)(CDefView *, const struct _GUID *, void **); // r14
  unsigned int v3; // esi
  HRESULT (__fastcall *v4)(CDefView *, const struct _GUID *, void **); // rsi
  int v5; // eax
  __int64 (__fastcall *v6)(struct IViewSettings **, enum FOLDERVIEWMODE *, int *); // rbp
  int ViewModeAndIconSize; // eax
  bool IsUserPositionedView; // al
  struct IViewSettings **v9; // r14
  _BOOL8 (__fastcall *v10)(struct IViewSettings **); // rbp
  BOOL AutoArrange; // eax
  CDesktopBrowser *v12; // rcx
  HWND v13; // rdx
  HWND Listview; // rax
  int v15; // eax
  CDefView *v17; // [rsp+20h] [rbp-38h] BYREF
  int v18; // [rsp+28h] [rbp-30h] BYREF
  enum FOLDERVIEWMODE v19; // [rsp+2Ch] [rbp-2Ch] BYREF

  v1 = (HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))*((_QWORD *)this + 20);
  v3 = -2147467259;
  if ( v1 )
  {
    v4 = **v1;
    v5 = v4 == CDefView::QueryInterface
       ? CDefView::QueryInterface(*((CDefView **)this + 20), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v17)
       : v4(*((CDefView **)this + 20), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v17);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(struct IViewSettings **, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)v17 + 288LL);
      if ( v6 == CDefView::GetViewModeAndIconSize )
        ViewModeAndIconSize = CDefView::GetViewModeAndIconSize((struct IViewSettings **)v17, &v19, &v18);
      else
        ViewModeAndIconSize = v6((struct IViewSettings **)v17, &v19, &v18);
      v3 = ViewModeAndIconSize;
      if ( ViewModeAndIconSize >= 0 )
      {
        *((_DWORD *)this + 77) = v18;
        IsUserPositionedView = CDesktopBrowser::_IsUserPositionedView(this);
        v9 = (struct IViewSettings **)v17;
        *((_BYTE *)this + 312) = IsUserPositionedView;
        v10 = (_BOOL8 (__fastcall *)(struct IViewSettings **))*((_QWORD *)*v9 + 14);
        if ( v10 == CDefView::GetAutoArrange )
          AutoArrange = CDefView::GetAutoArrange(v9);
        else
          AutoArrange = v10(v9);
        v13 = (HWND)*((_QWORD *)this + 19);
        *((_BYTE *)this + 313) = !AutoArrange;
        Listview = (HWND)CDesktopBrowser::_GetListview(v12, v13);
        v15 = SendMessageW(Listview, 0x1037u, 0LL, 0LL);
        *((_BYTE *)this + 305) = 1;
        *((_BYTE *)this + 314) = (v15 & 0x80000) != 0;
      }
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return v3;
}
