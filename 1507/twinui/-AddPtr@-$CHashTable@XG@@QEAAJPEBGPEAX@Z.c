/*
 * XREFs of ?AddPtr@?$CHashTable@XG@@QEAAJPEBGPEAX@Z @ 0x1803E911C
 * Callers:
 *     ?_RemoveFromBasket@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@@Z @ 0x1803EAD98 (-_RemoveFromBasket@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Wind.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803F459C (-_AddItemToBasket@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x1805193A4 (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 */

__int64 __fastcall CHashTable<void,unsigned short>::AddPtr(CByteHashTable *a1, const unsigned __int8 *a2)
{
  __int64 v2; // rax
  unsigned int v4; // [rsp+28h] [rbp-30h]
  unsigned __int8 Src[24]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)Src = 0LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  return CByteHashTable::_AddUpdateItem(a1, 1, a2, 2 * (int)v2 + 2, Src, v4, 0LL, 0);
}
