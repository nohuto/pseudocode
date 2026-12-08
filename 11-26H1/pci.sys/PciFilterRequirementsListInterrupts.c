/*
 * XREFs of PciFilterRequirementsListInterrupts
 * Callers:
 *     PciBridgeFilterRequirementsListInterrupts
 *     PciRcec_FilterResourceRequirements
 * Callees:
 *     NullResourceRequirement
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
  _IO_RESOURCE_DESCRIPTOR *v10; // rcx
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
      v10 = (_IO_RESOURCE_DESCRIPTOR *)(v3 + v9 + 8);
      if ( v10->Type == 2 && (!a1 || (v10->Option & 8) == 0) )
      {
        if ( j )
        {
          if ( !PciInterruptSteeringEnabled )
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
          NullResourceRequirement(v10);
        }
      }
      v6 = *(unsigned int *)(v3 + 4);
    }
    v3 += 32 * v6 + 8;
  }
}
