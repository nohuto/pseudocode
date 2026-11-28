/*
 * XREFs of ??_G?$CLinkedNode@VCRegisteredClient@@@@QEAAPEAXI@Z @ 0x1800AF2C4
 * Callers:
 *     ?Delete@?$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ @ 0x1800AF26C (-Delete@-$CLinkedWalk@VCRegisteredClient@@@@QEAAXXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800CB7C8 (--1CCollapsingClient@@MEAA@XZ.c)
 */

char *__fastcall CLinkedNode<CRegisteredClient>::`scalar deleting destructor'(char *lpMem)
{
  CCollapsingClient *v2; // rcx

  v2 = (CCollapsingClient *)(lpMem + 8);
  *(_QWORD *)v2 = &CRegisteredClient::`vftable';
  CCollapsingClient::~CCollapsingClient(v2);
  CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
