/*
 * XREFs of WheapPrmTranslatePhysicalAddressAmd
 * Callers:
 *     WheaPrmTranslatePhysicalAddress
 * Callees:
 *     __security_check_cookie
 *     WheapPrmInvokeHandler
 */

__int64 __fastcall WheapPrmTranslatePhysicalAddressAmd(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __m128i si128; // xmm0
  __int64 result; // rax
  __m128i *v7; // rdx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+48h] [rbp-30h] BYREF
  int v11; // [rsp+58h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v9[1] = &v10;
  v9[0] = a1;
  v8 = 0LL;
  v11 = _mm_cvtsi128_si32(si128);
  v10 = si128;
  result = WheapPrmInvokeHandler(&AMD_SPA_TO_DRAM_PRM_HANDLER_GUID, (__int64)v9, 16LL, a4, (__int64)&v8);
  if ( (int)result >= 0 )
  {
    if ( v8 )
    {
      return 3221225659LL;
    }
    else
    {
      v7 = *(__m128i **)(a2 + 8);
      *v7 = v10;
      v7[1].m128i_i32[0] = v11;
    }
  }
  return result;
}
