/*
 * XREFs of TcpInitializeTemplates @ 0x140160DB4
 * Callers:
 *     TcpInitializeNsiObject @ 0x140160B48 (TcpInitializeNsiObject.c)
 *     TcpSetAllTemplateParameters @ 0x1401619D0 (TcpSetAllTemplateParameters.c)
 * Callees:
 *     TcpUpdateTemplateParameters @ 0x1401620AC (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1401622DC (TcpValidateTemplateParameters.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  __m128i si128; // xmm6
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  int v6; // [rsp+60h] [rbp-48h] BYREF
  __m128i v7; // [rsp+68h] [rbp-40h] BYREF
  int v8; // [rsp+78h] [rbp-30h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v7 = 0LL;
  v8 = 0;
  v2 = 0LL;
  do
  {
    v4 = 5 * v2;
    result = (unsigned int)dword_14022CE10[5 * v2];
    *(__int128 *)((char *)&TcpTemplates + 4 * v4) = *(__int128 *)((char *)&TcpTemplateDefaultValues + 20 * v2);
    dword_1402365B0[v4] = result;
    if ( a1 )
    {
      v7 = si128;
      v6 = v2;
      v8 = _mm_cvtsi128_si32(si128);
      result = NsiGetAllParameters(0LL, qword_140236188, 26LL, &v6, 4, &v7, 20, 0LL, 0, 0LL, 0);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters(&v7);
        if ( (int)result >= 0 )
          result = TcpUpdateTemplateParameters((unsigned int)v2, &v7);
      }
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (int)v2 < 5 );
  return result;
}
