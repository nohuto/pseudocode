/*
 * XREFs of ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18028C020
 * Callers:
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ @ 0x180297328 (-_EnsureCallbackHashTable@CAppInstanceView@@AEAAJXZ.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802A22C0 (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AC36C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CByteHashTable::Create(CByteHashTable *this)
{
  __int64 result; // rax
  void *v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 6) = 8;
  *((_DWORD *)this + 7) = 16;
  *((_DWORD *)this + 8) = 24;
  *((_QWORD *)this + 2) = 0LL;
  v4 = 0LL;
  result = ULongLongMult(0x1FuLL, 8uLL, &v4);
  if ( (int)result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(v3, (unsigned __int8)v3 + 33, v4, (void **)this + 2);
    if ( (int)result >= 0 )
      *((_DWORD *)this + 3) = 31;
  }
  return result;
}
