/*
 * XREFs of ?GetTypeInfo@CShellFolderView@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x18054D9B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderView::GetTypeInfo(
        CShellFolderView *this,
        int a2,
        unsigned int a3,
        struct ITypeInfo **a4)
{
  return CImpIDispatch::GetTypeInfo((CShellFolderView *)((char *)this + 64), a2, a3, a4);
}
