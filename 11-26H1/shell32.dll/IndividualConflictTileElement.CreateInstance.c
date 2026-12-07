/*
 * XREFs of ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z
 * Callers:
 *     ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z
 * Callees:
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z
 */

__int64 __fastcall IndividualConflictTileElement::CreateInstance(
        struct DirectUI::DUIXmlParser *a1,
        struct DirectUI::Element *a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        struct IndividualConflictsDialogHWNDElement *a6,
        unsigned int *a7,
        struct DirectUI::Element **a8)
{
  IndividualConflictTileElement *v12; // rax
  IndividualConflictTileElement *v13; // rbx
  __int64 v14; // rdx
  int v15; // edi

  v12 = (IndividualConflictTileElement *)wil::details::heap_allocator::allocate(0x130uLL);
  v13 = v12;
  if ( v12 )
  {
    DirectUI::Element::Element((__int64)v12);
    *(_QWORD *)v13 = &IndividualConflictTileElement::`vftable';
    v15 = IndividualConflictTileElement::_Initialize(v13, a1, a3, a4, a5, a6, a2);
    if ( v15 < 0 )
    {
      LOBYTE(v14) = 1;
      DirectUI::Element::Destroy((__int64)v13, v14);
      v13 = 0LL;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  *a8 = v13;
  return (unsigned int)v15;
}
