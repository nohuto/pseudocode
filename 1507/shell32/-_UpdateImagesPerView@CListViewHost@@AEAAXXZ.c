/*
 * XREFs of ?_UpdateImagesPerView@CListViewHost@@AEAAXXZ @ 0x18012EC24
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003F030 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x18012E9F4 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ @ 0x18012EDD8 (-_UpdateThumbnailSpacing@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x18012D9F4 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 */

void __fastcall CListViewHost::_UpdateImagesPerView(CListViewHost *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rdi
  __int64 VisibleSlotCount; // rbx

  v1 = (__int64 *)*((_QWORD *)this + 43);
  if ( v1 )
  {
    v3 = *v1;
    VisibleSlotCount = (unsigned int)CListViewHost::_GetVisibleSlotCount(this, 1);
    (*(void (__fastcall **)(_QWORD, __int64))(v3 + 64))(*((_QWORD *)this + 43), VisibleSlotCount);
  }
}
