/*
 * XREFs of ?ShowDW@CISFBand@@UEAAJH@Z @ 0x18055A800
 * Callers:
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x18055CC80 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18057546C (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  int v3; // ecx

  v3 = *((_DWORD *)this + 114);
  if ( a2 )
  {
    *((_DWORD *)this + 114) = v3 | 2;
    if ( (v3 & 4) != 0 )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 11) + 72LL))((char *)this + 88);
    if ( (*((_DWORD *)this + 124) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar((CISFBand *)((char *)this + 88));
  }
  else
  {
    *((_DWORD *)this + 114) = v3 & 0xFFFFFFFD;
  }
  return 0LL;
}
