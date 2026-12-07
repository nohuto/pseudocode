/*
 * XREFs of ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 * Callers:
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall IUnknown_RefreshParent(struct IUnknown *a1, const ITEMIDLIST *a2, unsigned int a3)
{
  HRESULT v5; // edi
  ITEMIDLIST *v6; // rbx
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  _DWORD v9[12]; // [rsp+30h] [rbp-78h] BYREF
  ITEMIDLIST *v10; // [rsp+60h] [rbp-48h]
  LPITEMIDLIST ID; // [rsp+68h] [rbp-40h]

  ppvOut = 0LL;
  v5 = IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_SMenuBandParent,
         &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
         &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = ILClone(a2);
    if ( v6 )
    {
      memset_0(v9, 0, 0x50uLL);
      ILRemoveLastID(v6);
      v9[0] = 1;
      v10 = v6;
      ID = ILFindLastID(a2);
      v5 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v9, a3);
      ILFree(v6);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
