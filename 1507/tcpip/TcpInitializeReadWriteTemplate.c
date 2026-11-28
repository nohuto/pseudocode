/*
 * XREFs of TcpInitializeReadWriteTemplate @ 0x1C00A0BF4
 * Callers:
 *     TcpInitializeTemplates @ 0x1C00A0AEC (TcpInitializeTemplates.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     TcpUpdateTemplateParameters @ 0x1C011A218 (TcpUpdateTemplateParameters.c)
 *     TcpValidateTemplateParameters @ 0x1C011A354 (TcpValidateTemplateParameters.c)
 */

__int64 __fastcall TcpInitializeReadWriteTemplate(char a1, int a2, int a3)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+68h] [rbp-30h] BYREF
  int v8; // [rsp+78h] [rbp-20h]

  v3 = a3;
  v4 = 5LL * a2;
  v5 = 5 * v3;
  *(__int128 *)((char *)&TcpTemplates + 4 * v5) = *(__int128 *)((char *)&TcpTemplates + 4 * v4);
  result = *((unsigned int *)&TcpTemplates + v4 + 4);
  *((_DWORD *)&TcpTemplates + v5 + 4) = result;
  if ( a1 )
  {
    v7[0] = -1LL;
    v7[1] = -1LL;
    v8 = -1;
    result = NsiGetAllParameters(0LL, qword_1C01C67C8, 26LL);
    if ( (int)result >= 0 )
    {
      result = TcpValidateTemplateParameters(v7);
      if ( (_BYTE)result )
        return TcpUpdateTemplateParameters((unsigned int)v3, v7);
    }
  }
  return result;
}
