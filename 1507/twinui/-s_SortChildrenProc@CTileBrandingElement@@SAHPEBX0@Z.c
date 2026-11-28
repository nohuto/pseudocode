/*
 * XREFs of ?s_SortChildrenProc@CTileBrandingElement@@SAHPEBX0@Z @ 0x1803566D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileBrandingElement::s_SortChildrenProc(const void *a1, const void *a2)
{
  if ( (dword_180732388 & 1) == 0 )
  {
    byte_180731798 = 1;
    dword_180732388 |= 1u;
    byte_180731788 = 0;
    qword_180731780 = L"ProgressBar";
    qword_180731790 = (__int64)L"Badge";
    qword_1807317A0 = (__int64)L"DisplayName";
    qword_1807317B0 = (__int64)L"Logo";
    qword_1807317C0 = (__int64)L"SelectionCheck";
    qword_1807317D0 = (__int64)L"SelectionIndicationRect";
    byte_1807317A8 = 0;
    byte_1807317B8 = 0;
    byte_1807317C8 = 0;
    byte_1807317D8 = 0;
    qword_1807317E0 = 0LL;
    byte_1807317E8 = 0;
  }
  return SelectableTileSortChildrenProc((struct ELEMENT_Z_ORDER_LIST *)&qword_180731780, a1, a2);
}
