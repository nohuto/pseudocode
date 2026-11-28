/*
 * XREFs of ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x1800858C0
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180083C80 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x18007F3FC (-_ShouldSuppressCollection@CDefView@@AEAAHXZ.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180084900 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180085C3C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_UseItemsView@CDefView@@AEAAHXZ @ 0x180085CF4 (-_UseItemsView@CDefView@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     CListViewHost_CreateInstance @ 0x18014EFB8 (CListViewHost_CreateInstance.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SetTileWidth@CDefView@@UEAAJH@Z @ 0x18027BD60 (-SetTileWidth@CDefView@@UEAAJH@Z.c)
 */

__int64 __fastcall CDefView::_OnCreate(CDefView *this, HWND a2)
{
  int v2; // r15d
  HACCEL AcceleratorsW; // rax
  __int64 v6; // rdi
  HRESULT Instance; // esi
  IUnknown *v8; // rcx
  IUnknown **v9; // r14
  HRESULT v10; // eax
  int v11; // edx
  int (*QueryInterface)(CListViewHost *__hidden, HWND, struct IListControlHost *, struct IViewSettings *); // rdi
  int v13; // eax
  void *ppvOut; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  *((_QWORD *)this + 78) = a2;
  *((_QWORD *)this + 82) = 0LL;
  *((_DWORD *)this + 162) = 0;
  AcceleratorsW = LoadAcceleratorsW(g_hinst, (LPCWSTR)1);
  v6 = *((_QWORD *)this + 162);
  *((_QWORD *)this + 80) = AcceleratorsW;
  if ( (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 112LL))(v6, *((_QWORD *)this + 78)) < 0 )
    return -1;
  Instance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)this + 162) + 304LL))(
               *((_QWORD *)this + 162),
               (char *)this + 344,
               (char *)this + 1304);
  if ( (CDefView::_GetViewFlags(this) & 0x1000) == 0 )
  {
    if ( Instance < 0 )
      return -1;
    if ( !CDefView::_ShouldSuppressCollection(this) )
    {
      v8 = (IUnknown *)*((_QWORD *)this + 17);
      ppvOut = 0LL;
      if ( IUnknown_QueryService(v8, &IID_IListControlProvider, &GUID_16770868_239c_445b_a01d_f26c7fbbf26c, &ppvOut) >= 0 )
      {
        v9 = (IUnknown **)((char *)this + 1208);
        v10 = (*(__int64 (__fastcall **)(void *, GUID *, char *))(*(_QWORD *)ppvOut + 24LL))(
                ppvOut,
                &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                (char *)this + 1208);
      }
      else
      {
        if ( (*((_DWORD *)this + 198) & 0x10000000) != 0 || !(unsigned int)CDefView::_UseItemsView(this) )
        {
          v9 = (IUnknown **)((char *)this + 1208);
        }
        else
        {
          v9 = (IUnknown **)((char *)this + 1208);
          Instance = CoCreateInstance(
                       &CLSID_ItemsView,
                       0LL,
                       1u,
                       &GUID_c401f7ac_9572_42cd_ae05_3bd084270cb1,
                       (LPVOID *)this + 151);
          if ( Instance >= 0 )
          {
            *((_DWORD *)this + 198) |= 0x20000000u;
            goto LABEL_10;
          }
        }
        v10 = CListViewHost_CreateInstance(
                *((struct IShellFolder2 **)this + 66),
                *((struct _ITEMIDLIST_ABSOLUTE **)this + 89));
      }
      Instance = v10;
LABEL_10:
      v11 = *((_DWORD *)this + 304);
      if ( v11 )
        CDefView::SetTileWidth((CDefView *)((char *)this + 232), v11);
      if ( Instance >= 0 )
      {
        IUnknown_SetSite(*v9, (IUnknown *)this);
        QueryInterface = (int (*)(CListViewHost *__hidden, HWND, struct IListControlHost *, struct IViewSettings *))(*v9)->lpVtbl[1].QueryInterface;
        v13 = QueryInterface == CListViewHost::CreateControl
            ? CListViewHost::CreateControl(
                (CListViewHost *)*v9,
                a2,
                (CDefView *)((char *)this + 320),
                *((struct IViewSettings **)this + 162))
            : ((__int64 (__fastcall *)(IUnknown *, HWND, char *, _QWORD))QueryInterface)(
                *v9,
                a2,
                (char *)this + 320,
                *((_QWORD *)this + 162));
        Instance = v13;
        if ( v13 >= 0 )
        {
          IUnknown_GetWindow(*v9, (HWND *)this + 79);
          CDefView::_UpdateColors(this);
        }
      }
      if ( ppvOut )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  if ( Instance < 0 )
    return -1;
  return v2;
}
