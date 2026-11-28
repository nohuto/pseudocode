/*
 * XREFs of ?CoAllocStringFromHSTRING@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x18046E848
 * Callers:
 *     ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x18046EFCC (-GetStorageItemTypeAt@@YAJPEAU-$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Found.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18007C7F0 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 */

__int64 __fastcall CoAllocStringFromHSTRING(HSTRING a1, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-38h]
  HSTRING v8; // [rsp+30h] [rbp-28h] BYREF
  const unsigned __int16 *v9; // [rsp+60h] [rbp+8h] BYREF

  v8 = a1;
  *a2 = 0LL;
  result = Windows::Internal::String::GetLpcwstr(&v8, (PCWSTR *)&v9);
  if ( (int)result >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v9[v6] );
    return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v9, v6, v7, a2);
  }
  return result;
}
