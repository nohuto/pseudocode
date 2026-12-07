/*
 * XREFs of sub_140880DF0
 * Callers:
 *     sub_140880DA4
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall sub_140880DF0(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rax
  __int64 v3; // rbp
  int v4; // esi
  int v5; // edi
  int v6; // r14d
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp-58h]
  __int64 v9; // [rsp+40h] [rbp-48h] BYREF

  v1 = *a1;
  v9 = qword_140FD7280;
  v3 = 0LL;
  v4 = BYTE3(v1) | ((BYTE2(v1) | ((BYTE1(v1) | ((unsigned __int8)v1 << 8)) << 8)) << 8);
  v5 = ~(HIBYTE(v1) | ((BYTE6(v1) | ((BYTE5(v1) | (BYTE4(v1) << 8)) << 8)) << 8));
  v6 = 0;
  do
  {
    if ( (unsigned __int8)byte_140FD7D30[v3] < 0x1Fu )
    {
      LODWORD(v8) = v5;
      v4 ^= guard_dispatch_icall_no_overrides(
              (unsigned int)v3,
              (unsigned __int8)byte_140FD7CB0[v6],
              (unsigned __int8)byte_140FD7CB1[v6],
              (unsigned __int8)byte_140FD7CB2[v6],
              (unsigned __int8)byte_140FD7CB3[v6],
              &v9,
              v8);
    }
    if ( (unsigned __int8)byte_140FD7D31[v3] < 0x1Fu )
    {
      LODWORD(v8) = v4;
      v5 ^= guard_dispatch_icall_no_overrides(
              (unsigned int)v3 + 1LL,
              (unsigned __int8)byte_140FD7CB4[v6],
              (unsigned __int8)byte_140FD7CB5[v6],
              (unsigned __int8)byte_140FD7CB6[v6],
              (unsigned __int8)byte_140FD7CB7[v6],
              &v9,
              v8);
    }
    v3 = (unsigned int)(v3 + 2);
    v6 += 8;
  }
  while ( (int)v3 <= 30 );
  *((_BYTE *)a1 + 3) = v4;
  *(_BYTE *)a1 = __ROR4__(v4, 24);
  *((_BYTE *)a1 + 1) = __ROR4__(v4, 16);
  *((_BYTE *)a1 + 2) = __ROR4__(v4, 8);
  *((_BYTE *)a1 + 4) = __ROR4__(v5, 24);
  *((_BYTE *)a1 + 5) = __ROR4__(v5, 16);
  result = (unsigned int)__ROR4__(v5, 8);
  *((_BYTE *)a1 + 6) = result;
  *((_BYTE *)a1 + 7) = v5;
  return result;
}
