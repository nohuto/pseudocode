/*
 * XREFs of MiReapplyImportOptimizationForDriverVerifier
 * Callers:
 *     MmApplyVerifierToRunningImage
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 *     MiCheckVerifierFunctionsCfgState
 *     MiEnumerateBasePatches
 *     MiInitializeDriverPatchState
 *     MiLockAndMapEntireDriver
 *     MiSectionControlArea
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MmHasImageBeenImportOptimized
 *     MmMapLockedPagesSpecifyCache
 *     RtlDeleteBarrier
 *     RtlImageDirectoryEntryToData
 *     VslReapplyImportOptimizationForDriverVerifier
 */

__int64 __fastcall MiReapplyImportOptimizationForDriverVerifier(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  unsigned int v4; // r12d
  __int64 v6; // rcx
  int v7; // ebx
  PVOID v8; // rax
  __int64 v9; // rcx
  PVOID v10; // r13
  __int64 v11; // rsi
  __int64 v12; // rdx
  unsigned int v13; // r14d
  char *v14; // rax
  char *v15; // r13
  __int64 i; // rdx
  __int64 v17; // rax
  unsigned int v18; // r14d
  int v19; // r9d
  __int64 v20; // rdx
  unsigned int v21; // ebx
  unsigned __int16 *v22; // r8
  _OWORD *PoolMm; // rax
  __int64 v24; // r13
  unsigned int v25; // r12d
  unsigned __int16 *v26; // rdx
  int v27; // ebx
  void *v28; // rcx
  __int64 v29; // rdx
  __int64 j; // r10
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 v35; // rdx
  PVOID v36; // rcx
  __int64 v37; // rax
  _RTL_BARRIER Context; // [rsp+30h] [rbp-A9h] BYREF
  PVOID P; // [rsp+50h] [rbp-89h]
  struct _MDL *v41; // [rsp+58h] [rbp-81h]
  int v42; // [rsp+60h] [rbp-79h]
  PVOID v43[2]; // [rsp+68h] [rbp-71h] BYREF
  int v44; // [rsp+78h] [rbp-61h]
  char *v45; // [rsp+80h] [rbp-59h]
  _RTL_BITMAP_EX v46[10]; // [rsp+90h] [rbp-49h] BYREF
  ULONG Size; // [rsp+140h] [rbp+67h] BYREF
  unsigned int v48; // [rsp+150h] [rbp+77h]
  PVOID v49; // [rsp+158h] [rbp+7Fh]

  v48 = a3;
  v4 = a3;
  memset_0(v46, 0, 0x68uLL);
  memset_0(&Context, 0, 0x50uLL);
  v43[1] = v43;
  v43[0] = v43;
  MiInitializeDriverPatchState(a1, (__int64)v46);
  Context.Reserved3[1] = a1;
  if ( MmHasImageBeenImportOptimized(a1) )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) != 0 )
    {
      goto LABEL_4;
    }
    if ( *(_QWORD *)(a1 + 256) != a1 + 256 )
    {
      MiEnumerateBasePatches(v6, (__int64)MiLockPatchIatForDV, (__int64)&Context);
      v7 = v44;
      if ( v44 < 0 )
      {
        goto LABEL_54;
      }
    }
    v8 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xCu, &Size);
    v9 = *(_QWORD *)(a1 + 112);
    v10 = v8;
    v49 = v8;
    if ( v9 )
    {
      v11 = 0LL;
      v12 = *(_QWORD *)((*(_QWORD *)(MiSectionControlArea(v9) + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
      if ( v12 )
      {
        v11 = *(_QWORD *)(v12 + 88);
      }
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 280);
    }
    if ( v11 )
    {
      v13 = *(_DWORD *)(a1 + 64);
      v7 = MiLockAndMapEntireDriver(a1, (__int64 *)v46, (struct _MDL **)&Context.Reserved4);
      if ( v7 >= 0 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)&Context.Reserved4 + 10LL) & 5) != 0 )
        {
          v14 = *(char **)(*(_QWORD *)&Context.Reserved4 + 24LL);
        }
        else
        {
          v14 = (char *)MmMapLockedPagesSpecifyCache(*(PMDL *)&Context.Reserved4, 0, MmCached, 0LL, 1u, 0x20u);
        }
        v15 = &v14[(_QWORD)v10 - *(_QWORD *)(a1 + 48)];
        v45 = v15;
        if ( (MiFlags & 0x20000) != 0 )
        {
          v7 = MiCheckVerifierFunctionsCfgState((__int64)a2, v4);
          if ( v7 >= 0 )
          {
            v7 = VslReapplyImportOptimizationForDriverVerifier(a1, a2, v4);
            if ( v7 >= 0 )
            {
              for ( i = 0LL;
                    (unsigned int)i < v4;
                    *(_QWORD *)&v15[8 * *((int *)&a2->Next + 2 * v17)] = *((_QWORD *)&a2->Size + v17) )
              {
                v17 = 3 * i;
                i = (unsigned int)(i + 1);
              }
            }
          }
        }
        else
        {
          v18 = v13 >> 12;
          v19 = 0;
          v20 = 0LL;
          v21 = 8 * v18 + 64;
          for ( LODWORD(Context.Reserved3[0]) = v21; (unsigned int)v20 < v18; v20 = (unsigned int)(v20 + 1) )
          {
            v22 = *(unsigned __int16 **)(v11 + 8 * v20 + 64);
            if ( v22 )
            {
              v19 += (v22[1] >> 1) + (v22[2] >> 1) + (*v22 >> 2);
            }
          }
          PoolMm = ExAllocatePoolMm(
                     64LL,
                     v21 + 4 * (v18 + v19 + 2 * v18),
                     1719037261LL,
                     KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
          P = PoolMm;
          if ( PoolMm )
          {
            v24 = 0LL;
            *PoolMm = *(_OWORD *)v11;
            PoolMm[1] = *(_OWORD *)(v11 + 16);
            PoolMm[2] = *(_OWORD *)(v11 + 32);
            *((_QWORD *)PoolMm + 6) = *(_QWORD *)(v11 + 48);
            *((_QWORD *)P + 7) = (char *)P + v21;
            if ( v18 )
            {
              v25 = 0;
              do
              {
                v26 = *(unsigned __int16 **)(v11 + 8 * v24 + 64);
                if ( v26 )
                {
                  v27 = *v26 + v26[1] + v26[2];
                  v28 = (void *)(*((_QWORD *)P + 7) + v25);
                  *((_QWORD *)P + v24 + 8) = v28;
                  memmove(v28, v26, (unsigned int)(v27 + 12));
                  v25 += v27 + 12;
                }
                v24 = (unsigned int)(v24 + 1);
              }
              while ( (unsigned int)v24 < v18 );
              v4 = v48;
            }
            *((_DWORD *)P + 1) = (_DWORD)v49 - *(_DWORD *)(a1 + 48);
            *((_QWORD *)P + 3) = v45;
            *((_QWORD *)P + 2) = 0LL;
            *((_QWORD *)P + 4) = *(_QWORD *)(a1 + 48);
            if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
            {
              *((_QWORD *)P + 5) = MiIsTargetFullyRetpolined;
            }
            v41 = a2;
            v29 = 0LL;
            v42 = 24 * v4;
            for ( j = *(_QWORD *)(v11 + 16); (unsigned int)v29 < v4; v29 = (unsigned int)(v29 + 1) )
            {
              if ( j )
              {
                v31 = *(_QWORD *)(a1 + 48);
                v32 = *((_QWORD *)&a2->Size + 3 * v29);
                if ( v32 <= v31 )
                {
                  v33 = v31 + *(unsigned int *)(a1 + 64) - v32;
                }
                else
                {
                  v33 = v32 - v31;
                }
                if ( v33 > 0x80000000 )
                {
                  LODWORD(v33) = 0;
                }
                *(_DWORD *)(j + 4LL * *((int *)&a2->Next + 6 * v29)) = v33;
                if ( (KiSpeculationFeatures & 0x20000000000LL) != 0
                  && !_bittest64(
                        *(const signed __int64 **)&stru_140E2D510.WaitBlockFill11[112],
                        (unsigned __int64)(*((_QWORD *)&a2->Size + 3 * v29) + 0x800000000000LL) >> 16) )
                {
                  *(_DWORD *)(j + 4LL * *((int *)&a2->Next + 6 * v29)) = 0;
                }
              }
            }
            CurrentIrql = KeGetCurrentIrql();
            if ( CurrentIrql != 12 )
            {
              __writecr8(0xCuLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v29) = 12;
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v29);
            }
            Context.Reserved2 = KeQueryActiveProcessorCountEx(0xFFFFu);
            Context.Reserved1 = Context.Reserved2;
            v7 = KeIpiGenericCall(MiReapplyImportOptimizationIsr, (ULONG_PTR)&Context);
            if ( KiIrqlFlags )
            {
              LOBYTE(v35) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
            }
            __writecr8(CurrentIrql);
            RtlDeleteBarrier(&Context);
          }
          else
          {
            v7 = -1073741670;
          }
        }
      }
    }
    else
    {
LABEL_4:
      v7 = -1073741637;
    }
  }
  else
  {
    v7 = -1073741436;
  }
LABEL_54:
  MiUnlockEntireDriver(v46, *(__int64 *)&Context.Reserved4);
  while ( 1 )
  {
    v36 = v43[0];
    if ( v43[0] == v43 )
    {
      break;
    }
    if ( *((PVOID **)v43[0] + 1) != v43 || (v37 = *(_QWORD *)v43[0], *(PVOID *)(*(_QWORD *)v43[0] + 8LL) != v43[0]) )
    {
      __fastfail(3u);
    }
    v43[0] = *(PVOID *)v43[0];
    *(_QWORD *)(v37 + 8) = v43;
    MiUnlockAndFreeDvPatchImage(v36);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v7;
}
