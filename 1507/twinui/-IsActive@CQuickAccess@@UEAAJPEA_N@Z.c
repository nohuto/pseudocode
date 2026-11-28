/*
 * XREFs of ?IsActive@CQuickAccess@@UEAAJPEA_N@Z @ 0x1804390D0
 * Callers:
 *     ?ReloadAppListStyleParser@CQuickAccess@@UEAAJXZ @ 0x1804392A0 (-ReloadAppListStyleParser@CQuickAccess@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickAccess::IsActive(CQuickAccess *this, bool *a2)
{
  DirectUI::Element *v2; // rcx
  bool v3; // bl

  v2 = (DirectUI::Element *)*((_QWORD *)this + 11);
  v3 = 0;
  if ( v2 )
    v3 = DirectUI::Element::GetParent(v2) != 0LL;
  *a2 = v3;
  return 0LL;
}
