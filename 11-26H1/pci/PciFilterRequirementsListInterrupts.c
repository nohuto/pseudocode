/*
 * XREFs of PciFilterRequirementsListInterrupts @ 0x1400A954C
 * Callers:
 *     PciBridgeFilterRequirementsListInterrupts @ 0x14006FF0C (PciBridgeFilterRequirementsListInterrupts.c)
 *     PciRcec_FilterResourceRequirements @ 0x140088DA0 (PciRcec_FilterResourceRequirements.c)
 * Callees:
 *     NullResourceRequirement @ 0x140020758 (NullResourceRequirement.c)
 */

void __fastcall PciFilterRequirementsListInterrupts(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 i; // r11
  __int64 v6; // rax
  unsigned int v7; // r10d
  unsigned int j; // r9d
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // eax

  v2 = 0;
  v3 = a2 + 32;
  for ( i = a2; v2 < *(_DWORD *)(i + 28); ++v2 )
  {
    v6 = *(unsigned int *)(v3 + 4);
    v7 = 0;
    for ( j = a1; v7 < (unsigned int)v6; ++v7 )
    {
      v9 = 32LL * v7;
      v10 = v3 + v9 + 8;
      if ( *(_BYTE *)(v10 + 1) == 2 && (!a1 || (*(_BYTE *)v10 & 8) == 0) )
      {
        if ( j )
        {
          if ( !BYTE2(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Flink) )
          {
            *(_WORD *)(v9 + v3 + 12) |= 4u;
            *(_WORD *)(v9 + v3 + 24) = 2;
          }
          if ( (*(_BYTE *)(v9 + v3 + 12) & 2) != 0 )
          {
            v11 = *(_DWORD *)(v9 + v3 + 20) - *(_DWORD *)(v9 + v3 + 16) + 1;
            if ( v11 <= j )
            {
              j -= v11;
            }
            else
            {
              *(_DWORD *)(v9 + v3 + 16) = *(_DWORD *)(v9 + v3 + 20) - j + 1;
              j = 0;
            }
          }
          else
          {
            --j;
          }
        }
        else
        {
          NullResourceRequirement((_WORD *)v10);
        }
      }
      v6 = *(unsigned int *)(v3 + 4);
    }
    v3 += 32 * v6 + 8;
  }
}
