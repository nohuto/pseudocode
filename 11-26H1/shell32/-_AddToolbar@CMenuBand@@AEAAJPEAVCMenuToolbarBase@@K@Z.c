/*
 * XREFs of ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1801D5140
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x180178A70 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x180556B10 (-SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z.c)
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180556C40 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ?SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z @ 0x1800BC894 (-SetTheme@CMenuToolbarBase@@QEAAJPEBG@Z.c)
 *     ?SetToTop@CMenuToolbarBase@@QEAAXH@Z @ 0x1801DFB74 (-SetToTop@CMenuToolbarBase@@QEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::_AddToolbar(CMenuBand *this, LPWSTR *a2, int a3)
{
  const unsigned __int16 *v5; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // r8d
  CMenuToolbarBase *v10; // rcx
  int v11; // edx
  CMenuToolbarBase *v12; // rcx
  __int64 v13; // rcx

  v5 = (const unsigned __int16 *)*((_QWORD *)this + 24);
  if ( v5 )
    CMenuToolbarBase::SetTheme(a2, v5);
  v7 = *((_DWORD *)this + 46);
  if ( v7 )
    *((_DWORD *)a2 + 8) = v7;
  (*((void (__fastcall **)(char *, _QWORD))a2[1] + 3))(
    (char *)a2 + 8,
    ((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v8 = *((_QWORD *)this + 22);
  if ( !v8 || (v9 = (*((__int64 (__fastcall **)(LPWSTR *, __int64, _QWORD))*a2 + 24))(a2, v8, 0LL), v9 >= 0) )
  {
    if ( (a3 & 0x20000000) != 0 )
    {
      v10 = (CMenuToolbarBase *)*((_QWORD *)this + 28);
      if ( v10 )
      {
        *((_QWORD *)this + 27) = v10;
        CMenuToolbarBase::SetToTop(v10, 1);
      }
      *((_QWORD *)this + 28) = a2;
      v11 = 0;
    }
    else
    {
      v12 = (CMenuToolbarBase *)*((_QWORD *)this + 27);
      if ( v12 )
      {
        *((_QWORD *)this + 28) = v12;
        CMenuToolbarBase::SetToTop(v12, 0);
      }
      *((_QWORD *)this + 27) = a2;
      v11 = 1;
    }
    CMenuToolbarBase::SetToTop((CMenuToolbarBase *)a2, v11);
    v13 = *((_QWORD *)this + 27);
    if ( !v13 )
    {
      v13 = *((_QWORD *)this + 28);
      *((_QWORD *)this + 27) = v13;
    }
    if ( !*((_QWORD *)this + 28) )
      *((_QWORD *)this + 28) = v13;
  }
  return (unsigned int)v9;
}
