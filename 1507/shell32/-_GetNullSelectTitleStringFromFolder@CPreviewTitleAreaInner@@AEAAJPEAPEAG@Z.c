/*
 * XREFs of ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x1803DC558
 * Callers:
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z @ 0x1803DC4C0 (-_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DC6C4 (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(
        CPreviewTitleAreaInner *this,
        const struct _GUID *a2)
{
  int ViewItem; // esi
  void *v5; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem(this, a2, &v5);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(__int64 (__fastcall **)(void *, void *, const struct _GUID *))(*(_QWORD *)v5 + 136LL))(
                 v5,
                 &PKEY_PropList_DetailsPaneNullSelectTitle,
                 a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)ViewItem;
}
