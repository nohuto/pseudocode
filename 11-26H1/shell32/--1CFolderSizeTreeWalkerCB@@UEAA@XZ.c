/*
 * XREFs of ??1CFolderSizeTreeWalkerCB@@UEAA@XZ @ 0x1804A75A4
 * Callers:
 *     ??_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z @ 0x1804A7620 (--_ECFolderSizeTreeWalkerCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1803CE03C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFolderSizeTreeWalkerCB::~CFolderSizeTreeWalkerCB(CFolderContentsInfo **this)
{
  *this = (CFolderContentsInfo *)&CFolderSizeTreeWalkerCB::`vftable';
  CFolderContentsInfo::Release(this[2]);
  *this = (CFolderContentsInfo *)&CBaseTreeWalkerCB::`vftable';
}
