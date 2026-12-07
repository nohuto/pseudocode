/*
 * XREFs of MiUpdateZeroFreeBitmap
 * Callers:
 *     MiReplenishPageSlist
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUpdateZeroFreeBitmap(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int64 v5; // r10
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  unsigned __int64 result; // rax
  __int64 v9; // rcx

  v3 = *(_DWORD *)(a2 + 24);
  v5 = ((unsigned __int64)v3 >> 16) & 3;
  v6 = (unsigned __int8)v3 % (unsigned int)dword_140E2DB40[v5];
  v7 = (unsigned __int64)v6 >> 6;
  result = 1LL << (v6 & 0x3F);
  v9 = *(_QWORD *)(a1 + 16 * (((v3 >> 20) & 1) + 2 * (((v3 >> 18) & 3) + 3LL * ((v3 >> 15) & 1) + 32 * v5)) + 136);
  if ( a3 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v9 + 8 * v7), result);
  }
  else
  {
    result = ~result;
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 8 * v7), result);
  }
  return result;
}
