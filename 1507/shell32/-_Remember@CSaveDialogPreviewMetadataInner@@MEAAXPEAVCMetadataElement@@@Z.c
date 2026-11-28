/*
 * XREFs of ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803DA640
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803D9FFC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803DA4B0 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 */

void __fastcall CSaveDialogPreviewMetadataInner::_Remember(
        CSaveDialogPreviewMetadataInner *this,
        struct CMetadataElement *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  CPreviewMetadataInner::_Remember((void **)this, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFileDialogPrivate,
         &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CPreviewMetadataInner::_PersistCore((IUnknown **)this);
}
