/*
 * XREFs of ?FindViewItem@CAppLayout@@W7EAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z @ 0x180160E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppLayout::FindViewItem(
        __int64 a1,
        struct IApplicationView *a2,
        struct IAppLayoutItem **a3,
        unsigned int *a4)
{
  return CAppLayout::FindViewItem((CAppLayout *)(a1 - 8), a2, a3, a4);
}
