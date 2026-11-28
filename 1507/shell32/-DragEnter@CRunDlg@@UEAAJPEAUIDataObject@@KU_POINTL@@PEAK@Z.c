/*
 * XREFs of ?DragEnter@CRunDlg@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180243970
 * Callers:
 *     <none>
 * Callees:
 *     DAD_DragEnterEx3 @ 0x180233958 (DAD_DragEnterEx3.c)
 */

__int64 __fastcall CRunDlg::DragEnter(
        HWND *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  DAD_DragEnterEx3(this[2], *(_QWORD *)&a4, a2);
  *a5 &= 5u;
  return 0LL;
}
