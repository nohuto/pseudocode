/*
 * XREFs of ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z @ 0x180535DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1805362E8 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x180536390 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ @ 0x180536430 (-_SaveOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180537430 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 */

__int64 __fastcall CQuickLinks::Load(CQuickLinks *this, struct IStream *a2)
{
  int v3; // eax
  unsigned int v4; // edi

  v3 = CISFBand::Load(this, a2);
  *((_DWORD *)this + 128) &= ~1u;
  v4 = v3;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 35);
  CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 32));
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"SaveLinksOrder",
         0LL,
         0LL,
         0LL) )
  {
    CQuickLinks::_LoadOrderStream((CQuickLinks *)((char *)this + 72));
  }
  else
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder");
    CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72));
  }
  return v4;
}
