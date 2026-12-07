/*
 * XREFs of SymCryptFdefIntAddUint32
 * Callers:
 *     SymCryptIntAddUint32
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SymCryptFdefIntAddUint32(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r9
  unsigned int v4; // r10d
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rax

  v3 = 0LL;
  v4 = 16 * *(_DWORD *)(a3 + 4);
  result = a2;
  if ( v4 )
  {
    do
    {
      v6 = *(unsigned int *)(a1 + 4 * v3 + 32) + result;
      *(_DWORD *)(a3 + 4 * v3 + 32) = v6;
      v3 = (unsigned int)(v3 + 1);
      result = HIDWORD(v6);
    }
    while ( (unsigned int)v3 < v4 );
  }
  return result;
}
