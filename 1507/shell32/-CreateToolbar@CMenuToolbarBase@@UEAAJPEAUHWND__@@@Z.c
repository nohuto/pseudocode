/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x18005F350
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18005FDE0 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x18054A200 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x1805515A0 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005EFEC (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005F440 (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  unsigned int v3; // ebx
  DWORD SysColor; // eax
  LPARAM v5; // r9
  int v7; // eax
  unsigned int v8; // ecx

  v3 = 0x8000;
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v7 = *((_DWORD *)this + 30);
    v3 = 0x2000;
    v8 = 0;
    if ( (v7 & 0x40000) == 0 )
      v8 = 4;
    if ( (*((_DWORD *)this + 30) & 0x200) != 0 )
      v8 |= 2u;
    SendMessageW(*((HWND *)this + 2), 0x454u, 6uLL, v8);
    SendMessageW(*((HWND *)this + 2), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*((HWND *)this + 2), 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*((_QWORD *)this + 2), 4294967280LL, 40960LL, v3);
  SysColor = GetSysColor(7);
  SendMessageW(*((HWND *)this + 2), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    SendMessageW(*((HWND *)this + 2), 0x200Bu, 0LL, v5);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
