/*
 * XREFs of IppUpdateOnLinkRouteForAddress
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppCommitSetAllLocalAddressParameters
 *     IppDeleteAutoConfiguredRoutesForAddress
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     IppUpdateUnicastRouteUnderLock
 */

__int64 __fastcall IppUpdateOnLinkRouteForAddress(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // r8d
  __int64 v6; // rdx
  __m128i si128; // xmm0
  _BYTE *v8; // rbx
  __int64 result; // rax
  __int16 v10; // cx
  __m256i v11; // [rsp+60h] [rbp-58h] BYREF
  __int128 v12; // [rsp+80h] [rbp-38h] BYREF

  memset(&v11, 0, 29);
  v5 = *(_DWORD *)(a2 + 188);
  v6 = *(_QWORD *)(a1 + 16);
  v12 = 0LL;
  if ( v5 == 8 * *(unsigned __int16 *)(v6 + 6) )
  {
    return 0LL;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v8 = (_BYTE *)(a2 + 56);
  *(__m128i *)&v11.m256i_u64[2] = si128;
  v11.m256i_i32[4] = 2;
  *(__m128i *)v11.m256i_i8 = si128;
  if ( a3 == 3 && (*v8 & 0x10) == 0 )
  {
    return 0LL;
  }
  CopyPrefix((__int64)&v12, **(_QWORD **)(a2 + 16), v5, *(unsigned __int16 *)(v6 + 6));
  result = IppUpdateUnicastRouteUnderLock(
             a3,
             *(_QWORD **)(a2 + 8),
             0LL,
             (__int64)&v12,
             *(_BYTE *)(a2 + 188),
             0LL,
             0,
             0,
             (unsigned __int8 *)&v11,
             0LL,
             0LL);
  if ( (int)result >= 0 )
  {
    v10 = 0;
    if ( a3 == 6 )
    {
      v10 = 16;
    }
    *(_WORD *)v8 = v10 | *(_WORD *)v8 & 0xFFEF;
  }
  return result;
}
