/*
 * XREFs of ?GetSelection@CGridRootSelectionProvider@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x1803025E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridRootSelectionProvider::GetSelection(
        CGridRootSelectionProvider *this,
        struct tagSAFEARRAY **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  return DirectUI::PatternProvider<CGridGroupGridProvider,IGridProvider,3>::DoInvoke(
           (char *)this - 32,
           49LL,
           a2,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9);
}
