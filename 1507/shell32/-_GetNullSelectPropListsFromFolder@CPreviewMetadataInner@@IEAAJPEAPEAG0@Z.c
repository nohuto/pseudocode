/*
 * XREFs of ?_GetNullSelectPropListsFromFolder@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1803D9AD4
 * Callers:
 *     ?_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z @ 0x1803D99B8 (-_GetNullSelectPropLists@CPreviewMetadataInner@@IEAAJPEAPEAG0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803DC6C4 (-_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::_GetNullSelectPropListsFromFolder(
        CPreviewMetadataInner *this,
        const struct _GUID *a2,
        LPVOID *a3)
{
  int ViewItem; // esi
  void *v7; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  *a3 = 0LL;
  ViewItem = CPreviewTitleAreaInner::_GetViewItem(this, a2, &v7);
  if ( ViewItem >= 0 )
  {
    ViewItem = (*(__int64 (__fastcall **)(void *, void *, LPVOID *))(*(_QWORD *)v7 + 136LL))(
                 v7,
                 &PKEY_PropList_DetailsPaneNullSelect,
                 a3);
    if ( ViewItem >= 0 )
    {
      ViewItem = (*(__int64 (__fastcall **)(void *, void *, const struct _GUID *))(*(_QWORD *)v7 + 136LL))(
                   v7,
                   &PKEY_PropList_DetailsPaneNullSelectTitle,
                   a2);
      if ( ViewItem < 0 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ViewItem;
}
