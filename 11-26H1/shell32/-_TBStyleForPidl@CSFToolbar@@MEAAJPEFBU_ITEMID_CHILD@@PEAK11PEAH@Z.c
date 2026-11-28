/*
 * XREFs of ?_TBStyleForPidl@CSFToolbar@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x180575710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSFToolbar::_TBStyleForPidl(
        CSFToolbar *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  int v6; // ecx
  __int64 result; // rax

  v6 = (*((_DWORD *)this + 92) & 0x80u) == 0 ? 0x20 : 0;
  *a5 = 0;
  *a3 = v6;
  *a6 = -1;
  result = 1LL;
  *a4 = 4;
  return result;
}
