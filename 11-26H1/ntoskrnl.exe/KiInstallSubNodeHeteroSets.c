/*
 * XREFs of KiInstallSubNodeHeteroSets
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KeUpdateProcessorRestrictions
 * Callees:
 *     KiComputeHeteroSet
 */

__int64 __fastcall KiInstallSubNodeHeteroSets(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 *v4; // r13
  unsigned int i; // edi
  _QWORD *v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // ecx
  __int64 result; // rax
  __int64 v15; // rcx
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]
  __int64 v19; // [rsp+A0h] [rbp+18h]

  if ( a4 )
  {
    v19 = a3;
    v4 = (__int64 *)(a1 + 128);
    v17 = 0LL;
    v16 = 0LL;
    for ( i = 0; i < a4; ++i )
    {
      v7 = (_QWORD *)(a3 + 496LL * i);
      v8 = 0LL;
      do
      {
        v9 = 0LL;
        do
        {
          if ( a2 )
          {
            KiComputeHeteroSet(v8, v9, KiDynamicHeteroCpuPolicy[2 * v8 + v9], (__int64)v4, v7, (unsigned __int64 *)&v16);
            v10 = v17;
            v11 = *((_QWORD *)&v16 + 1);
            v12 = v16;
          }
          else
          {
            v12 = *v4;
            *(_QWORD *)&v16 = v12;
            v11 = v12;
            *((_QWORD *)&v16 + 1) = v12;
            v10 = v12;
            v17 = v12;
          }
          v13 = *(unsigned __int8 *)(a1 + 185) * (2 * v8 + v9);
          v9 = (unsigned int)(v9 + 1);
          result = *(_QWORD *)(a1 + 192);
          v15 = 3LL * (i + v13);
          *(_QWORD *)(result + 8 * v15 + 16) = v10;
          *(_QWORD *)(result + 8 * v15 + 8) = v11;
          *(_QWORD *)(result + 8 * v15) = v12;
        }
        while ( (int)v9 < 2 );
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (int)v8 < 7 );
      a3 = v19;
    }
  }
  return result;
}
