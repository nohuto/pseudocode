/*
 * XREFs of ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803D9FB8
 * Callers:
 *     ?OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803D7AB0 (-OnEvent@CPreviewMetadataInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1803D7C80 (-OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ @ 0x180023760 (-_RefreshMetadata@CPreviewMetadataInner@@AEAAJXZ.c)
 *     ?_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ @ 0x1803D987C (-_FireDoneWithFocus@CPreviewMetadataInner@@AEAAXXZ.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803D9FFC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Persist(CPreviewMetadataInner *this, __int64 a2)
{
  CPreviewMetadataInner::_FireDoneWithFocus(this, a2);
  if ( !*((_QWORD *)this + 29) || (int)CPreviewMetadataInner::_PersistCore(this) < 0 )
  {
    *((_DWORD *)this + 84) = 1;
    CPreviewMetadataInner::_RefreshMetadata(this);
  }
}
