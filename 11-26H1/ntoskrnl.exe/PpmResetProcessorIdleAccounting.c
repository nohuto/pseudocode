/*
 * XREFs of PpmResetProcessorIdleAccounting
 * Callers:
 *     PoIdle
 *     PpmResetIdlePolicy
 * Callees:
 *     memset_0
 */

__int64 __fastcall PpmResetProcessorIdleAccounting(unsigned int *a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // r14d
  unsigned int v4; // esi
  unsigned int i; // ecx
  int *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 result; // rax

  v2 = *a1;
  v3 = a1[2];
  *(_OWORD *)a1 = 0LL;
  v4 = 0;
  *((_OWORD *)a1 + 1) = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  if ( v2 )
  {
    do
    {
      *(_OWORD *)a1 = 0LL;
      *((_OWORD *)a1 + 1) = 0LL;
      *((_QWORD *)a1 + 4) = 0LL;
      memset_0((char *)a1 + (((unsigned __int64)v4++ << 10) | 0xE8), 0, 0x340uLL);
    }
    while ( v4 < v2 );
    for ( i = 0; i < v2; ++i )
    {
      v8 = (int *)&a1[256 * (unsigned __int64)i];
      v9 = 0LL;
      *((_QWORD *)v8 + 8) = -1LL;
      do
      {
        v10 = v9++;
        *(_QWORD *)&v8[8 * v10 + 60] = -1LL;
      }
      while ( v9 != 26 );
    }
  }
  result = (unsigned int)(v3 + 1);
  *a1 = v2;
  a1[2] = result;
  *((_QWORD *)a1 + 2) = a2;
  a1[8] = 0;
  return result;
}
