/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  unsigned int v3; // edi
  int v4; // ecx
  LPARAM v5; // r9
  DWORD SysColor; // eax
  LPARAM v7; // r9

  v3 = 0x8000;
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v3 = 0x2000;
    v4 = *((_DWORD *)this + 30) & 0x40000;
    v5 = v4 == 0 ? 4 : 0;
    if ( (*((_DWORD *)this + 30) & 0x200) != 0 )
    {
      v5 = (-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 6;
    }
    SendMessageW(*((HWND *)this + 2), 0x454u, 6uLL, v5);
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
  v7 = *((_QWORD *)this + 3);
  if ( v7 )
  {
    SendMessageW(*((HWND *)this + 2), 0x200Bu, 0LL, v7);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
