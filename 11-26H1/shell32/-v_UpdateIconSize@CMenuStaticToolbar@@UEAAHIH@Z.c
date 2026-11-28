/*
 * XREFs of ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1801B5100
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x18056F960 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x1801484E0 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180161160 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall CMenuStaticToolbar::v_UpdateIconSize(CMenuStaticToolbar *this, int a2, int a3)
{
  bool v5; // zf
  HWND v6; // rcx
  BOOL v7; // edi
  int v9; // esi
  LPARAM v10; // r9
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF
  void *ppvObj; // [rsp+40h] [rbp-10h] BYREF

  if ( a2 == -1 )
    a2 = *((_DWORD *)this + 13);
  v5 = *((_DWORD *)this + 13) == a2;
  *((_DWORD *)this + 13) = a2;
  v6 = (HWND)*((_QWORD *)this + 2);
  v7 = !v5;
  if ( v6 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      lParam = 0LL;
      v9 = 0;
      v12 = 0LL;
      if ( (unsigned int)CMenuStaticToolbar::CallCB(this, 0, 0x31u, (__int64)&lParam, (__int64)&v12) )
        goto LABEL_14;
      do
      {
        v10 = v12;
        if ( *((_DWORD *)this + 13) == 2 )
          v10 = lParam;
        SendMessageW(*((HWND *)this + 2), 0x430u, v9++, v10);
      }
      while ( !(unsigned int)CMenuStaticToolbar::CallCB(this, v9, 0x31u, (__int64)&lParam, (__int64)&v12) );
      if ( !v9 )
      {
LABEL_14:
        v11 = *((_DWORD *)this + 13) - 2;
        ppvObj = 0LL;
        if ( SHGetImageList(v11 != 0 ? 3 : 0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj) >= 0 )
        {
          SendMessageW(*((HWND *)this + 2), 0x430u, 0LL, (LPARAM)ppvObj);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
        }
      }
    }
    else
    {
      SendMessageW(v6, 0x430u, 0LL, 0LL);
    }
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 1);
  }
  return v7;
}
