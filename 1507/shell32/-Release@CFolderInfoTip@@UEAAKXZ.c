/*
 * XREFs of ?Release@CFolderInfoTip@@UEAAKXZ @ 0x18037BB90
 * Callers:
 *     ?Release@CFolderInfoTip@@W7EAAKXZ @ 0x18016CF20 (-Release@CFolderInfoTip@@W7EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBA@EAAKXZ @ 0x18016CF30 (-Release@CFolderInfoTip@@WBA@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WBI@EAAKXZ @ 0x18016CF40 (-Release@CFolderInfoTip@@WBI@EAAKXZ.c)
 *     ?Release@CFolderInfoTip@@WCA@EAAKXZ @ 0x18016CF50 (-Release@CFolderInfoTip@@WCA@EAAKXZ.c)
 *     CFolderInfoTip_CreateInstance @ 0x18037C3F0 (CFolderInfoTip_CreateInstance.c)
 *     CreateFolderInfoTip @ 0x18037C4BC (CreateFolderInfoTip.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFolderInfoTip@@AEAA@XZ @ 0x18037B5D8 (--1CFolderInfoTip@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderInfoTip::Release(CFolderInfoTip *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CFolderInfoTip::~CFolderInfoTip(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
