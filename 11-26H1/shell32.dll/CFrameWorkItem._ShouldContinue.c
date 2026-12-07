/*
 * XREFs of ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ
 * Callers:
 *     ?_AddListToPropArray@CMetadataExtractorWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@PEAH@Z
 *     ?_AddListToPropArray@CPreviewTitleAreaWorkItem@@IEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@PEAUIPropertyStoreCache@@@Z
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z
 *     ?DoWork@CGetPropertiesWorkItem@@UEAAJXZ
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CFrameWorkItem::_ShouldContinue(CFrameWorkItem *this)
{
  __int64 v1; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)this;
  v3 = 0;
  return (*(int (__fastcall **)(CFrameWorkItem *, int *))(v1 + 40))(this, &v3) < 0 || v3;
}
