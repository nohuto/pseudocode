/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x1800BD1D0
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x1800BCE50 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180568D50 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x180570500 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800BC8F0 (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x1800BE510 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  int v3; // ecx
  LPARAM v4; // r9
  DWORD SysColor; // eax
  LPARAM v6; // r9

  if ( (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v3 = *((_DWORD *)this + 30) & 0x40000;
    v4 = v3 == 0 ? 4 : 0;
    if ( (*((_DWORD *)this + 30) & 0x200) != 0 )
      v4 = (-(__int64)(v3 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 6;
    SendMessageW(*((HWND *)this + 2), 0x454u, 6uLL, v4);
    SendMessageW(*((HWND *)this + 2), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*((HWND *)this + 2), 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*((_QWORD *)this + 2), 4294967280LL, 40960LL);
  SysColor = GetSysColor(7);
  SendMessageW(*((HWND *)this + 2), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v6 = *((_QWORD *)this + 3);
  if ( v6 )
  {
    SendMessageW(*((HWND *)this + 2), 0x200Bu, 0LL, v6);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
