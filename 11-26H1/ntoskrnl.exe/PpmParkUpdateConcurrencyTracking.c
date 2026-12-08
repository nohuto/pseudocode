/*
 * XREFs of PpmParkUpdateConcurrencyTracking
 * Callers:
 *     PpmCheckReInit
 * Callees:
 *     PopExecuteOnTargetProcessors
 */

void __fastcall PpmParkUpdateConcurrencyTracking(char a1)
{
  unsigned __int16 i; // si
  __int64 v3; // rdi
  __int64 v4; // rbx
  char v5; // al
  unsigned __int8 v6; // bp
  __int64 v7; // r9
  __int64 v8; // rax
  struct _KAFFINITY_EX *v9; // rcx

  for ( i = 0; i < (unsigned int)PpmParkNumNodes; ++i )
  {
    v3 = PpmParkNodes;
    v4 = 1264LL * i;
    v5 = *(_BYTE *)(v4 + PpmParkNodes + 1152);
    if ( a1 )
    {
      if ( (v5 & 8) == 0 )
      {
        v6 = 0;
        for ( *(_BYTE *)(v4 + PpmParkNodes + 1152) = v5 | 8; v6 < *(_BYTE *)(v4 + v3 + 10); ++v6 )
        {
          v7 = 624LL * v6;
          v8 = *(_QWORD *)(v4 + v3 + 1256);
          if ( *(_WORD *)(v7 + v8) )
          {
            PopExecuteOnTargetProcessors(
              (struct _KAFFINITY_EX *)(v7 + v8 + 24),
              (__int64)PpmIdleInstallConcurrency,
              *(_QWORD *)(v4 + v3 + 1072),
              *(_QWORD *)(v7 + v8 + 552));
          }
        }
      }
    }
    else if ( (v5 & 8) != 0 )
    {
      v9 = (struct _KAFFINITY_EX *)(v4 + PpmParkNodes + 16);
      *(_BYTE *)(v4 + PpmParkNodes + 1152) = v5 & 0xF7;
      PopExecuteOnTargetProcessors(v9, (__int64)PpmIdleRemoveConcurrency, 0LL, 0LL);
    }
  }
}
