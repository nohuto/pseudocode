/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18051933C
 * Callers:
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x1803E0398 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@U?$ITypedEventHandler@PEAVContactPickerUI@Provider@Contacts@ApplicationModel@Windows@@PEAVContactRemovedEventArgs@2345@@Foundation@5@VCContactRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1803F459C (-_AddItemToBasket@-$CPickerBasketBase@UIContactPickerUI@Provider@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CByteHashTable::Create(CByteHashTable *this)
{
  __int64 result; // rax

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 7) = 16;
  *((_DWORD *)this + 6) = 8;
  *((_DWORD *)this + 8) = 24;
  *((_QWORD *)this + 2) = 0LL;
  if ( !is_mul_ok(0x1FuLL, 8uLL) )
    return 2147942934LL;
  result = CTLocalAllocPolicy::Alloc(this, 64, 0xF8uLL, (void **)this + 2);
  if ( (int)result >= 0 )
    *((_DWORD *)this + 3) = 31;
  return result;
}
