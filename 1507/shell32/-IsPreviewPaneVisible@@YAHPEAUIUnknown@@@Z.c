/*
 * XREFs of ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18001FFD0
 * Callers:
 *     ?_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ @ 0x180020090 (-_RefreshMetadata@CPreviewTitleAreaInner@@AEAAJXZ.c)
 *     ?Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z @ 0x180020210 (-Notify@CPreviewTitleAreaInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x1800209E0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180020A78 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180023760 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?Notify@CPreviewMetadataInner@@UEAAJPEBG@Z @ 0x180095150 (-Notify@CPreviewMetadataInner@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CCallbackPropertyBag@@UEAAKXZ @ 0x180069180 (-Release@CCallbackPropertyBag@@UEAAKXZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsPreviewPaneVisible(struct IUnknown *a1)
{
  unsigned int (__fastcall *v1)(CCallbackPropertyBag *__hidden); // rdi
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_PerBrowserPropertyBag,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    SHPropertyBag_ReadBOOLDef(ppvOut, L"PreviewPaneSizer_Visible", &v4, 1LL);
    v1 = *(unsigned int (__fastcall **)(CCallbackPropertyBag *__hidden))(*(_QWORD *)ppvOut + 16LL);
    if ( v1 == CCallbackPropertyBag::Release )
      CCallbackPropertyBag::Release((CCallbackPropertyBag *)ppvOut);
    else
      v1((CCallbackPropertyBag *)ppvOut);
  }
  return v4;
}
