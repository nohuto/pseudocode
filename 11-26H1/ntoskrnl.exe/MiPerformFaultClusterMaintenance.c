/*
 * XREFs of MiPerformFaultClusterMaintenance
 * Callers:
 *     MiClearFaultClusterContext
 *     MiUserFault
 *     MmExitThread
 * Callees:
 *     __security_check_cookie
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     memset_0
 *     MiAddWorkingSetEntries
 *     MiConfirmFaultClusterDescriptor
 *     MiFillPteHierarchy
 *     MiLockAndConfirmFaultClusterDescriptor
 *     MiLockWorkingSetShared
 *     MiResolvePageTablePage
 *     MiSetFaultClusterContextBlockEntryState
 *     MiUnlockWorkingSetShared
 */

_QWORD *__fastcall MiPerformFaultClusterMaintenance(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  _QWORD *result; // rax
  int v7; // r12d
  unsigned __int64 v8; // rbx
  unsigned __int64 *v9; // r15
  int v10; // edi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  char v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 *i; // r9
  unsigned __int64 v21; // r8
  struct _KPRCB *CurrentPrcb; // r8
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rdx
  _KPROCESS *Process; // rcx
  unsigned __int64 *v27; // rbx
  char v28; // r12
  unsigned int v29[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v30[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  unsigned __int64 v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  unsigned __int16 v36; // [rsp+80h] [rbp-80h]
  unsigned __int16 v37; // [rsp+82h] [rbp-7Eh]
  char v38; // [rsp+85h] [rbp-7Bh]
  unsigned __int64 v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  _QWORD v42[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v43[5]; // [rsp+108h] [rbp+8h] BYREF
  char v44; // [rsp+134h] [rbp+34h]
  int v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+50h]

  result = memset_0(v42, 0, 0xA8uLL);
  v7 = 0;
  if ( a1 )
  {
    if ( *(_BYTE *)(a2 + 586) == 1 )
    {
      return result;
    }
  }
  else
  {
    MiFillPteHierarchy(0x10000uLL, v43);
    v45 |= 0x100u;
    a1 = v42;
    v46 = 0LL;
    v42[1] = 0LL;
    v42[0] = 0x10000LL;
    v42[2] = 0LL;
    if ( a2 )
    {
      Process = *(_KPROCESS **)(a2 + 184);
    }
    else
    {
      v7 = 2;
      Process = KeGetCurrentThread()->ApcState.Process;
    }
    v43[4] = (unsigned __int64)&Process[2].ReadyListHead.Blink;
    v44 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
  }
  if ( !a3 )
  {
    a3 = *(_QWORD *)(a2 + 1928);
  }
  v8 = *(_QWORD *)(a3 + 32);
  v9 = (unsigned __int64 *)(a3 + 32);
  if ( v8 )
  {
    memset_0(v30, 0, 0xA8uLL);
    v31 = (((v8 & 0xFFFFFFFFFFFF0000uLL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v32 = ((v31 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v33 = ((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v30[0] = v8 & 0xFFFFFFFFFFFF0000uLL;
    v34 = (((v33 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v41 = 0LL;
    v30[1] = 0LL;
    v30[2] = 0LL;
    v35 = a1[7];
    v40 = 256;
    v10 = ((v8 >> 6) & 0x3F) == (v8 & 0x3F) ? -1073741823 : MiResolvePageTablePage((__int64)v30, 1);
    v11 = *(_QWORD *)(a3 + 40);
    v29[0] = 0;
    do
    {
      for ( ; (v11 & 1) != 0; v11 = *(_QWORD *)(a3 + 40) )
      {
        KeYieldProcessorEx(v29);
      }
      v12 = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(a3 + 40), v11 | 1, v11);
    }
    while ( v12 != v11 );
    if ( *v9 == v8 )
    {
      if ( v10 >= 0 )
      {
        MiConfirmFaultClusterDescriptor((__int64)v30, a3, (unsigned __int64 *)(a3 + 32), v7 != 0);
      }
      v13 = *(_QWORD *)(a3 + 40);
      *v9 = 0LL;
      if ( (v13 & 0xE) == 0 && !*v9 && !v7 )
      {
        MiSetFaultClusterContextBlockEntryState(a3, 0);
      }
    }
    _InterlockedDecrement64((volatile signed __int64 *)(a3 + 40));
    v14 = v39;
    if ( v39 )
    {
      v15 = v35;
      if ( v37 )
      {
        v16 = ((__int64)(v39 << 25) >> 16 << 25 >> 16) + ((unsigned __int64)v36 << 12);
        v17 = 2 * ((v38 & 2) != 0);
        if ( v16 < 0xFFFFF68000000000uLL || v16 > 0xFFFFF6FFFFFFFFFFuLL )
        {
          v17 |= 5u;
        }
        else if ( (*(_DWORD *)(v35 + 184) & 0xF) == 0 )
        {
          v17 |= 4u;
        }
        MiAddWorkingSetEntries(v35, v16, v37, v17);
        v37 = 0;
        v14 = v39;
      }
      if ( v14 == 0xFFFFF6FB7DBEDF68uLL )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v23 = *(_DWORD *)(v15 + 184) & 0xF;
        if ( v23 )
        {
          if ( v23 == 7 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
            goto LABEL_27;
          }
          v24 = 3LL;
          if ( v23 == 5 )
          {
            v24 = 0LL;
          }
        }
        else
        {
          v24 = 2LL;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v24]);
        goto LABEL_27;
      }
      if ( (*(_DWORD *)(v15 + 184) & 0xF) != 0
        || v14 < 0xFFFFF6FB7DBED000uLL
        || v14 > 0xFFFFF6FB7DBEDFFFuLL
        || (v25 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v15 + 184) & 0xF) != 0 && v14 >= 0xFFFFF6FB7DBED000uLL && v14 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v14 + 0x90482413000LL) >> 3)) >> 5],
            ~(2 << ((2 * ((__int64)(v14 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                    * ((__int64)(v14 + 0x90482413000LL) >> 3)) & 0x1F)));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v14, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v25 + 4 * ((v14 >> 3) & 0x1FF)));
      }
    }
  }
LABEL_27:
  v18 = *(_QWORD *)(a3 + 40);
  if ( (v18 & 0xE) != 0 )
  {
    if ( (((v18 >> 43) & 0x1FFFF) != 0 || a1 == v42) && a3 < (unsigned __int64)v9 )
    {
      v27 = (unsigned __int64 *)a3;
      v28 = v7 | 1;
      do
      {
        if ( *v27 )
        {
          MiLockAndConfirmFaultClusterDescriptor((__int64)a1, a3, *v27, v27, v28);
          if ( a1 != v42 )
          {
            break;
          }
        }
        ++v27;
      }
      while ( v27 < v9 );
    }
    if ( (*(_QWORD *)(a3 + 40) & 0x70) != 0 )
    {
      v19 = *a1 & 0xFFFFFFFFFFFF0000uLL;
      if ( v19 == (*a1 & 0xFFFFFFFFFFE00000uLL) )
      {
        for ( i = (unsigned __int64 *)a3; i < v9; ++i )
        {
          v21 = *i;
          if ( *i )
          {
            if ( v19 < (v21 & 0xFFFFFFFFFFFF0000uLL) )
            {
              break;
            }
            if ( (v21 & 0xFFFFFFFFFFFF0000uLL) + (((v21 >> 6) & 0x3F) << 16) == v19 )
            {
              MiLockAndConfirmFaultClusterDescriptor((__int64)a1, a3, v21, i, 0);
              break;
            }
          }
        }
      }
    }
  }
  result = v42;
  if ( a1 == v42 )
  {
    return (_QWORD *)MiUnlockWorkingSetShared(a1[7], *((unsigned __int8 *)a1 + 68));
  }
  return result;
}
