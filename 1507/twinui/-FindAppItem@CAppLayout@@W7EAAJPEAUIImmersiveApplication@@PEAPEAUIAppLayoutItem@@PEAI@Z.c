/*
 * XREFs of ?FindAppItem@CAppLayout@@W7EAAJPEAUIImmersiveApplication@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x180160E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayout::FindAppItem(
        __int64 a1,
        struct IImmersiveApplication *a2,
        struct IAppLayoutItem **a3,
        unsigned int *a4)
{
  return CAppLayout::FindAppItem((CAppLayout *)(a1 - 8), a2, a3, a4);
}
