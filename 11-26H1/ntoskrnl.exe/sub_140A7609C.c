/*
 * XREFs of sub_140A7609C
 * Callers:
 *     ntoskrnl_20
 *     ntoskrnl_21
 *     sub_140A75F38
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall sub_140A7609C(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rax
  int v3; // ebp
  int v4; // r14d
  int v5; // esi
  int v6; // ebx
  int v7; // ebx
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp-58h]
  __int64 v10; // [rsp+40h] [rbp-48h] BYREF

  v1 = *a1;
  v10 = qword_140FD7280;
  v3 = 30;
  v4 = 120;
  v5 = BYTE3(v1) | ((BYTE2(v1) | ((BYTE1(v1) | ((unsigned __int8)v1 << 8)) << 8)) << 8);
  v6 = HIBYTE(v1) | ((BYTE6(v1) | ((BYTE5(v1) | (BYTE4(v1) << 8)) << 8)) << 8);
  do
  {
    if ( (unsigned __int8)byte_140FD7D31[v3] < 0x1Fu )
    {
      LODWORD(v9) = v5;
      v6 ^= guard_dispatch_icall_no_overrides(
              (unsigned int)v3 + 1LL,
              (unsigned __int8)byte_140FD7CB4[v4],
              (unsigned __int8)byte_140FD7CB5[v4],
              (unsigned __int8)byte_140FD7CB6[v4],
              (unsigned __int8)byte_140FD7CB7[v4],
              &v10,
              v9);
    }
    if ( (unsigned __int8)byte_140FD7D30[v3] < 0x1Fu )
    {
      LODWORD(v9) = v6;
      v5 ^= guard_dispatch_icall_no_overrides(
              (unsigned int)v3,
              (unsigned __int8)byte_140FD7CB0[v4],
              (unsigned __int8)byte_140FD7CB1[v4],
              (unsigned __int8)byte_140FD7CB2[v4],
              (unsigned __int8)byte_140FD7CB3[v4],
              &v10,
              v9);
    }
    v4 -= 8;
    v3 -= 2;
  }
  while ( v3 >= 0 );
  v7 = ~v6;
  *((_BYTE *)a1 + 3) = v5;
  *((_BYTE *)a1 + 7) = v7;
  *(_BYTE *)a1 = __ROR4__(v5, 24);
  *((_BYTE *)a1 + 1) = __ROR4__(v5, 16);
  *((_BYTE *)a1 + 2) = __ROR4__(v5, 8);
  *((_BYTE *)a1 + 4) = __ROR4__(v7, 24);
  *((_BYTE *)a1 + 5) = __ROR4__(v7, 16);
  result = (unsigned int)__ROR4__(v7, 8);
  *((_BYTE *)a1 + 6) = result;
  return result;
}
