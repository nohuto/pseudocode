/*
 * XREFs of MiApplyDynamicRelocationFixups
 * Callers:
 *     MiPerformFixups
 *     MiReapplyImportOptimizationIsr
 * Callees:
 *     RtlApplyImportRelocationToPage
 *     RtlApplyIndirectRelocationToPage
 *     RtlApplySwitchJumpRelocationToPage
 *     RtlpConstructImportRelocationFixup
 */

char __fastcall MiApplyDynamicRelocationFixups(
        unsigned __int64 a1,
        int a2,
        unsigned int *a3,
        unsigned int *a4,
        char a5)
{
  unsigned int *v6; // rdi
  int v8; // ebp
  BOOL v9; // r12d
  unsigned int *v10; // r15
  __int16 *v11; // rsi
  int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r9
  _BYTE *v16; // rdx
  int v17; // eax
  char *v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // rdi
  __int16 *v21; // rbx
  char *v23; // [rsp+40h] [rbp-58h]
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  int v25; // [rsp+50h] [rbp-48h]
  __int16 v26; // [rsp+54h] [rbp-44h]

  v6 = a4;
  v8 = (a5 & 0x10) != 0 ? 2 : 0;
  v9 = 0;
  if ( (a5 & 0x10) == 0 )
  {
    v9 = (a5 & 8) == 0;
  }
  if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
  {
    LOBYTE(v8) = (a5 & 0x10) != 0 ? 3 : 1;
  }
  switch ( *((_WORD *)a4 + 3) )
  {
    case 3:
      RtlApplyImportRelocationToPage(
        a1,
        a2,
        (__int64)a3,
        *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
        a4 + 2,
        v9,
        1,
        v8);
      break;
    case 4:
      RtlApplyIndirectRelocationToPage(
        a1,
        a2,
        a3,
        *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
        (__int16 *)a4 + 4,
        v9,
        1);
      break;
    case 5:
      RtlApplySwitchJumpRelocationToPage(
        a1,
        a2,
        (__int64)a3,
        *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
        (_WORD *)a4 + 4,
        v9,
        1);
      break;
  }
  v10 = v6 + 3;
  v23 = (char *)v6 + *(unsigned __int16 *)v6;
  v11 = (__int16 *)(v23 + 12);
  if ( v6 + 3 < (unsigned int *)v23 + 3 )
  {
    v12 = a2;
    do
    {
      v24 = 0LL;
      v25 = 0;
      v26 = 0;
      v13 = *v10 & 0xFFF;
      RtlpConstructImportRelocationFixup(
        v13 + v12,
        (__int64)a3,
        *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
        v10,
        v9,
        v8,
        (__int64)&v24);
      v14 = 0LL;
      v15 = a1 + v13;
      do
      {
        v16 = (_BYTE *)(v14 + v15);
        if ( v14 + v15 >= a1 )
        {
          if ( (unsigned __int64)v16 >= a1 + 4096 )
          {
            break;
          }
          v17 = (unsigned __int16)v24;
          if ( _bittest(&v17, v14) )
          {
            *v16 = *((_BYTE *)&v24 + v14 + 2);
          }
        }
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < 0xC );
      v12 = a2;
      ++v10;
    }
    while ( v10 < (unsigned int *)v11 );
    v6 = a4;
  }
  v18 = &v23[*((unsigned __int16 *)v6 + 1)];
  v19 = *((unsigned __int16 *)v6 + 2);
  v20 = (unsigned __int64)&v18[v19 + 12];
  v21 = (__int16 *)(v18 + 12);
  while ( v11 < v21 )
  {
    LOBYTE(v19) = RtlApplyIndirectRelocationToPage(
                    a1,
                    a2,
                    a3,
                    *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
                    v11++,
                    v9,
                    0);
  }
  while ( (unsigned __int64)v21 < v20 )
  {
    LOBYTE(v19) = RtlApplySwitchJumpRelocationToPage(
                    a1,
                    a2,
                    (__int64)a3,
                    *(_QWORD *)&stru_140E2D510.WaitBlockFill11[64] + 4LL,
                    v21++,
                    v9,
                    0);
  }
  return v19;
}
