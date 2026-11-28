/*
 * XREFs of ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008DF78
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x18008BFB0 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 * Callees:
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008CF84 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CUADBLog::GetCount(CUADBLog *a1, const unsigned __int16 *a2, int a3)
{
  __m128i si128; // xmm0
  unsigned int v7; // ecx
  _BYTE v9[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-74h]
  unsigned int v11; // [rsp+28h] [rbp-70h]
  __m128i v12; // [rsp+30h] [rbp-68h]
  __m128i v13; // [rsp+40h] [rbp-58h]
  __int64 v14; // [rsp+50h] [rbp-48h]
  int v15; // [rsp+58h] [rbp-40h]
  int v16; // [rsp+70h] [rbp-28h]

  memset_0(v9, 0, 0x48uLL);
  si128 = _mm_load_si128((const __m128i *)&_xmm_bf800000bf800000bf800000bf800000);
  v16 &= 0xFFFFFFF8;
  v14 = si128.m128i_i64[0];
  v15 = -1;
  v12 = si128;
  v13 = si128;
  CUADBLog::_LockedGetCountWithDefault(a1, a2, 1, (struct CUACount *)v9);
  v7 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
      return v11;
  }
  else
  {
    return v10;
  }
  return v7;
}
