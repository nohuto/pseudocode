/*
 * XREFs of ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ
 * Callers:
 *     ?EnumSubCommands@CTopViewCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetState@CTopViewCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetTitle@CTopViewCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ?GetNonFilteredItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetRootLibraryFromItemOrSearch
 */

__int64 __fastcall CTopViewCommand::_EnsureTopViewInfo(CTopViewCommand *this)
{
  struct ITopViewAwareItem **v1; // rsi
  HRESULT TopViewAwareItemFromView; // ebx
  IUnknown *v4; // rcx
  IUnknown *v5; // rcx
  int v6; // esi
  int v7; // eax
  struct IShellItem *v8; // rcx
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  void *ppv; // [rsp+28h] [rbp-38h] BYREF
  struct ITopViewDescription *v12; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v14; // [rsp+40h] [rbp-20h] BYREF
  int v15; // [rsp+48h] [rbp-18h] BYREF

  v1 = (struct ITopViewAwareItem **)((char *)this + 64);
  if ( *((_QWORD *)this + 8) )
  {
    return 0;
  }
  else
  {
    v4 = (IUnknown *)*((_QWORD *)this + 1);
    ppvOut = 0LL;
    TopViewAwareItemFromView = IUnknown_QueryService(
                                 v4,
                                 &IID_IFolderView,
                                 &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                                 &ppvOut);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = GetTopViewAwareItemFromView((struct IFolderView *)ppvOut, v1);
      if ( TopViewAwareItemFromView >= 0 )
      {
        TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *))(*(_QWORD *)*v1 + 24LL))(
                                     *v1,
                                     (char *)this + 28);
        if ( TopViewAwareItemFromView >= 0
          || (TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, char *))(*(_QWORD *)*v1 + 32LL))(
                                           *v1,
                                           (char *)this + 28),
              TopViewAwareItemFromView >= 0) )
        {
          v12 = 0LL;
          if ( (int)SHGetTopViewDescription(
                      (__int64)this + 28,
                      (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                      (__int64)&v12) >= 0 )
          {
            v5 = (IUnknown *)ppvOut;
            v6 = 0;
            *((_DWORD *)this + 18) = 0;
            ppv = 0LL;
            if ( SHGetItemFromObject(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
            {
              v13 = 0LL;
              if ( (int)GetRootLibraryFromItemOrSearch((IUnknown *)ppv, (IUnknown **)&v13) >= 0 )
              {
                v7 = IsBasicLibrary(v13);
                v8 = v13;
                *((_DWORD *)this + 19) = v7;
                ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
              }
              v14 = 0LL;
              if ( (int)GetNonFilteredItem((struct IShellItem *)ppv, &v14) >= 0 )
              {
                v6 = 1;
                ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            v15 = 0;
            if ( v6
              || !(unsigned int)ViewEqualsViewSettings((struct IFolderView2 *)ppvOut, v12)
              || (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)v12 + 112LL))(v12, &v15) >= 0
              && v15 == 1 )
            {
              *((_DWORD *)this + 18) |= 1u;
            }
            (*(void (__fastcall **)(struct ITopViewDescription *))(*(_QWORD *)v12 + 16LL))(v12);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)TopViewAwareItemFromView;
}
