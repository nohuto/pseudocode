/*
 * XREFs of ?s_SortChildrenProc@CGridListTileElement@@SAHPEBX0@Z @ 0x18035B620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridListTileElement::s_SortChildrenProc(const void *a1, const void *a2)
{
  if ( (dword_18073238C & 1) == 0 )
  {
    dword_18073238C |= 1u;
    byte_1807317F8 = 0;
    qword_1807317F0 = L"ListSelectionBackground";
    qword_180731800 = (__int64)L"HoverFocusVisual";
    qword_180731810 = (__int64)L"Plate";
    qword_180731820 = (__int64)L"Logo";
    qword_180731830 = (__int64)L"GridTileNameAndStatusContainer";
    qword_180731840 = (__int64)L"ListTileDisplayName";
    qword_180731850 = (__int64)L"StatusText";
    qword_180731860 = (__int64)L"ProgressBar";
    qword_180731870 = (__int64)L"SelectionCheck";
    byte_180731808 = 0;
    byte_180731818 = 0;
    byte_180731828 = 0;
    byte_180731838 = 0;
    byte_180731848 = 0;
    byte_180731858 = 0;
    byte_180731868 = 0;
    byte_180731878 = 0;
    qword_180731880 = 0LL;
    byte_180731888 = 0;
  }
  return SelectableTileSortChildrenProc((struct ELEMENT_Z_ORDER_LIST *)&qword_1807317F0, a1, a2);
}
