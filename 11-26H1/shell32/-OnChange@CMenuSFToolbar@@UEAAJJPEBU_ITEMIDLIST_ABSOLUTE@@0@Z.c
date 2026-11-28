/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180569E70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x1800D8490 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x1801AEB80 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     SHChangeMenuWasSentByMe @ 0x18053B080 (SHChangeMenuWasSentByMe.c)
 *     ?OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180559350 (-OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180565800 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056D014 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18056E9F0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180573FE0 (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *pidl)
{
  CMenuSFToolbar *v8; // r14
  CMenuSFToolbar *v9; // rsi
  int v10; // r12d
  int v11; // r8d
  int v12; // r13d
  ITEMIDLIST *ID; // rax
  bool v14; // zf
  unsigned int v15; // r8d
  __int64 v16; // r9
  LPARAM lParam; // [rsp+20h] [rbp-C8h]
  tagSMDATA v19; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v20[3]; // [rsp+80h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 48) || (*((_DWORD *)this + 122) & 0x100) != 0 || !*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) )
    return 0LL;
  v8 = (CMenuSFToolbar *)((char *)this + 368);
  v9 = (CMenuSFToolbar *)((char *)this - 8);
  CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 368));
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  v20[0] = a2;
  v20[1] = (__int64)a3;
  v20[2] = (__int64)pidl;
  CMenuSFToolbar::CallCB(v9, 0LL, 0x2Eu, 0LL, (__int64)v20);
  v10 = SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL);
  v12 = CSFToolbar::OnChange(this, a2, a3, pidl);
  if ( v12 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( (unsigned int)CSFToolbar::_IsChildID(v9, pidl, v11) )
        CMenuSFToolbar::_ReBindToFolder(v9, (LPCITEMIDLIST)pidl);
      goto LABEL_16;
    }
    if ( a2 == 0x4000000
      && (unsigned int)CSFToolbar::_IsChildID(v9, pidl, v11)
      && !SHChangeMenuWasSentByMe((__int64)v9, (__int64)a3) )
    {
      memset_0(&v19, 0, sizeof(v19));
      v19.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 25);
      v19.dwMask = 1;
      ID = ILFindLastID((LPCITEMIDLIST)pidl);
      v14 = *(_DWORD *)((char *)a3 + 2) == 6;
      v19.pidlItem = ID;
      if ( v14 )
      {
        v15 = 288;
LABEL_13:
        CMenuSFToolbar::v_InvalidateItem(v8, &v19, v15);
        goto LABEL_16;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v15 = 320;
        goto LABEL_13;
      }
    }
  }
LABEL_16:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 48), 0x447u, 0LL, 0LL) != v10 )
  {
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem((HWND *)v8, 1, v10, v16, lParam);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 51) + 272LL) + 76LL);
  CMenuToolbarBase::Release(v8);
  return (unsigned int)v12;
}
