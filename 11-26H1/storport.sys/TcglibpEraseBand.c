/*
 * XREFs of TcglibpEraseBand
 * Callers:
 *     TcglibEraseBand
 * Callees:
 *     TcglibEalLogCommand
 *     TcglibpCallMethod
 */

__int64 __fastcall TcglibpEraseBand(int **a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  bool v5; // zf
  char v6; // r8
  __int64 v8; // rbx

  v3 = a3;
  v5 = a3 == 0;
  v6 = 1;
  if ( !v5 )
  {
    v6 = v3;
  }
  v8 = v3 + 0x80200030000LL;
  TcglibEalLogCommand(*a1, "EraseBand", v6, 3, v3, 0LL);
  if ( !(_DWORD)v3 )
  {
    v8 = 0x80200000001LL;
  }
  return TcglibpCallMethod((__int64)a1, a2, v8, 0x600000803LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
}
