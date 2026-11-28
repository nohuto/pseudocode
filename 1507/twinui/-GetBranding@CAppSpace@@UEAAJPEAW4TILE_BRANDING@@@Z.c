/*
 * XREFs of ?GetBranding@CAppSpace@@UEAAJPEAW4TILE_BRANDING@@@Z @ 0x180154530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSpace::GetBranding(CAppSpace *this, enum TILE_BRANDING *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 40);
  return 0LL;
}
