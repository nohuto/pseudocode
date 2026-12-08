/*
 * XREFs of MiGetNextPageTablePte
 * Callers:
 *     MiWalkPageTablesEvaluatePte
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiFlushAllFilesystemPages
 *     MiFlushTbList
 *     MiIsLazyStampedPte
 *     MiIsPdeOrAboveAccessible
 *     MiLockNestedPageTable
 *     MiPteHasShadow
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MmAccessFault
 */

__int64 __fastcall MiGetNextPageTablePte(__int64 a1, unsigned __int64 *a2, int a3, unsigned int a4)
{
  unsigned __int64 v4; // r10
  __int64 v5; // rsi
  unsigned __int64 v7; // rdi
  __int64 v9; // rcx
  int v10; // edx
  int v11; // ecx
  volatile signed __int64 *v12; // rdx
  _MMSUPPORT_FULL *v13; // rsi
  __int64 v14; // rdx
  __int64 BugCheckParameter4; // rdi
  unsigned __int64 i; // rax
  int v17; // eax
  ULONG_PTR v18; // rbx
  __int64 result; // rax
  unsigned __int64 j; // rdx
  int v21; // ecx
  __int64 v22; // r14
  unsigned __int64 v23; // rdi
  struct _KPRCB *CurrentPrcb; // r8
  char v25; // cl
  __int64 v26; // rdx
  __int64 v27; // rcx
  _KPROCESS *v28; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v30; // rdx
  __int16 v31; // r10
  __int64 v32; // rdx
  _OWORD v33[2]; // [rsp+30h] [rbp-98h] BYREF
  __int128 v34; // [rsp+50h] [rbp-78h]
  __int128 v35; // [rsp+60h] [rbp-68h]
  __int128 v36; // [rsp+70h] [rbp-58h]
  __int128 v37; // [rsp+80h] [rbp-48h]
  __int128 v38; // [rsp+90h] [rbp-38h]
  __int64 v39; // [rsp+A0h] [rbp-28h]

  v4 = *a2;
  memset(v33, 0, sizeof(v33));
  v5 = a3;
  v7 = (unsigned __int64)a2;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  if ( a3 == 3
    && (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v4 & 1) != 0
    && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0) )
  {
    v28 = MiPteHasShadow();
    if ( v28 )
    {
      KernelWaitTime = v28[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v30 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v7 >> 3) & 0x1FF));
        if ( (v30 & 0x20) != 0 )
        {
          v4 |= 0x20uLL;
        }
        if ( (v30 & 0x42) != 0 )
        {
          v4 |= 0x42uLL;
        }
      }
    }
  }
  if ( !v4 )
  {
    if ( a3 || (*(_DWORD *)a1 & 1) == 0 )
    {
      return 1LL;
    }
    return 2LL;
  }
  if ( (v4 & 1) == 0 )
  {
    if ( (int)v5 < 1 )
    {
      if ( a3 )
      {
        goto LABEL_6;
      }
      return 2LL;
    }
    if ( MiIsPdeOrAboveAccessible((unsigned __int64 *)v7) )
    {
LABEL_6:
      if ( (*(_DWORD *)a1 & 0x40) == 0 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        if ( v9 )
        {
          MiFlushTbList(v9);
        }
        if ( *(_QWORD *)(a1 + 176) )
        {
          guard_dispatch_icall_no_overrides(a1);
        }
        v10 = *(_DWORD *)(a1 + 4);
        LOBYTE(v11) = v10;
        if ( (v10 & 0x1C) == 0 && a4 != 3 )
        {
          *(_QWORD *)(a1 + 72) = v7;
          v11 = v10 ^ ((unsigned __int8)(4 * v5) ^ (unsigned __int8)v10) & 0x1C;
          *(_DWORD *)(a1 + 4) = v11;
        }
        if ( (v11 & 1) != 0 )
        {
          goto LABEL_17;
        }
        v12 = *(volatile signed __int64 **)(a1 + 56);
        v13 = *(_MMSUPPORT_FULL **)(a1 + 32);
        if ( !v12 )
        {
LABEL_14:
          v14 = *(unsigned __int8 *)(a1 + 9);
          if ( (*(_DWORD *)a1 & 4) != 0 )
          {
            MiUnlockWorkingSetShared((__int64)v13, v14);
          }
          else
          {
            MiUnlockWorkingSetExclusive(v13, v14);
          }
          *(_DWORD *)(a1 + 4) |= 0x10001u;
LABEL_17:
          BugCheckParameter4 = (__int64)(v7 << 25) >> 16;
          for ( i = BugCheckParameter4; i >= 0xFFFFF68000000000uLL; i = (__int64)(i << 25) >> 16 )
          {
            if ( i > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
          }
          DWORD2(v34) = *(_DWORD *)(a1 + 16);
          v17 = MmAccessFault(2uLL, BugCheckParameter4, 0, (ULONG_PTR)v33 + 1);
          v18 = v17;
          if ( v17 >= 0 )
          {
            return 2LL;
          }
          for ( j = BugCheckParameter4; j >= 0xFFFFF68000000000uLL; j = (__int64)(j << 25) >> 16 )
          {
            if ( j > 0xFFFFF6FFFFFFFFFFuLL )
            {
              break;
            }
          }
          if ( j >= 0xFFFF800000000000uLL || !BYTE12(v34) )
          {
            MiFlushAllFilesystemPages(1);
            KeBugCheckEx(0x7Au, 1uLL, v18, (ULONG_PTR)KeGetCurrentThread()->ApcState.Process, BugCheckParameter4);
          }
          return 1LL;
        }
        if ( (*(_DWORD *)a1 & 0x800) != 0 )
        {
          if ( v12 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
          {
LABEL_35:
            *(_QWORD *)(a1 + 56) = 0LL;
            goto LABEL_14;
          }
        }
        else if ( v12 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v25 = v13->Instance.Flags.EntireFlags & 0xF;
          if ( v25 )
          {
            if ( v25 == 7 )
            {
              v26 = 1LL;
            }
            else
            {
              v26 = 3LL;
              if ( v25 == 5 )
              {
                v26 = 0LL;
              }
            }
          }
          else
          {
            v26 = 2LL;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v26]);
          *(_QWORD *)(a1 + 56) = 0LL;
          goto LABEL_14;
        }
        if ( (v13->Instance.Flags.EntireFlags & 0xF) == 0
          && (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v12 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          v27 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
          if ( v27 )
          {
            ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v27
                                                                              + 4LL * (((unsigned int)v12 >> 3) & 0x1FF)));
            *(_QWORD *)(a1 + 56) = 0LL;
            goto LABEL_14;
          }
        }
        if ( (v13->Instance.Flags.EntireFlags & 0xF) != 0
          && (unsigned __int64)v12 >= 0xFFFFF6FB7DBED000uLL
          && (unsigned __int64)v12 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            (volatile signed __int32 *)&MiState
          + ((unsigned __int64)(2 * (unsigned int)((__int64)(v12 + 0x12090482600LL) >> 3)) >> 5)
          + 1467,
            ~(2 << ((2 * ((__int64)(v12 + 0x12090482600LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                    * ((__int64)(v12 + 0x12090482600LL) >> 3)) & 0x1F)));
          *(_QWORD *)(a1 + 56) = 0LL;
          goto LABEL_14;
        }
        _InterlockedAnd64(v12, 0xCFFFFFFFFFFFFFFFuLL);
        goto LABEL_35;
      }
      return 1LL;
    }
    if ( MiIsLazyStampedPte(v31) )
    {
      return 2LL;
    }
    goto LABEL_81;
  }
  if ( v7 == 0xFFFFF6FB7DBEDF68uLL )
  {
    return 1LL;
  }
  if ( (v4 & 0x80u) != 0LL )
  {
LABEL_81:
    if ( (*(_DWORD *)a1 & 0x20) == 0 )
    {
      return 2LL;
    }
    v32 = *(_QWORD *)(a1 + 184);
    for ( *(_DWORD *)v32 = v5; (_DWORD)v5; LODWORD(v5) = v5 - 1 )
    {
      v7 = (__int64)(v7 << 25) >> 16;
    }
    result = 4LL;
    if ( v7 < ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
    {
      v7 = ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    *(_QWORD *)(v32 + 8) = v7;
    return result;
  }
  v21 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x100) != 0
    && qword_140E363C0[0] != (PVOID)qword_140E363D8
    && ((v4 >> 12) & 0xFFFFFFFFFFLL) == *((_QWORD *)&MiState + v5 + 4944) )
  {
    return 1LL;
  }
  if ( (int)v5 > ((*(_DWORD *)(a1 + 4) >> 6) & 7) )
  {
    return a4;
  }
  if ( (v21 & 0x20) == 0 )
  {
    return 2LL;
  }
  v22 = *(_QWORD *)(a1 + 184);
  if ( (v21 & 4) != 0 )
  {
    MiLockNestedPageTable(*(_QWORD *)(a1 + 32), v7);
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 32), ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
    *(_QWORD *)(a1 + 56) = v7;
  }
  v23 = (__int64)(v7 << 25) >> 16;
  result = 4LL;
  if ( v23 < ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8uLL) - 0x98000000000LL )
  {
    v23 = ((*(_QWORD *)(a1 + 40) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  }
  *(_QWORD *)(v22 + 8) = v23;
  return result;
}
