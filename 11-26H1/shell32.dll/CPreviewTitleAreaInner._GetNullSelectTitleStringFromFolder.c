/*
 * XREFs of ?_GetNullSelectTitleStringFromFolder@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?_GetNullSelectTitleString@CPreviewTitleAreaInner@@AEAAJPEAPEAG@Z
 * Callees:
 *     ?_GetViewItem@CPreviewTitleAreaInner@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPreviewTitleAreaInner::_GetNullSelectTitleStringFromFolder(
        CPreviewTitleAreaInner *this,
        const struct _GUID *a2)
{
  int ViewItem; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v5 = 0LL;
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
