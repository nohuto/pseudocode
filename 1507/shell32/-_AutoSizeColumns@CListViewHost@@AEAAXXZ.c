/*
 * XREFs of ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x18012E714
 * Callers:
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x18012DAE0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x18012E540 (-_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18003DDA4 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x18012F2C4 (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x18012F814 (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

void __fastcall CListViewHost::_AutoSizeColumns(CListViewHost *this)
{
  unsigned int v2; // r14d
  unsigned int ListViewColumnCount; // r15d
  __int64 v4; // rdi

  if ( (*((_BYTE *)this + 356) & 0x20) == 0 )
  {
    CListViewHost::_SetRedraw(this, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_AutoSizeColumns_Start);
    v2 = 0;
    ListViewColumnCount = CListViewHost::_GetListViewColumnCount(this);
    if ( ListViewColumnCount )
    {
      do
      {
        v4 = (unsigned int)CListViewHost::_ColumnOrderToIndex(this, v2);
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 38) + 576LL))(
          *((_QWORD *)this + 38),
          v4,
          4294967294LL);
        ++v2;
      }
      while ( v2 < ListViewColumnCount );
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_DefView_AutoSizeColumns_Stop);
    CListViewHost::_SetRedraw(this, 1);
  }
}
