/*
 * XREFs of SymCryptFdefIntShr1
 * Callers:
 *     SymCryptIntShr1
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SymCryptFdefIntShr1(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned int v6; // eax
  unsigned __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 result; // rax

  v3 = 0LL;
  v4 = *(_QWORD *)(a2 + 32);
  v6 = 8 * *(_DWORD *)(a3 + 4);
  v7 = v6;
  if ( v6 > 1 )
  {
    do
    {
      v8 = v3;
      v9 = (v4 >> 1) | (*(_QWORD *)(a2 + 8 * v3 + 40) << 63);
      v4 = *(_QWORD *)(a2 + 8 * v3 + 40);
      *(_QWORD *)(a3 + 8 * v3++ + 32) = v9;
    }
    while ( v8 + 2 < v7 );
  }
  result = (v4 >> 1) | ((unsigned __int64)a1 << 63);
  *(_QWORD *)(a3 + 8 * v3 + 32) = result;
  return result;
}
