/*
 * XREFs of ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ
 *     ?_SaveOrderStream@CQuickLinks@@EEAAJXZ
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z
 */

__int64 __fastcall CQuickLinks::Load(CQuickLinks *this, struct IStream *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  const char *v6; // r8
  __int64 v7; // rdx
  const char *v8; // r8

  v3 = CISFBand::Load(this, a2);
  *((_DWORD *)this + 130) &= ~1u;
  v4 = v3;
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 36);
  CQuickLinks::_InternalInit((CQuickLinks *)((char *)this - 32));
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Internet Explorer\\Toolbar",
         L"SaveLinksOrder",
         0LL,
         0LL,
         0LL) )
  {
    CQuickLinks::_LoadOrderStream((CQuickLinks *)((char *)this + 72), v5, v6);
  }
  else
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\Toolbar", L"SaveLinksOrder");
    CQuickLinks::_SaveOrderStream((CQuickLinks *)((char *)this + 72), v7, v8);
  }
  return v4;
}
