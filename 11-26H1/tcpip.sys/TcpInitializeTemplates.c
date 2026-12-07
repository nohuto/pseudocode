/*
 * XREFs of TcpInitializeTemplates
 * Callers:
 *     TcpInitializeNsiObject
 *     TcpSetAllTemplateParameters
 * Callees:
 *     __security_check_cookie
 *     TcpUpdateTemplateParameters
 *     TcpValidateTemplateParameters
 */

__int64 __fastcall TcpInitializeTemplates(char a1)
{
  __m128i si128; // xmm6
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // [rsp+20h] [rbp-88h]
  __int64 v7; // [rsp+30h] [rbp-78h]
  __int64 v8; // [rsp+40h] [rbp-68h]
  __int64 v9; // [rsp+50h] [rbp-58h]
  int v10; // [rsp+60h] [rbp-48h] BYREF
  __m128i v11; // [rsp+68h] [rbp-40h] BYREF
  int v12; // [rsp+78h] [rbp-30h]

  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v11 = 0LL;
  v12 = 0;
  v2 = 0LL;
  do
  {
    v4 = 5 * v2;
    result = (unsigned int)dword_14022CE10[5 * v2];
    *(__int128 *)((char *)&TcpTemplates + 4 * v4) = *(__int128 *)((char *)&TcpTemplateDefaultValues + 20 * v2);
    dword_1402365B0[v4] = result;
    if ( a1 )
    {
      LODWORD(v9) = 0;
      LODWORD(v8) = 0;
      LODWORD(v7) = 20;
      LODWORD(v6) = 4;
      v11 = si128;
      v10 = v2;
      v12 = _mm_cvtsi128_si32(si128);
      result = NsiGetAllParameters(0LL, qword_140236188, 26LL, (__int64)&v10, v6, (__int64)&v11, v7, 0LL, v8, 0LL, v9);
      if ( (int)result >= 0 )
      {
        result = TcpValidateTemplateParameters((__int64)&v11);
        if ( (int)result >= 0 )
        {
          result = TcpUpdateTemplateParameters(v2, (__int64)&v11);
        }
      }
    }
    v2 = (unsigned int)(v2 + 1);
  }
  while ( (int)v2 < 5 );
  return result;
}
