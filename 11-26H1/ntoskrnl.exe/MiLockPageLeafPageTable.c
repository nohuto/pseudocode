/*
 * XREFs of MiLockPageLeafPageTable
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 *     MiFastLockLeafPageTable
 *     MiFaultInProbeAddress
 *     MiLockPageTableInternal
 *     MiPteHasShadow
 *     MiUnlockPageTableInternal
 */

__int64 __fastcall MiLockPageLeafPageTable(__int64 a1)
{
  ULONG_PTR v1; // rbp
  __int64 v2; // r15
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  __int64 v6; // rax
  __int64 result; // rax
  int v8; // eax
  int v9; // ebx
  volatile __int64 *v10; // r8
  unsigned __int64 v11; // r14
  volatile unsigned __int64 v12; // r9
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // rdx
  signed __int64 v15; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v18; // rdx
  struct _KPRCB *CurrentPrcb; // rdx
  char v20; // al
  volatile __int64 *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  _KLOCK_QUEUE_HANDLE *v24; // r8
  struct _KLOCK_ENTRY *v25; // rdx
  __int64 v26; // r9
  __int64 v27; // r10
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  _KPROCESS *v32; // rax
  unsigned __int64 v33; // rcx
  __int64 v34; // r8
  unsigned __int64 v35; // r15
  char v36; // bp
  unsigned __int32 v37; // edx
  volatile signed __int32 *v38; // r15
  int v39; // r8d
  bool v40; // zf
  signed __int32 v41; // eax
  volatile signed __int64 *v42; // rdx
  struct _KPRCB *v43; // r8
  char v44; // cl
  __int64 v45; // rdx
  __int64 v46; // rcx
  _KPROCESS *v47; // rax
  unsigned __int64 v48; // rcx
  __int64 v49; // rdx
  signed __int64 v50; // rax
  char v51; // cl
  int v52; // ecx
  signed __int32 v53; // eax
  __int64 v54; // [rsp+20h] [rbp-78h]
  __int64 v55; // [rsp+28h] [rbp-70h]
  unsigned __int64 v56; // [rsp+30h] [rbp-68h]
  unsigned __int64 v57; // [rsp+38h] [rbp-60h]
  __int64 v58; // [rsp+40h] [rbp-58h]
  unsigned __int64 v59; // [rsp+48h] [rbp-50h]
  char v60; // [rsp+A0h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v61; // [rsp+A8h] [rbp+10h] BYREF
  int v62; // [rsp+B0h] [rbp+18h]
  ULONG_PTR v63; // [rsp+B8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 48) = 0LL;
  v63 = v1;
  v55 = v2;
  v4 = ((v1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v56 = v4;
  v57 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v58 = ((v57 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = *(_QWORD *)(a1 + 40);
  v59 = (((v58 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( v5 )
  {
    if ( v5 == (((*(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL )
    {
      goto LABEL_3;
    }
    MiUnlockPageTableInternal(v2, v5);
    *(_DWORD *)(a1 + 104) &= ~1u;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v8 = MiFastLockLeafPageTable(v2, v1, 4u);
  if ( !v8 )
  {
    v9 = 3;
    *(_QWORD *)(a1 + 40) = 0xFFFFF6FB7DBEDF68uLL;
    MiLockPageTableInternal(v2, 0xFFFFF6FB7DBEDF68uLL, 0);
    goto LABEL_15;
  }
  *(_QWORD *)(a1 + 40) = *(&v56 + v8);
  if ( v8 != 1 )
  {
    v9 = v8 - 1;
    goto LABEL_15;
  }
LABEL_3:
  v6 = *(_QWORD *)v4;
  if ( v4 >= 0xFFFFF6FB7DBED000uLL && v4 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    if ( (v6 & 1) == 0 )
    {
      goto LABEL_13;
    }
    if ( ((v6 & 0x20) == 0 || (v6 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        if ( Process )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v18 = *(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF));
            if ( (v18 & 0x20) != 0 )
            {
              v6 |= 0x20uLL;
            }
            if ( (v18 & 0x42) != 0 )
            {
              v6 |= 0x42uLL;
            }
          }
        }
      }
    }
  }
  if ( (v6 & 1) != 0 )
  {
    *(_QWORD *)(a1 + 48) = v6;
    return 0LL;
  }
LABEL_13:
  result = MiFaultInProbeAddress(a1);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(a1 + 40) = 0xFFFFF6FB7DBEDF68uLL;
    MiLockPageTableInternal(v2, 0xFFFFF6FB7DBEDF68uLL, 0);
    v9 = 3;
LABEL_15:
    v10 = (volatile __int64 *)(v2 + 176);
    v54 = v2 + 176;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v9 )
        {
          goto LABEL_3;
        }
        v11 = *(&v56 + v9);
        v12 = *(_QWORD *)v11;
        v13 = 0xFFFFF6FB7DBED7F8uLL;
        if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          break;
        }
LABEL_18:
        if ( (v12 & 1) == 0 )
        {
          goto LABEL_51;
        }
        if ( (v12 & 0x80u) != 0LL )
        {
          if ( (*(_BYTE *)(a1 + 96) & 6) == 2 && (v12 & 0x800) == 0 )
          {
            ++dword_140E2F14C;
            return 3221225477LL;
          }
          v26 = (v12 >> 12) & 0xFFFFFFFFFFLL;
          v60 = 1;
          v1 >>= 12;
          v27 = 1LL;
          do
          {
            v28 = v1;
            v1 >>= 9;
            v29 = v27 * (v28 & 0x1FF);
            v27 <<= 9;
            v26 += v29;
            --v9;
          }
          while ( v9 );
          v30 = *(_QWORD *)(a1 + 8);
          v63 = v1;
          *(_QWORD *)(a1 + 144) = v26;
          *(_QWORD *)(a1 + 160) = v30 & ~((v27 << 12) - 1);
          v10 = (volatile __int64 *)v54;
          *(_QWORD *)(a1 + 168) = (~((v27 << 12) - 1) & (v30 + (v27 << 12))) - 1;
          *(_DWORD *)(a1 + 104) |= 1u;
          *(_QWORD *)(a1 + 176) = v26 & ~(v27 - 1);
        }
        else
        {
          v60 = 0;
        }
        if ( v11 == 0xFFFFF6FB7DBEDF68uLL )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v20 = *(_DWORD *)(v2 + 184) & 0xF;
          if ( v20 )
          {
            if ( v20 == 7 )
            {
              v21 = (volatile __int64 *)&unk_140E2ECE0;
              v22 = 1LL;
            }
            else if ( v20 == 5 )
            {
              v21 = (volatile __int64 *)&unk_140E2ECD8;
              v22 = 0LL;
            }
            else
            {
              v21 = (volatile __int64 *)&unk_140E2ECF0;
              v22 = 3LL;
            }
          }
          else
          {
            v21 = v10;
            v22 = 2LL;
          }
          v23 = v22;
          CurrentPrcb->SelfmapLockHandle[v23].LockQueue.Lock = (unsigned __int64 *volatile)v21;
          v24 = &CurrentPrcb->SelfmapLockHandle[v23];
          v24->LockQueue.Next = 0LL;
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
          {
            v25 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v21, (__int64)v24);
            if ( v25 )
            {
              KxWaitForLockOwnerShip((__int64)v24, v25);
            }
          }
          else
          {
            KiAcquireQueuedSpinLockInstrumented((__int64)v24, v21);
          }
        }
        else if ( (*(_DWORD *)(v2 + 184) & 0xF) == 0
               && v11 >= 0xFFFFF6FB7DBED000uLL
               && v11 <= 0xFFFFF6FB7DBEDFFFuLL
               && (v31 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) != 0 )
        {
          ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v31 + 4LL * (((unsigned int)v11 >> 3) & 0x1FF)));
        }
        else
        {
          if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0 && v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            v61.Value = 0;
            v35 = (unsigned __int64)(2 * (unsigned int)((__int64)(v11 + 0x90482413000LL) >> 3)) >> 5;
            v36 = (2 * ((__int64)(v11 + 0x90482413000LL) >> 3)) & 0x1F;
            v37 = *(&MiState + v35 + 1467);
            v38 = (volatile signed __int32 *)(&MiState + v35 + 1467);
            v39 = 2 << v36;
            v62 = 2 << v36;
            do
            {
              while ( ((v37 >> v36) & 1) != 0 )
              {
                if ( ((v37 >> v36) & 2) != 0 )
                {
                  do
                  {
                    KeYieldProcessorEx(&v61);
                    v37 = *v38;
                  }
                  while ( (((unsigned __int32)*v38 >> v36) & 1) != 0 );
                  v39 = v62;
                }
                else
                {
                  v52 = v39 | v37;
                  v53 = _InterlockedCompareExchange(v38, v39 | v37, v37);
                  v40 = v37 == v53;
                  v37 = v53;
                  if ( v40 )
                  {
                    v37 = v52;
                  }
                }
              }
              v41 = _InterlockedCompareExchange(v38, ~(2 << v36) & ((1 << v36) | v37), v37);
              v40 = v37 == v41;
              v37 = v41;
            }
            while ( !v40 );
            v2 = v55;
          }
          else
          {
            v14 = *(_QWORD *)v11;
            v61.Value = 0;
            if ( v11 >= 0xFFFFF6FB7DBED000uLL
              && v11 <= v13
              && (v14 & 1) != 0
              && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
            {
              v32 = MiPteHasShadow();
              if ( v32 )
              {
                v33 = v32[2].KernelWaitTime;
                if ( v33 )
                {
                  v34 = *(_QWORD *)(v33 + 8 * ((v11 >> 3) & 0x1FF));
                  if ( (v34 & 0x20) != 0 )
                  {
                    v14 |= 0x20uLL;
                  }
                  if ( (v34 & 0x42) != 0 )
                  {
                    v14 |= 0x42uLL;
                  }
                }
              }
            }
            while ( (v14 & 1) != 0 )
            {
              if ( (v14 & 0x1000000000000000LL) != 0 )
              {
                if ( ((v14 >> 60) & 2) != 0 )
                {
                  do
                  {
                    KeYieldProcessorEx(&v61);
                    v14 = *(_QWORD *)v11;
                  }
                  while ( (*(_QWORD *)v11 & 0x1000000000000000LL) != 0 );
                }
                else
                {
                  if ( (MiFlags & 0x8000000) != 0 )
                  {
                    _mm_lfence();
                  }
                  v50 = _InterlockedCompareExchange64((volatile signed __int64 *)v11, v14 | 0x2000000000000000LL, v14);
                  if ( v14 == v50 )
                  {
                    v14 |= 0x2000000000000000uLL;
                  }
                  else
                  {
                    v14 = v50;
                  }
                }
              }
              else
              {
                if ( (MiFlags & 0x8000000) != 0 )
                {
                  _mm_lfence();
                }
                v15 = _InterlockedCompareExchange64(
                        (volatile signed __int64 *)v11,
                        v14 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                        v14);
                if ( v14 == v15 )
                {
                  break;
                }
                v14 = v15;
              }
            }
          }
          v1 = v63;
        }
        v42 = *(volatile signed __int64 **)(a1 + 40);
        if ( v42 == (volatile signed __int64 *)0xFFFFF6FB7DBEDF68LL )
        {
          v43 = KeGetCurrentPrcb();
          v44 = *(_DWORD *)(v2 + 184) & 0xF;
          if ( !v44 )
          {
            v45 = 2LL;
LABEL_92:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43->SelfmapLockHandle[v45]);
            goto LABEL_87;
          }
          if ( v44 != 7 )
          {
            v45 = 3LL;
            if ( v44 == 5 )
            {
              v45 = 0LL;
            }
            goto LABEL_92;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43->SelfmapLockHandle[1]);
        }
        else if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0
               || (unsigned __int64)v42 < 0xFFFFF6FB7DBED000uLL
               || (unsigned __int64)v42 > 0xFFFFF6FB7DBEDFFFuLL
               || (v46 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
        {
          if ( (*(_DWORD *)(v2 + 184) & 0xF) != 0
            && (unsigned __int64)v42 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v42 <= 0xFFFFF6FB7DBEDFFFuLL )
          {
            v51 = (2 * ((__int64)(v42 + 0x12090482600LL) >> 3)) & 0x1F;
            _InterlockedAnd(
              (volatile signed __int32 *)&MiState
            + ((unsigned __int64)(2 * (unsigned int)((__int64)(v42 + 0x12090482600LL) >> 3)) >> 5)
            + 1467,
              ~(2 << v51) & ~(1 << v51));
          }
          else
          {
            _InterlockedAnd64(v42, 0xCFFFFFFFFFFFFFFFuLL);
          }
        }
        else
        {
          ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v46
                                                                            + 4LL * (((unsigned int)v42 >> 3) & 0x1FF)));
        }
LABEL_87:
        *(_QWORD *)(a1 + 40) = v11;
        if ( v60 )
        {
          return 0LL;
        }
        v10 = (volatile __int64 *)v54;
        --v9;
      }
      if ( (v12 & 1) != 0 )
      {
        if ( (v12 & 0x20) == 0 || (v12 & 0x42) == 0 )
        {
          v47 = MiPteHasShadow();
          if ( v47 )
          {
            v48 = v47[2].KernelWaitTime;
            if ( v48 )
            {
              v49 = *(_QWORD *)(v48 + 8LL * (((unsigned int)v11 >> 3) & 0x1FF));
              if ( (v49 & 0x20) != 0 )
              {
                v12 |= 0x20uLL;
              }
              if ( (v49 & 0x42) != 0 )
              {
                v12 |= 0x42uLL;
              }
            }
          }
        }
        goto LABEL_18;
      }
LABEL_51:
      result = MiFaultInProbeAddress(a1);
      if ( (int)result < 0 )
      {
        break;
      }
      *(_QWORD *)(a1 + 40) = 0xFFFFF6FB7DBEDF68uLL;
      MiLockPageTableInternal(v2, 0xFFFFF6FB7DBEDF68uLL, 0);
      v10 = (volatile __int64 *)v54;
      v9 = 3;
    }
  }
  ++dword_140E2F144;
  return result;
}
