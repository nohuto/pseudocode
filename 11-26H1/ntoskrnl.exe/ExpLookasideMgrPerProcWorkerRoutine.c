/*
 * XREFs of ?ExpLookasideMgrPerProcWorkerRoutine@@YAXPEAU_EXP_LOOKASIDE_MGR_WORKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ExpComputeLookasideDepth
 */

void __fastcall ExpLookasideMgrPerProcWorkerRoutine(struct _EXP_LOOKASIDE_MGR_WORKER *a1)
{
  unsigned __int16 *v1; // rsi
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // r14
  unsigned __int16 v4; // bx
  unsigned int v5; // ecx
  unsigned __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rcx
  int v10; // edx

  v1 = (unsigned __int16 *)*((_QWORD *)a1 + 2);
  v2 = *((_QWORD *)v1 + 1);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 56LL) / 0x989680uLL;
  v4 = 0;
LABEL_2:
  if ( v1 )
  {
    v5 = *v1;
  }
  else
  {
    v5 = v4 + 1;
  }
  while ( 1 )
  {
    if ( v2 )
    {
      _BitScanForward64(&v6, v2);
      v2 &= ~(1LL << v6);
      v7 = 0LL;
      v8 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + 64 * v4 + (unsigned __int8)v6)];
      do
      {
        v9 = *(_QWORD *)(v8 + 16 * v7 + 2240);
        if ( v9 )
        {
          v10 = *(_DWORD *)(v9 + 24) - *(_DWORD *)(v9 + 84);
          *(_DWORD *)(v9 + 84) = *(_DWORD *)(v9 + 24);
          ExpComputeLookasideDepth(v9, v10, v3);
        }
        ++v7;
      }
      while ( v7 != 11 );
      goto LABEL_2;
    }
    if ( ++v4 >= v5 )
    {
      break;
    }
    v2 = *(_QWORD *)&v1[4 * v4 + 4];
  }
}
