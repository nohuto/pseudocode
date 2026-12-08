/*
 * XREFs of MiFastLockLeafPageTable
 * Callers:
 *     MiCaptureDeleteHierarchy
 *     MiClearNonPagedPtes
 *     MiCommitPoolMemory
 *     MiCountSharedPages
 *     MiDeleteVaDirect
 *     MiGetNextPageTable
 *     MiLockPageLeafPageTable
 *     MiLockPoolCommitPageTable
 *     MiLockStealUserVm
 *     MiMakeSystemAddressValid
 *     MiQueryAddressState
 *     MiResolvePageTablePage
 *     MiSynchronizeSystemVa
 *     MiWriteAwePtesNewPageTable
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiTryToAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 *     MiLockPageTableInternal
 *     MiPteHasShadow
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiFastLockLeafPageTable(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  __int64 v4; // r9
  BOOL v5; // edx
  char v6; // cl
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *MmInternal; // rax
  char v9; // r14
  _DWORD *v10; // r13
  __int64 result; // rax
  int v12; // edi
  unsigned __int64 v13; // rbx
  __int64 v14; // r10
  __int64 v15; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // r8
  volatile signed __int64 v21; // rdx
  int v22; // r10d
  unsigned __int64 v23; // rdx
  int v24; // r14d
  signed __int64 v25; // rax
  char v26; // cl
  int v27; // r11d
  struct _KPRCB *v28; // rcx
  char v29; // al
  volatile __int64 *v30; // r9
  __int64 v31; // rax
  char *v32; // rdx
  _QWORD *v33; // rcx
  _KPROCESS *v34; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  struct _KLOCK_ENTRY *v38; // rdx
  _KPROCESS *v39; // rax
  unsigned __int64 v40; // rcx
  __int64 v41; // r9
  int v42; // r10d
  int *v43; // r8
  unsigned __int32 v44; // edx
  int v45; // r14d
  int v46; // r11d
  unsigned int Value; // r9d
  bool v48; // zf
  signed __int32 v49; // eax
  signed __int64 v50; // rcx
  signed __int64 v51; // rax
  char v52; // r9
  int v53; // ecx
  signed __int32 v54; // eax
  unsigned __int64 v55; // r8
  __int64 v56; // rdx
  _KPROCESS *v57; // rax
  unsigned __int64 v58; // r8
  unsigned __int64 v59; // rcx
  __int64 v60; // rax
  _KSCHEDULING_GROUP_POLICY v61; // [rsp+34h] [rbp-A4h] BYREF
  int v62; // [rsp+3Ch] [rbp-9Ch]
  unsigned int v63; // [rsp+40h] [rbp-98h]
  int v64; // [rsp+44h] [rbp-94h]
  _KSCHEDULING_GROUP_POLICY v65; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int64 v66; // [rsp+50h] [rbp-88h]
  volatile signed __int64 v67; // [rsp+58h] [rbp-80h]
  unsigned __int64 v68; // [rsp+60h] [rbp-78h]
  __int64 v69; // [rsp+68h] [rbp-70h]
  unsigned __int64 v70; // [rsp+70h] [rbp-68h]
  unsigned __int32 *v71; // [rsp+78h] [rbp-60h]
  unsigned __int64 v72; // [rsp+80h] [rbp-58h]
  char *v73; // [rsp+88h] [rbp-50h]
  char *v74; // [rsp+90h] [rbp-48h]
  unsigned int v76; // [rsp+F8h] [rbp+20h]

  v4 = a1;
  if ( a2 >= 0xFFFFF68000000000uLL && a2 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    KeBugCheckEx(0x1Au, 0x1380uLL, a2, a3, 0LL);
  }
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 184) & 0xF;
  if ( v6 != 7 && (unsigned __int8)(v6 - 1) > 1u )
  {
    if ( v6 == 5 )
    {
      if ( a2 >= qword_140E37FA0 && a2 < qword_140E37FA8 + qword_140E37FA0 )
      {
        return 0LL;
      }
      v5 = 1;
    }
    else if ( v6 == 3 )
    {
      if ( a2 >= MmPfnDatabase && a2 < ((qword_140E2DAD0 + 0x7FFFFFFFFFLL) & 0xFFFFFF8000000000uLL) )
      {
        return 0LL;
      }
    }
    else
    {
      v5 = v6 == 0;
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (MiFlags & 0x2000000) == 0 )
  {
    return 0LL;
  }
  MmInternal = CurrentPrcb->MmInternal;
  if ( !MmInternal )
  {
    return 0LL;
  }
  v9 = a3;
  v10 = MmInternal + 80;
  v74 = (char *)(MmInternal + 80);
  if ( MmInternal[80] )
  {
    return 0LL;
  }
  *v10 = 1;
  v12 = 0;
  v61.AllFlags = 0;
  v76 = 0;
  v13 = (((a2 & 0xFFFFFFFFFFFFLL) >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL;
  v70 = v13;
  v63 = a3 | 2;
  v14 = 0x7FFFFFFFFFFFF8LL;
  if ( !v5 )
  {
    goto LABEL_18;
  }
  v19 = v13 & 0xFFFFFFFFFFFFLL;
  v20 = (((v13 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v72 = v20;
  v71 = (unsigned __int32 *)v20;
  v21 = *(_QWORD *)v20;
  if ( v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v67 = *(_QWORD *)v20;
    if ( (v21 & 1) == 0 )
    {
      goto LABEL_111;
    }
    if ( (v21 & 0x20) == 0 || (v21 & 0x42) == 0 )
    {
      v34 = MiPteHasShadow();
      if ( v34 )
      {
        KernelWaitTime = v34[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v36 = *(_QWORD *)(KernelWaitTime + 8 * ((v20 >> 3) & 0x1FF));
          if ( (v36 & 0x20) != 0 )
          {
            v21 |= 0x20uLL;
            v67 = v21;
          }
          if ( (v36 & 0x42) != 0 )
          {
            v21 |= 0x42uLL;
            v67 = v21;
          }
        }
      }
    }
  }
  if ( (v21 & 1) == 0 )
  {
LABEL_111:
    result = 0LL;
    goto LABEL_138;
  }
  if ( (v21 & 0x80u) != 0LL )
  {
    v12 = 3;
    v61.AllFlags = 3;
    v13 = ((v19 >> 18) & 0x3FFFFFFFFFF8LL) - 0x904C0000000LL;
    v70 = v13;
    goto LABEL_18;
  }
  if ( (v9 & 8) != 0 )
  {
    v22 = 0;
    v65.Value = 0;
    if ( v20 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v4 + 184) & 0xF) == 0 && v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v37 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
        if ( v37 )
        {
          ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v37 + 4LL * (((unsigned int)v20 >> 3) & 0x1FF)));
          goto LABEL_60;
        }
      }
      if ( (*(_DWORD *)(v4 + 184) & 0xF) != 0 && v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        v65.Value = 0;
        v42 = (2 * (unsigned __int8)((__int64)(v20 + 0x90482413000LL) >> 3)) & 0x1F;
        v62 = v42;
        v43 = &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v20 + 0x90482413000LL) >> 3)) >> 5];
        v71 = (unsigned __int32 *)v43;
        v44 = *v43;
        v45 = v9 & 1;
        v46 = 2 << v42;
        v63 = 2 << v42;
        Value = ~(2 << v42);
        v61.Value = Value;
        v72 = (unsigned int)(1 << v42);
        do
        {
          while ( ((v44 >> v42) & 1) != 0 )
          {
            if ( v45 )
            {
              goto LABEL_61;
            }
            if ( ((v44 >> v42) & 2) != 0 )
            {
              do
              {
                KeYieldProcessorEx(&v65);
                v43 = (int *)v71;
                v44 = *v71;
                LOBYTE(v42) = v62;
              }
              while ( ((*v71 >> v62) & 1) != 0 );
              Value = v61.Value;
              v46 = v63;
            }
            else
            {
              v53 = v46 | v44;
              v54 = _InterlockedCompareExchange(v43, v46 | v44, v44);
              v48 = v44 == v54;
              v44 = v54;
              if ( v48 )
              {
                v44 = v53;
              }
            }
          }
          v49 = _InterlockedCompareExchange(v43, Value & (v72 | v44), v44);
          v48 = v44 == v49;
          v44 = v49;
          if ( v48 )
          {
            goto LABEL_60;
          }
        }
        while ( !v45 );
        goto LABEL_61;
      }
      v66 = 0LL;
      v61.Value = 0;
      v23 = *(_QWORD *)v20;
      if ( v20 >= 0xFFFFF6FB7DBED000uLL && v20 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v68 = *(_QWORD *)v20;
        if ( (v23 & 1) != 0 && ((v23 & 0x20) == 0 || (v23 & 0x42) == 0) )
        {
          v39 = MiPteHasShadow();
          if ( v39 )
          {
            v40 = v39[2].KernelWaitTime;
            if ( v40 )
            {
              v41 = *(_QWORD *)(v40 + 8 * ((v20 >> 3) & 0x1FF));
              if ( (v41 & 0x20) != 0 )
              {
                v23 |= 0x20uLL;
                v68 = v23;
              }
              if ( (v41 & 0x42) != 0 )
              {
                v23 |= 0x42uLL;
                v68 = v23;
              }
            }
          }
        }
      }
      v66 = v23;
      v24 = v9 & 1;
      while ( (v23 & 1) != 0 )
      {
        if ( (v23 & 0x1000000000000000LL) != 0 )
        {
          if ( v24 )
          {
            break;
          }
          if ( ((v23 >> 60) & 2) != 0 )
          {
            do
            {
              KeYieldProcessorEx(&v61);
              v20 = v72;
              v23 = *(_QWORD *)v72;
              v66 = v23;
            }
            while ( (v23 & 0x1000000000000000LL) != 0 );
            v22 = 0;
          }
          else
          {
            v50 = v23 | 0x2000000000000000LL;
            if ( (MiFlags & 0x8000000) != 0 )
            {
              _mm_lfence();
            }
            v51 = _InterlockedCompareExchange64((volatile signed __int64 *)v20, v50, v23);
            if ( v23 == v51 )
            {
              v52 = 1;
            }
            else
            {
              v52 = 0;
              v23 = v51;
              v66 = v51;
            }
            if ( v52 )
            {
              v23 = v50;
              v66 = v50;
            }
          }
        }
        else
        {
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          v25 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)v20,
                  v23 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                  v23);
          if ( v23 == v25 )
          {
            v26 = 1;
          }
          else
          {
            v26 = 0;
            v23 = v25;
            v66 = v25;
          }
          if ( v26 )
          {
            v27 = 1;
            goto LABEL_59;
          }
          if ( v24 )
          {
            break;
          }
        }
      }
      v27 = v22;
LABEL_59:
      if ( !v27 )
      {
LABEL_61:
        v4 = a1;
        result = v76;
        goto LABEL_138;
      }
LABEL_60:
      v76 = 2;
      goto LABEL_61;
    }
    v62 = 0;
    v28 = KeGetCurrentPrcb();
    v62 = *(_DWORD *)(v4 + 184);
    v29 = v62 & 0xF;
    if ( (v62 & 0xF) != 0 )
    {
      if ( v29 == 7 )
      {
        v30 = (volatile __int64 *)&unk_140E2ECE0;
        v27 = 1;
        v31 = 1LL;
LABEL_65:
        v72 = (unsigned __int64)v30;
        v32 = (char *)v28 + 24 * v31;
        v33 = v32 + 40192;
        v73 = v32 + 40192;
        if ( (v9 & 1) == 0 )
        {
          *((_QWORD *)v32 + 5025) = v30;
          *v33 = 0LL;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v38 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v30, (__int64)v33);
            if ( v38 )
            {
              KxWaitForLockOwnerShip((__int64)v33, v38);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)v33, v30);
          }
          goto LABEL_60;
        }
        *((_QWORD *)v32 + 5025) = v30;
        *v33 = 0LL;
        v64 = 0;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw((const void *)v30);
          if ( *v30 || _InterlockedCompareExchange64(v30, (signed __int64)v33, 0LL) )
          {
            v27 = 0;
          }
          v64 = v27;
          if ( v27 )
          {
            goto LABEL_60;
          }
          _mm_pause();
        }
        else
        {
          v27 = KiTryToAcquireQueuedSpinLockInstrumented((signed __int64)v33, v30);
          v64 = v27;
        }
        goto LABEL_59;
      }
      if ( v29 == 5 )
      {
        v30 = (volatile __int64 *)&unk_140E2ECD8;
        v31 = 0LL;
      }
      else
      {
        v30 = (volatile __int64 *)&unk_140E2ECF0;
        v31 = 3LL;
      }
    }
    else
    {
      v30 = (volatile __int64 *)(v4 + 176);
      v31 = 2LL;
    }
    v27 = 1;
    goto LABEL_65;
  }
  while ( 1 )
  {
LABEL_18:
    v15 = *(_QWORD *)v13;
    if ( v13 >= 0xFFFFF6FB7DBED000uLL && v13 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v69 = *(_QWORD *)v13;
      if ( (v15 & 1) == 0 )
      {
LABEL_35:
        result = 0LL;
        goto LABEL_138;
      }
      if ( (v15 & 0x20) == 0 || (v15 & 0x42) == 0 )
      {
        if ( (((unsigned __int64)MiFlags >> 23) & 3) == 0
          || (Process = KeGetCurrentThread()->ApcState.Process, Process->AddressPolicy == 1) )
        {
          Process = 0LL;
        }
        if ( Process )
        {
          v17 = Process[2].KernelWaitTime;
          if ( v17 )
          {
            v18 = *(_QWORD *)(v17 + 8 * ((v13 >> 3) & 0x1FF));
            if ( (v18 & 0x20) != 0 )
            {
              v15 |= 0x20uLL;
              v69 = v15;
            }
            if ( (v18 & 0x42) != 0 )
            {
              v15 |= 0x42uLL;
              v69 = v15;
            }
          }
        }
      }
    }
    if ( (v15 & 1) == 0 )
    {
      goto LABEL_35;
    }
    if ( (v15 & 0x80u) == 0LL )
    {
      break;
    }
    v12 = 2;
    v61.AllFlags = 2;
    v13 = (v14 & ((v13 & 0xFFFFFFFFFFFFLL) >> 9)) - 0x98000000000LL;
    v70 = v13;
  }
  result = MiLockPageTableInternal(v4, v13, v63);
  if ( (_DWORD)result )
  {
    result = 1LL;
  }
  v4 = a1;
LABEL_138:
  *v10 = 0;
  if ( (_DWORD)result && v12 )
  {
    v55 = ((a2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    if ( v12 == 3 )
    {
      v55 = ((v55 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    }
    v56 = *(_QWORD *)v55;
    if ( v55 >= 0xFFFFF6FB7DBED000uLL
      && v55 <= 0xFFFFF6FB7DBED7F8uLL
      && (v56 & 1) != 0
      && ((v56 & 0x20) == 0 || (v56 & 0x42) == 0) )
    {
      v57 = MiPteHasShadow();
      if ( v57 )
      {
        v59 = v57[2].KernelWaitTime;
        if ( v59 )
        {
          v60 = *(_QWORD *)(v59 + 8 * ((v58 >> 3) & 0x1FF));
          if ( (v60 & 0x20) != 0 )
          {
            LOBYTE(v56) = v56 | 0x20;
          }
          if ( (v60 & 0x42) != 0 )
          {
            LOBYTE(v56) = v56 | 0x42;
          }
        }
      }
    }
    if ( (v56 & 0x81) == 0x81 )
    {
      return (unsigned int)(v12 == 3) + 2;
    }
    MiUnlockPageTableInternal(v4, v13);
    return 0LL;
  }
  return result;
}
