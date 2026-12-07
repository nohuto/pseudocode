/*
 * XREFs of PpmCheckComputeEnergy
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeGetPrcb
 *     PpmEventComputeEnergy
 */

void PpmCheckComputeEnergy()
{
  unsigned int *v0; // rdx
  unsigned int v1; // r8d
  __int64 v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // r11
  unsigned __int16 i; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // r10d
  __int64 v11; // r10
  __int64 v12; // rbx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned int j; // edi
  __int64 v17; // rsi
  __int64 Prcb; // rax
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = 0LL;
  if ( PopComputeEnergy )
  {
    v0 = (unsigned int *)PpmComputeEnergyData;
    if ( PpmComputeEnergyData )
    {
      v1 = 0;
      if ( *(_DWORD *)PpmComputeEnergyData )
      {
        do
        {
          v2 = v1++;
          v3 = 14 * v2;
          v0[v3 + 3] = 64;
          *(_QWORD *)&v0[v3 + 4] = 0LL;
          *(_QWORD *)&v0[v3 + 6] = 0LL;
        }
        while ( v1 < *v0 );
      }
      v4 = KeActiveProcessors.Bitmap[0];
      for ( i = 0; ; v4 = KeActiveProcessors.Bitmap[i] )
      {
        while ( v4 )
        {
          _BitScanForward64(&v6, v4);
          v4 &= ~(1LL << v6);
          v7 = *((unsigned int *)qword_140F27D28 + 64 * i + (unsigned __int8)v6);
          if ( (unsigned int)v7 >= (unsigned int)KeNumberProcessors_0 )
          {
            v8 = 0LL;
          }
          else
          {
            _mm_lfence();
            v8 = KiProcessorBlock[v7];
          }
          v9 = PpmComputeEnergyData;
          v10 = *(_DWORD *)PpmComputeEnergyData - 1;
          if ( (unsigned int)*(unsigned __int8 *)(v8 + 35488) < *(_DWORD *)PpmComputeEnergyData )
          {
            v10 = *(unsigned __int8 *)(v8 + 35488);
          }
          if ( v10 < *(_DWORD *)PpmComputeEnergyData )
          {
            v11 = 56LL * v10;
            *(_DWORD *)(v11 + PpmComputeEnergyData + 12) = v7;
            *(_QWORD *)(v11 + v9 + 16) += *(_QWORD *)(v8 + 35504);
            *(_QWORD *)(v11 + v9 + 24) += *(_QWORD *)(v8 + 35512);
            v12 = *(_QWORD *)(v8 + 35392);
            if ( v12 && (v13 = *(_QWORD *)(v8 + 35400)) != 0 )
            {
              v14 = *(_DWORD *)(v13 + 148);
              if ( v14 == -1 )
              {
                v14 = *(_DWORD *)(v13 + 160);
              }
              else if ( v14 >= *(_DWORD *)(v12 + 536) )
              {
                v14 = *(_DWORD *)(v12 + 536);
              }
            }
            else
            {
              v14 = 100;
            }
            *(_DWORD *)(v11 + v9 + 8) = v14;
          }
          *(_QWORD *)(v8 + 35504) = 0LL;
          *(_QWORD *)(v8 + 35512) = 0LL;
        }
        if ( ++i >= KeActiveProcessors.Count )
        {
          break;
        }
      }
      v15 = PpmComputeEnergyData;
      for ( j = 0; j < *(_DWORD *)PpmComputeEnergyData; ++j )
      {
        v17 = 56LL * j;
        if ( *(_DWORD *)(v17 + v15 + 12) != 64 )
        {
          guard_dispatch_icall_no_overrides(
            j,
            *(_QWORD *)(v17 + v15 + 16),
            *(_QWORD *)(v17 + v15 + 24),
            *(unsigned int *)(v17 + v15 + 8),
            &v19);
          PpmEventComputeEnergy(j, v19);
          Prcb = KeGetPrcb(*(_DWORD *)(v17 + v15 + 12));
          *(_QWORD *)(Prcb + 35496) += v19;
        }
        v15 = PpmComputeEnergyData;
      }
    }
  }
}
