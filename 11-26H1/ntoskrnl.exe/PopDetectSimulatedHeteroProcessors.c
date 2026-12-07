/*
 * XREFs of PopDetectSimulatedHeteroProcessors
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 *     PopReadSimulatedArchitecturalClasses
 *     PopReadSimulatedHGSClasses
 *     PopReadSimulatedWpsContainment
 *     PsIsCurrentThreadInServerSilo
 */

void PopDetectSimulatedHeteroProcessors()
{
  SIZE_T MaximumProcessorCount; // rdi
  ULONG v1; // r15d
  _DWORD *Pool2; // rbx
  PVOID v3; // rsi
  PVOID v4; // rbp
  PVOID v5; // r14
  _DWORD *v6; // r12
  unsigned __int8 v7; // bp
  __int64 k; // rdx
  unsigned __int8 v9; // al
  unsigned __int8 v10; // si
  int v11; // edx
  char v12; // r8
  __int64 m; // rax
  unsigned __int8 v14; // cl
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 n; // rbp
  __int64 v23; // rax
  char v24; // r8
  unsigned int i; // edx
  ULONG j; // r8d
  __int64 v27; // rax
  _DWORD *v28; // rax
  __int64 v29; // rsi
  __int64 Prcb; // rax
  unsigned int v31; // edx
  int v32; // ecx

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( !PsIsCurrentThreadInServerSilo() )
  {
    v1 = 1;
    PpmHeteroSimulationStateConfig = PpmHeteroSimulationStateConfig & 0xFFFFFFFE | PopReadSimulatedArchitecturalClasses(
                                                                                     0LL,
                                                                                     MaximumProcessorCount) & 1;
    if ( PpmHeteroHgsEnabled )
    {
      v1 = PpmHeteroWorkloadClasses;
      PpmHeteroSimulationStateConfig = PpmHeteroSimulationStateConfig & 0xFFFFFFFD | (2
                                                                                    * (PopReadSimulatedHGSClasses(
                                                                                         0LL,
                                                                                         0LL,
                                                                                         MaximumProcessorCount,
                                                                                         PpmHeteroWorkloadClasses) & 1));
    }
    PpmHeteroSimulationStateConfig = PpmHeteroSimulationStateConfig & 0xFFFFFFFB | (4
                                                                                  * (PopReadSimulatedWpsContainment(
                                                                                       0LL,
                                                                                       MaximumProcessorCount) & 1));
    if ( PpmHeteroSimulationStateConfig )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (int)(4 * MaximumProcessorCount * v1 + 48), 'pMPP');
      if ( Pool2 )
      {
        v3 = ExAllocatePool2(POOL_FLAG_PAGED, MaximumProcessorCount, 'pMPP');
        if ( !v3 )
        {
LABEL_62:
          ExFreePoolWithTag(Pool2, 'pMPP');
          return;
        }
        v4 = ExAllocatePool2(POOL_FLAG_PAGED, 2uLL, 'pMPP');
        if ( v4 )
        {
          v5 = ExAllocatePool2(POOL_FLAG_PAGED, MaximumProcessorCount, 'pMPP');
          if ( v5 )
          {
            v6 = 0LL;
            Pool2[1] = v1;
            *Pool2 = MaximumProcessorCount;
            *((_QWORD *)Pool2 + 2) = v3;
            *((_QWORD *)Pool2 + 3) = v4;
            if ( (PpmHeteroSimulationStateConfig & 1) == 0 )
            {
LABEL_42:
              if ( (PpmHeteroSimulationStateConfig & 2) != 0 )
              {
                for ( i = 0; i < (unsigned int)MaximumProcessorCount; ++i )
                {
                  for ( j = 0; j < v1; LOWORD(Pool2[v27 + 12]) = 257 )
                  {
                    v27 = i * v1 + j++;
                  }
                }
                PopReadSimulatedHGSClasses((__int64)(Pool2 + 12), v5, MaximumProcessorCount, v1);
              }
              if ( (PpmHeteroSimulationStateConfig & 4) == 0 )
              {
                goto LABEL_56;
              }
              v28 = ExAllocatePool2(POOL_FLAG_PAGED, 4 * MaximumProcessorCount, 'pMPP');
              v6 = v28;
              if ( !v28 )
              {
                goto LABEL_61;
              }
              PopReadSimulatedWpsContainment((__int64)v28, MaximumProcessorCount);
              v29 = 0LL;
              if ( (_DWORD)MaximumProcessorCount )
              {
                do
                {
                  Prcb = KeGetPrcb(v29);
                  *(_BYTE *)(Prcb + 35584) = 2;
                  v31 = v6[v29];
                  if ( v31 )
                  {
                    _BitScanForward((unsigned int *)&v32, v31);
                    if ( v32 < 3 )
                    {
                      *(_BYTE *)(Prcb + 35584) = v32;
                    }
                  }
                  v29 = (unsigned int)(v29 + 1);
                }
                while ( (unsigned int)v29 < (unsigned int)MaximumProcessorCount );
                PpmHeteroCapabilitySimulation = (__int64)Pool2;
              }
              else
              {
LABEL_56:
                PpmHeteroCapabilitySimulation = (__int64)Pool2;
                Pool2 = 0LL;
                if ( !v6 )
                {
                  goto LABEL_61;
                }
              }
              ExFreePoolWithTag(v6, 'pMPP');
              Pool2 = 0LL;
LABEL_61:
              ExFreePoolWithTag(v5, 'pMPP');
              if ( !Pool2 )
              {
                return;
              }
              goto LABEL_62;
            }
            v7 = -1;
            PopReadSimulatedArchitecturalClasses((__int64)v5, MaximumProcessorCount);
            for ( k = 0LL; (unsigned int)k < (unsigned int)MaximumProcessorCount; v7 = v9 )
            {
              v9 = v7;
              if ( v7 >= *((_BYTE *)v5 + k) )
              {
                v9 = *((_BYTE *)v5 + k);
              }
              k = (unsigned int)(k + 1);
            }
            v10 = 0;
            v11 = MaximumProcessorCount;
            while ( 1 )
            {
              v12 = 0;
              for ( m = 0LL; (unsigned int)m < (unsigned int)MaximumProcessorCount; m = (unsigned int)(m + 1) )
              {
                if ( *((_BYTE *)v5 + m) == v7 )
                {
                  v12 = 1;
                  *((_BYTE *)v5 + m) = v10;
                  --v11;
                }
              }
              if ( !v11 )
              {
                break;
              }
              ++v7;
              v14 = v10 + 1;
              if ( !v12 )
              {
                v14 = v10;
              }
              v10 = v14;
            }
            v15 = PpmHeteroMultiCoreClassesRegValue;
            if ( PpmHeteroMultiCoreClassesRegValue == -1 )
            {
              v15 = v10 >= 2u;
            }
            PpmHeteroMultiCoreClassesEnabled = v15;
            if ( v15 )
            {
              if ( (_DWORD)MaximumProcessorCount )
              {
                goto LABEL_30;
              }
            }
            else
            {
              v10 = v10 != 0;
              v16 = 0LL;
              if ( (_DWORD)MaximumProcessorCount )
              {
                do
                {
                  *((_BYTE *)v5 + v16) = *((_BYTE *)v5 + v16) != 0;
                  v16 = (unsigned int)(v16 + 1);
                }
                while ( (unsigned int)v16 < (unsigned int)MaximumProcessorCount );
LABEL_30:
                v17 = 0LL;
                do
                {
                  *(_BYTE *)(v17 + *((_QWORD *)Pool2 + 2)) = *((_BYTE *)v5 + v17);
                  if ( (PpmHeteroSimulationStateConfig & 2) == 0 )
                  {
                    v18 = Pool2[1];
                    if ( v18 )
                    {
                      v19 = 0LL;
                      do
                      {
                        v20 = *((_QWORD *)Pool2 + 3);
                        v21 = (unsigned int)v19 + (_DWORD)v17 * v18;
                        BYTE1(Pool2[v21 + 12]) = *((_BYTE *)v5 + v17);
                        LOBYTE(Pool2[v21 + 12]) = v10 - *((_BYTE *)v5 + v17);
                        *(_BYTE *)(v20 + 2 * v19) = v10;
                        *(_BYTE *)(v20 + 2 * v19 + 1) = v10;
                        v19 = (unsigned int)(v19 + 1);
                        v18 = Pool2[1];
                      }
                      while ( (unsigned int)v19 < v18 );
                    }
                  }
                  v17 = (unsigned int)(v17 + 1);
                }
                while ( (unsigned int)v17 < (unsigned int)MaximumProcessorCount );
              }
            }
            for ( n = 0LL; (unsigned int)n < *Pool2; n = (unsigned int)(n + 1) )
            {
              v23 = KeGetPrcb(n);
              v24 = *(_BYTE *)(n + *((_QWORD *)Pool2 + 2));
              *(_BYTE *)(v23 + 35488) = v24;
              if ( v24 && !PpmHeteroMultiCoreClassesEnabled )
              {
                *(_BYTE *)(v23 + 35488) = 1;
              }
            }
            PpmMaxCoreClasses = v10 + 1;
            goto LABEL_42;
          }
          ExFreePoolWithTag(v4, 'pMPP');
        }
        v5 = v3;
        goto LABEL_61;
      }
    }
  }
}
