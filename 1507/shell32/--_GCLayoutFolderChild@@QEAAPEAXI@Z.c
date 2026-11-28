/*
 * XREFs of ??_GCLayoutFolderChild@@QEAAPEAXI@Z @ 0x18043DE38
 * Callers:
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1802D24A8 (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ??$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z @ 0x18043DBE0 (--$DPA_DeleteCB@VCRecycleBinData@@@@YAHPEAVCRecycleBinData@@PEAX@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x18043E4D8 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLayoutFolderChild *__fastcall CLayoutFolderChild::`scalar deleting destructor'(CLayoutFolderChild *this)
{
  SafeRelease<IUpdatableItemSet>((__int64 *)this);
  CZeroInitNew::operator delete(this);
  return this;
}
