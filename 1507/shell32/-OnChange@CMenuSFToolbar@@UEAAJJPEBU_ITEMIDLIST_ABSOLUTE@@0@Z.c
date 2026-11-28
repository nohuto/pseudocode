/*
 * XREFs of ?OnChange@CMenuSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18054B270
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18005F520 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?AddRef@CMenuToolbarBase@@UEAAKXZ @ 0x18005F5C0 (-AddRef@CMenuToolbarBase@@UEAAKXZ.c)
 *     ILFindLastID @ 0x1800C9330 (ILFindLastID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHChangeMenuWasSentByMe @ 0x1804E9E3C (SHChangeMenuWasSentByMe.c)
 *     ?_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18053F9D4 (-_IsChildID@CSFToolbar@@IEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180546B44 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180549F40 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054E180 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x18054FA00 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::OnChange(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  CMenuSFToolbar *v8; // r12
  int v9; // ebx
  ITEMIDLIST *ID; // rax
  bool v11; // zf
  unsigned int v12; // r8d
  __int64 v13; // r9
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-D8h]
  int v16; // [rsp+30h] [rbp-C8h]
  tagSMDATA v17; // [rsp+40h] [rbp-B8h] BYREF
  BOOL v18; // [rsp+90h] [rbp-68h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+98h] [rbp-60h]
  const ITEMIDLIST *v20; // [rsp+A0h] [rbp-58h]

  if ( !*((_QWORD *)this + 47) || (*((_DWORD *)this + 120) & 0x100) != 0 || !*(_QWORD *)(*((_QWORD *)this + 50) + 272LL) )
    return 0LL;
  v8 = (CMenuSFToolbar *)((char *)this + 360);
  CMenuToolbarBase::AddRef((CMenuSFToolbar *)((char *)this + 360));
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 50) + 272LL) + 76LL);
  v18 = a2;
  v19 = a3;
  v20 = a4;
  CMenuSFToolbar::CallCB((CMenuSFToolbar *)((char *)this - 8), 0LL, 0x2Eu, 0LL, (__int64)&v18);
  v16 = SendMessageW(*((HWND *)this + 47), 0x447u, 0LL, 0LL);
  v9 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const ITEMIDLIST *, _QWORD))(*((_QWORD *)this + 21) + 24LL))(
         (char *)this + 168,
         *((_QWORD *)this + 24),
         a2,
         a3,
         a4,
         0LL);
  if ( v9 >= 0 )
  {
    if ( a2 == 0x20000 )
    {
      if ( CSFToolbar::_IsChildID((LPCITEMIDLIST *)this - 1, a4) )
        CMenuSFToolbar::_ReBindToFolder((CMenuSFToolbar *)((char *)this - 8), a4);
      goto LABEL_16;
    }
    if ( a2 == 0x4000000
      && CSFToolbar::_IsChildID((LPCITEMIDLIST *)this - 1, a4)
      && !SHChangeMenuWasSentByMe((__int64)this - 8, (__int64)a3) )
    {
      memset_0(&v17.dwFlags, 0, 0x4CuLL);
      v17.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this + 24);
      v17.dwMask = 1;
      ID = ILFindLastID(a4);
      v11 = *(_DWORD *)((char *)a3 + 2) == 6;
      v17.pidlItem = ID;
      if ( v11 )
      {
        v12 = 288;
LABEL_13:
        CMenuSFToolbar::v_InvalidateItem(v8, &v17, v12);
        goto LABEL_16;
      }
      if ( *(_DWORD *)((char *)a3 + 2) == 7 )
      {
        v12 = 320;
        goto LABEL_13;
      }
    }
  }
LABEL_16:
  if ( (unsigned int)SendMessageW(*((HWND *)this + 47), 0x447u, 0LL, 0LL) != v16 )
  {
    SecuritySet[0] = 0;
    CMenuToolbarBase::SetHotItem((HWND *)v8, 1, v16, v13, *(LPARAM *)SecuritySet);
  }
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 50) + 272LL) + 76LL);
  CMenuToolbarBase::Release(v8);
  return (unsigned int)v9;
}
