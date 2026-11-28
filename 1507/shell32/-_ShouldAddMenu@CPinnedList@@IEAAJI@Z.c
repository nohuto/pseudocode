/*
 * XREFs of ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1804643A0
 * Callers:
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180461940 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180462930 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1800490AC (SHSimpleIDListFromFindDataAndFlags.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x180463F9C (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x180581110 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z @ 0x1805811A8 (-GetTaskbarPinnableItem@CAppTileHelper@@QEAAJPEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPinnedList::_ShouldAddMenu(CPinnedList *this, unsigned int a2)
{
  unsigned int v5; // r15d
  IUnknown *v6; // rcx
  int DataAndFlags; // esi
  const WCHAR *v8; // rbx
  __int64 v9; // r8
  struct IShellItem *v10; // rdi
  struct IShellItem *v11; // rcx
  struct IShellItem *v12; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v13[2]; // [rsp+48h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  LPCWSTR psz; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[8]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  struct _WIN32_FIND_DATAW v20; // [rsp+80h] [rbp-80h] BYREF

  if ( (a2 & 1) != 0 || (*(unsigned int (__fastcall **)(CPinnedList *))(*(_QWORD *)this + 112LL))(this) )
    return 1LL;
  v5 = 2;
  if ( (a2 & 0x100) == 0 )
    v5 = 10;
  v6 = (IUnknown *)*((_QWORD *)this + 5);
  *(_QWORD *)v13 = 0LL;
  if ( IUnknown_QueryService(v6, &IID_IShellLinkW, &GUID_0000010b_0000_0000_c000_000000000046, &ppvOut) < 0 )
  {
    DataAndFlags = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, BOOL *, _QWORD, _QWORD, _QWORD))(*((_QWORD *)this + 2) + 32LL))(
                     (char *)this + 16,
                     *((_QWORD *)this + 8),
                     v5,
                     v13,
                     0LL,
                     0LL,
                     0LL);
  }
  else
  {
    DataAndFlags = -2147467259;
    if ( !(*(unsigned int (__fastcall **)(void *, LPCWSTR *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &psz) )
    {
      v8 = psz;
      if ( psz )
      {
        memset_0(&v20, 0, sizeof(v20));
        v20.dwFileAttributes = 128;
        DataAndFlags = SHSimpleIDListFromFindDataAndFlags(v8, &v20, v9, &pv);
        if ( DataAndFlags >= 0 )
        {
          DataAndFlags = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppvOut)(
                           ppvOut,
                           &GUID_000214f9_0000_0000_c000_000000000046,
                           &v12);
          if ( DataAndFlags >= 0 )
          {
            DataAndFlags = CPinnedList::_GetPinnableInfoImpl(
                             (__int64)this,
                             (const ITEMIDLIST *)pv,
                             (ITEMIDLIST *)v12,
                             v5,
                             (__int64 *)v13,
                             0LL,
                             0LL,
                             0LL);
            ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree((LPVOID)psz);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v10 = *(struct IShellItem **)v13;
  if ( *(_QWORD *)v13 )
  {
    if ( !DataAndFlags )
    {
      CAppTileHelper::CAppTileHelper((CAppTileHelper *)v17, *(struct IShellItem **)v13);
      v12 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
      if ( (int)CAppTileHelper::GetTaskbarPinnableItem((CAppTileHelper *)v17, &v12) < 0 )
      {
        v11 = *(struct IShellItem **)v13;
      }
      else
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
        v11 = v12;
        v12 = 0LL;
        *(_QWORD *)v13 = v11;
      }
      DataAndFlags = SHGetIDListFromObject((IUnknown *)v11, (LPITEMIDLIST *)this + 10);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v12);
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v19);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v18);
      v10 = *(struct IShellItem **)v13;
    }
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  if ( DataAndFlags >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(CPinnedList *, _QWORD))(*(_QWORD *)this + 120LL))(this, a2) )
      return 1;
  }
  return (unsigned int)DataAndFlags;
}
