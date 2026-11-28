/*
 * XREFs of _CBitBucket::PathToIDList_::_1_::dtor$0 @ 0x1805CFA4A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBitBucket::PathToIDList_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>::~unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>((struct tagDELETEDITEM *)(a2 + 40));
}
