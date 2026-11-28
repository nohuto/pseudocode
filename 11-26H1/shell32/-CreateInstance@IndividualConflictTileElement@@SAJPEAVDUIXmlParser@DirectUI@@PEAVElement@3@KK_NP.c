/*
 * XREFs of ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x1804B79B8
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x1804BD220 (-_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndivid.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180112DFC (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x1804BDA88 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 */

__int64 __fastcall IndividualConflictTileElement::CreateInstance(
        struct DirectUI::DUIXmlParser *a1,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4,
        bool a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        unsigned int *a7,
        struct DirectUI::Element **a8)
{
  DirectUI::Element *v12; // rax
  IndividualConflictTileElement *v13; // rbx
  int v14; // edi
  unsigned int *v16; // [rsp+38h] [rbp-30h]

  v12 = (DirectUI::Element *)wil::details::heap_allocator::allocate(0x130uLL);
  v13 = v12;
  if ( v12 )
  {
    DirectUI::Element::Element(v12);
    *(_QWORD *)v13 = &IndividualConflictTileElement::`vftable';
    v14 = IndividualConflictTileElement::_Initialize(v13, a1, a3, a4, a5, a6, a2, v16);
    if ( v14 < 0 )
    {
      DirectUI::Element::Destroy(v13, 1);
      v13 = 0LL;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  *a8 = v13;
  return (unsigned int)v14;
}
