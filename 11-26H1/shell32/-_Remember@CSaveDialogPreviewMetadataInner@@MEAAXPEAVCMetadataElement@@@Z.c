/*
 * XREFs of ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x18039CE10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18039C76C (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x18039CC70 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSaveDialogPreviewMetadataInner::_Remember(IUnknown **this, struct CMetadataElement *a2)
{
  IUnknown *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  CPreviewMetadataInner::_Remember((CPreviewMetadataInner *)this, a2);
  v3 = this[27];
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         v3,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 168LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  CPreviewMetadataInner::_PersistCore((CPreviewMetadataInner *)this, v4, v5);
}
