/*
 * XREFs of MiResolvePageTablePage
 * Callers:
 *     MiLockAndConfirmFaultClusterDescriptor
 *     MiPerformFaultClusterMaintenance
 *     MiUserFault
 * Callees:
 *     MiFastLockLeafPageTable
 *     MiInPagePageTable
 *     MiIsPdeOrAboveAccessible
 *     MiLargePageFault
 *     MiLockNestedPageTable
 *     MiLockPageTableInternal
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiResolvePageTablePage(__int64 a1, int a2)
{
  __int64 v3; // rbp
  ULONG_PTR v5; // rdx
  int v6; // eax
  unsigned __int64 v7; // rdx
  int v9; // r13d
  int v10; // r12d
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // r10
  __int64 v15; // rax
  _KPROCESS *v16; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v18; // rax
  __int64 *v19; // rcx
  __int64 PteShadow; // rax
  _BYTE *v21; // rax
  __int64 v22; // r10
  __int64 v23; // rax
  ULONG_PTR v24; // r9
  ULONG_PTR v25; // rdx

  v3 = *(_QWORD *)(a1 + 56);
  if ( (*(_BYTE *)(a1 + 69) & 1) != 0
    || (v5 = *(_QWORD *)a1, *(_QWORD *)a1 >= 0xFFFFF68000000000uLL) && v5 <= 0xFFFFF6FFFFFFFFFFuLL
    || (v6 = MiFastLockLeafPageTable(*(_QWORD *)(a1 + 56), v5, 0)) == 0 )
  {
    v9 = 0;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 8LL * v6 + 24);
    *(_QWORD *)(a1 + 72) = v7;
    if ( v6 == 1 )
    {
      return 0LL;
    }
    MiUnlockPageTableInternal(v3, v7);
    v9 = 0;
    *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( a2 )
  {
    return 3221226548LL;
  }
  if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    *(_QWORD *)(a1 + 72) = 0xFFFFF6FB7DBEDF68uLL;
    MiLockPageTableInternal(v3, 0xFFFFF6FB7DBEDF68uLL, 0);
  }
  v10 = 3;
  v11 = 0xFFFFF6FB7DBED7F8uLL;
  while ( 1 )
  {
    v12 = 0xFFFFF6FB7DBED000uLL;
    if ( !v10 )
    {
      break;
    }
    v13 = *(_QWORD *)(a1 + 8LL * v10 + 24);
    v14 = *(_QWORD *)v13;
    if ( v13 < 0xFFFFF6FB7DBED000uLL || v13 > v11 )
    {
      goto LABEL_16;
    }
    if ( (v14 & 1) != 0 )
    {
      if ( (v14 & 0x20) == 0 || (v14 & 0x42) == 0 )
      {
        v16 = MiPteHasShadow();
        if ( v16 )
        {
          KernelWaitTime = v16[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v12 = *(_QWORD *)(KernelWaitTime + 8 * ((v13 >> 3) & 0x1FF));
            if ( (v12 & 0x20) != 0 )
            {
              LOBYTE(v14) = v14 | 0x20;
            }
            if ( (v12 & 0x42) != 0 )
            {
              LOBYTE(v14) = v14 | 0x42;
            }
          }
        }
      }
LABEL_16:
      if ( (v14 & 1) == 0 )
      {
        goto LABEL_37;
      }
      if ( (v14 & 0x80u) != 0LL )
      {
        v24 = *(_QWORD *)(a1 + 16);
        if ( (v24 & 1) == 0 || *(_BYTE *)(v24 & 0xFFFFFFFFFFFFFFFEuLL) != 1 )
        {
          v25 = *(_QWORD *)a1;
          if ( *(_QWORD *)a1 >= 0xFFFFF68000000000uLL && v25 <= 0xFFFFF6FFFFFFFFFFuLL )
          {
            KeBugCheckEx(0x50u, v25, *(_QWORD *)(a1 + 8), v24, 8uLL);
          }
        }
        v9 = MiLargePageFault(a1, v13);
        if ( v9 >= 0 )
        {
          v9 = -1073740748;
        }
        goto LABEL_41;
      }
      v15 = *(_QWORD *)(a1 + 72);
      if ( v15 )
      {
        if ( v13 != v15 )
        {
          MiLockNestedPageTable(v3, v13);
          MiUnlockPageTableInternal(v3, *(_QWORD *)(a1 + 72));
          v11 = 0xFFFFF6FB7DBED7F8uLL;
          *(_QWORD *)(a1 + 72) = v13;
        }
      }
      --v10;
    }
    else
    {
LABEL_37:
      if ( !MiIsPdeOrAboveAccessible((unsigned __int64 *)v13, v12, v11) )
      {
        goto LABEL_46;
      }
      if ( !v22 )
      {
        v23 = *(_QWORD *)(a1 + 16);
        if ( (v23 & 1) != 0 )
        {
          v21 = (_BYTE *)(v23 & 0xFFFFFFFFFFFFFFFEuLL);
          if ( *v21 == 8 )
          {
            goto LABEL_45;
          }
        }
      }
      v9 = MiInPagePageTable(a1, v10);
      if ( v9 < 0 )
      {
        goto LABEL_41;
      }
      v11 = 0xFFFFF6FB7DBED7F8uLL;
    }
  }
  v18 = *(_QWORD *)(a1 + 16);
  if ( (v18 & 1) != 0 && *(_BYTE *)(v18 & 0xFFFFFFFFFFFFFFFEuLL) == 8 )
  {
    v19 = *(__int64 **)(a1 + 24);
    PteShadow = *v19;
    if ( (unsigned __int64)v19 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v19 <= v11 )
    {
      PteShadow = MiReadPteShadow((unsigned __int64)v19, *v19);
    }
    if ( !PteShadow )
    {
      v21 = (_BYTE *)(*(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
LABEL_45:
      v21[44] = 1;
LABEL_46:
      v9 = -1073741819;
LABEL_41:
      MiUnlockFaultPageTable(a1 + 56);
    }
  }
  return (unsigned int)v9;
}
