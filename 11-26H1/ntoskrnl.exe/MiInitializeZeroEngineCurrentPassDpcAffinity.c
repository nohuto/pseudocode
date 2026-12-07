/*
 * XREFs of MiInitializeZeroEngineCurrentPassDpcAffinity
 * Callers:
 *     MiZeroPageCalibrateDpc
 * Callees:
 *     KeFindFirstSetRightGroupAffinity
 *     MiEngineAffinity
 */

_BOOL8 __fastcall MiInitializeZeroEngineCurrentPassDpcAffinity(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 *v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // rdx
  int v8; // ebp
  int v9; // r15d
  int v10; // ecx
  unsigned int v11; // r14d
  unsigned __int64 v12; // r12
  __int64 v13; // rdx
  int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // eax
  struct _KPRCB *CurrentPrcb; // r9
  unsigned int j; // ecx
  __int64 v21; // r8
  unsigned __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF
  int i; // [rsp+80h] [rbp+18h]

  v2 = *(_QWORD *)a1;
  if ( **(_DWORD **)a1 )
  {
    v5 = MiEngineAffinity(*(_QWORD *)a1);
    v6 = 0;
    for ( i = *((_DWORD *)v5 + 2); v6 < *((unsigned __int16 *)v5 + 8); *(_QWORD *)(*(_QWORD *)(v2 + 104) + 8 * v7) = 0LL )
    {
      v7 = v6++;
      v7 *= 2LL;
      *(_OWORD *)(*(_QWORD *)(v2 + 104) + 8 * v7) = *(_OWORD *)(*(_QWORD *)(v2 + 96) + 8 * v7);
    }
    v8 = 0;
    v9 = 0;
    if ( a2 )
    {
      v10 = i;
      do
      {
        v11 = 0;
        if ( *((_WORD *)v5 + 8) )
        {
          do
          {
            *(_OWORD *)v22 = *(_OWORD *)(*(_QWORD *)(v2 + 96) + 16LL * v11);
            v12 = v22[0];
            while ( v12 )
            {
              v13 = KiProcessorBlock[(unsigned int)KeFindFirstSetRightGroupAffinity(v22)];
              v14 = *(_DWORD *)(v13 + 47412);
              if ( *(_BYTE *)(a1 + 25) )
              {
                v14 += *(_DWORD *)(*(_QWORD *)(384LL * *(unsigned int *)(v13 + 34772) + qword_140E2DA78 + 376) + 12LL);
              }
              v12 &= ~*(_QWORD *)(v13 + 36640);
              v22[0] = v12;
              if ( v14 == v8 )
              {
                v15 = *(_QWORD *)(v2 + 104);
                v16 = *(_QWORD *)(v13 + 200);
                v17 = *(_QWORD *)(v15 + 16LL * v11);
                if ( (v17 & v16) == 0 )
                {
                  *(_QWORD *)(v15 + 16LL * v11) = v16 | v17;
                  ++v9;
                  break;
                }
              }
            }
            if ( v9 == a2 )
            {
              break;
            }
            ++v11;
          }
          while ( v11 < *((unsigned __int16 *)v5 + 8) );
          v10 = i;
        }
        v18 = v8 + 1;
        v8 = 0;
        if ( v18 != v10 )
        {
          v8 = v18;
        }
      }
      while ( v9 != a2 );
    }
    CurrentPrcb = KeGetCurrentPrcb();
    for ( j = 0; j < *((unsigned __int16 *)v5 + 8); ++j )
    {
      v21 = *(_QWORD *)(v2 + 104);
      if ( CurrentPrcb->Group == *(_WORD *)(v21 + 16LL * j + 8)
        && (*(_QWORD *)(v21 + 16LL * j) & CurrentPrcb->GroupSetMember) != 0 )
      {
        return 1LL;
      }
    }
    return 0LL;
  }
  return KeGetPcr()->Prcb.Number < a2;
}
