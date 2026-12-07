/*
 * XREFs of MiFlushSection
 * Callers:
 *     MiCleanSection
 *     MiDeleteCachedSubsection
 *     MiFlushSection
 *     MmFlushSection
 *     MmFlushVirtualMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     IoDiskIoAttributionDereference
 *     KeLeaveCriticalRegionThread
 *     memset_0
 *     MiDecrementSubsectionViewCount
 *     MiEndingOffset
 *     MiFlushSection
 *     MiFlushSubsection
 *     MiIncrementSubsectionViewCount
 *     MiInitializeFlushPacket
 *     MiInsertUnusedSubsectionInternal
 *     MiReturnCrossPartitionSectionCharges
 *     MiWaitForAsynchronousFlushes
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 MiFlushSection(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, int a6, ...)
{
  _DWORD *v7; // r8
  _QWORD *v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdi
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // eax
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rsi
  LONG *v16; // r15
  KIRQL v17; // al
  KIRQL v18; // r14
  int v19; // r8d
  ULONG_PTR v20; // rbx
  __int64 v21; // rsi
  ULONG_PTR *v22; // r10
  unsigned __int64 v23; // rcx
  char v24; // di
  __int64 v25; // r11
  int v26; // r13d
  __int64 v27; // rcx
  ULONG_PTR *v28; // r9
  int v29; // eax
  int v30; // ecx
  __int64 v31; // rdx
  __int64 v32; // rsi
  bool v33; // zf
  unsigned __int64 v34; // rsi
  __int64 v35; // r13
  __int64 v36; // rdx
  PVOID v37; // rbx
  unsigned int *v38; // r8
  int v39; // eax
  int v40; // eax
  LONG *v41; // rcx
  int v42; // eax
  KIRQL v43; // al
  __int64 v44; // [rsp+48h] [rbp-91h]
  unsigned __int64 v45; // [rsp+50h] [rbp-89h]
  __int64 v46; // [rsp+58h] [rbp-81h]
  __int64 v47; // [rsp+60h] [rbp-79h]
  __int64 v48; // [rsp+68h] [rbp-71h]
  int v49; // [rsp+70h] [rbp-69h]
  _QWORD v50[2]; // [rsp+78h] [rbp-61h] BYREF
  ULONG_PTR v51; // [rsp+88h] [rbp-51h]
  PVOID P; // [rsp+90h] [rbp-49h]
  ULONG_PTR v53; // [rsp+98h] [rbp-41h]
  unsigned __int64 v54; // [rsp+A8h] [rbp-31h]
  __int64 v55; // [rsp+B8h] [rbp-21h]
  int v56; // [rsp+C8h] [rbp-11h]
  ULONG_PTR *v59; // [rsp+130h] [rbp+57h]
  int BugCheckParameter2; // [rsp+138h] [rbp+5Fh]
  unsigned int v62; // [rsp+148h] [rbp+6Fh]
  ULONG_PTR *v63; // [rsp+158h] [rbp+7Fh] BYREF
  va_list va; // [rsp+158h] [rbp+7Fh]
  _DWORD *v65; // [rsp+160h] [rbp+87h]
  va_list va1; // [rsp+168h] [rbp+8Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v63 = va_arg(va1, ULONG_PTR *);
  v65 = va_arg(va1, _DWORD *);
  BugCheckParameter2 = (int)a3;
  memset_0(v50, 0, 0x58uLL);
  v7 = v65;
  v8 = v63;
  *v65 = 0;
  *((_QWORD *)v7 + 1) = 0LL;
  if ( v8 )
  {
    *v8 = 0LL;
  }
  v9 = 0LL;
  v10 = *a3;
  v11 = a6 | 4;
  v47 = *a3;
  v12 = *(_DWORD *)(*a3 + 56);
  if ( !a5 )
  {
    v11 = a6;
  }
  if ( (v12 & 0x30000000) == 0 )
  {
    v9 = a5;
  }
  v13 = v11 & 0xFFFFFFFB;
  v46 = v9;
  if ( (v12 & 0x30000000) == 0 )
  {
    v13 = v11;
  }
  v62 = v13;
  result = MiInitializeFlushPacket((__int64)v50, v10, v9, v13, v7);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v48 = (__int64)CurrentThread;
    --CurrentThread->KernelApcDisable;
    v16 = (LONG *)(v10 + 72);
    v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v10 + 72));
    v18 = v17;
    if ( *(_QWORD *)(v10 + 32) )
    {
      v19 = 0;
      v20 = (ULONG_PTR)a3;
      v21 = a1;
      v49 = a2;
      v22 = (ULONG_PTR *)(a2 + 8);
      v23 = *(_QWORD *)(v10 + 120) & 0xFFFFFFFFFFFFFFF8uLL;
      v44 = 0LL;
      v54 = v23;
      v45 = 0LL;
      v59 = (ULONG_PTR *)(a2 + 8);
      if ( v23 && _InterlockedIncrement64((volatile signed __int64 *)(v23 + 32)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v24 = v56;
      v25 = a4;
      while ( 1 )
      {
        while ( 1 )
        {
          v26 = 0;
          if ( !v21 )
          {
            v21 = *(_QWORD *)(v20 + 8);
          }
          v27 = *(_QWORD *)(v20 + 8);
          if ( v20 == v25 )
          {
            v63 = v22;
            v28 = v22;
            if ( v21 == v27
              && v22 == (ULONG_PTR *)(*(_QWORD *)(v20 + 8)
                                    + 8LL * (unsigned int)(*(_DWORD *)(v20 + 44) - *(_DWORD *)(v20 + 52))) )
            {
              v26 = 1;
            }
          }
          else
          {
            v28 = (ULONG_PTR *)(v27 + 8LL * (unsigned int)(*(_DWORD *)(v20 + 44) - *(_DWORD *)(v20 + 52)));
            v63 = v28;
            if ( v21 == v27 )
            {
              v26 = 1;
            }
          }
          v29 = *(_DWORD *)(v20 + 152);
          v30 = 0;
          if ( (v29 & 2) == 0 )
          {
            if ( (v29 & 1) != 0 )
            {
              if ( v26 )
              {
                v26 = 2;
                *(_DWORD *)(v20 + 152) = v29 & 0xFFFFFFFC | 2;
              }
            }
            else
            {
              v30 = 1;
            }
          }
          if ( !*(_DWORD *)(v20 + 104) || !*(_QWORD *)(v20 + 8) || v30 )
          {
            break;
          }
          MiIncrementSubsectionViewCount((__int64 *)v20, 512LL);
          if ( v18 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v16);
          }
          else
          {
            ExReleaseSpinLockExclusive(v16, v18);
          }
          v50[1] = v63;
          v53 = v20;
          v50[0] = v21;
          MiFlushSubsection((__int64)v50);
          v32 = ((v50[0] - v21) >> 3 << 12) + v44;
          v44 = v32;
          if ( v26 == 2 && P && (int)MiWaitForAsynchronousFlushes((__int64)P, v31) < 0 )
          {
            v24 = v56 | 0x10;
            v56 |= 0x10u;
          }
          else
          {
            v24 = v56;
          }
          v18 = ExAcquireSpinLockExclusive(v16);
          v33 = *(_QWORD *)(v20 + 16) == 0LL;
          v63 = (ULONG_PTR *)(v20 + 16);
          if ( v33
            && v50[0] == *(_QWORD *)(v20 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v20 + 44) - *(_DWORD *)(v20 + 52)) )
          {
            v40 = MiEndingOffset((_DWORD *)v20) & 0xFFF;
            if ( v40 )
            {
              v44 = v32 - (unsigned int)(4096 - v40);
            }
          }
          v34 = MiDecrementSubsectionViewCount(v20, 0) + v45;
          v45 = v34;
          if ( !*(_QWORD *)(v20 + 80) && (*(_DWORD *)(v20 + 32) & 0x10000) == 0 )
          {
            v45 = v34 + MiInsertUnusedSubsectionInternal(v20, 0LL);
          }
          if ( v26 == 2 )
          {
            v42 = *(_DWORD *)(v20 + 152);
            if ( (v24 & 0x10) != 0 || (v24 & 0x40) == 0 )
            {
              v42 |= 1u;
            }
            *(_DWORD *)(v20 + 152) = v42 & 0xFFFFFFFD;
          }
          if ( (v24 & 0x10) != 0 || (v24 & 0x40) == 0 || (v25 = a4, v20 == a4) || (v20 = *v63) == 0 )
          {
            v35 = v44;
            goto LABEL_36;
          }
          v21 = *(_QWORD *)(v20 + 8);
          v19 = 0;
          v22 = v59;
        }
        if ( v26 == 2 )
        {
          *(_DWORD *)(v20 + 152) &= ~2u;
        }
        v35 = (((__int64)v28 - v21) >> 3 << 12) + v44;
        v44 = v35;
        if ( !*(_QWORD *)(v20 + 16) )
        {
          break;
        }
        if ( v25 == v20 )
        {
          goto LABEL_36;
        }
        if ( (unsigned int)++v19 >= 0x80 )
        {
          if ( v18 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v16);
          }
          else
          {
            ExReleaseSpinLockExclusive(v16, v18);
          }
          LODWORD(v63) = 0;
          v43 = ExAcquireSpinLockExclusive(v16);
          v19 = (int)v63;
          v18 = v43;
          v22 = v59;
          v25 = a4;
        }
        v20 = *(_QWORD *)(v20 + 16);
        v21 = *(_QWORD *)(v20 + 8);
      }
      if ( v28 == (ULONG_PTR *)(*(_QWORD *)(v20 + 8)
                              + 8LL * (unsigned int)(*(_DWORD *)(v20 + 44) - *(_DWORD *)(v20 + 52))) )
      {
        v39 = MiEndingOffset((_DWORD *)v20) & 0xFFF;
        if ( v39 )
        {
          v35 -= (unsigned int)(4096 - v39);
        }
      }
LABEL_36:
      if ( v18 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      }
      else
      {
        ExReleaseSpinLockExclusive(v16, v18);
      }
      v37 = P;
      if ( P && !v46 )
      {
        if ( (int)MiWaitForAsynchronousFlushes((__int64)P, v36) < 0 )
        {
          v24 |= 0x20u;
        }
        ExFreePoolWithTag(v37, 0);
      }
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v47 + 64), v51, 0x63536D4Du);
      if ( v45 )
      {
        MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v47 + 60) & 0x3FF)), 1, v45);
      }
      if ( v54 )
      {
        IoDiskIoAttributionDereference(v54);
      }
      KeLeaveCriticalRegionThread(v48);
      if ( v8 )
      {
        *v8 = v55;
      }
      v38 = v65;
      if ( (v24 & 0x20) != 0 )
      {
        v63 = 0LL;
        result = MiFlushSection(a1, v49, BugCheckParameter2, a4, 0LL, v62 & 0xFFFFFFFB, (__int64)va, (__int64)v65);
        if ( v8 )
        {
          *v8 += v63;
        }
      }
      else
      {
        if ( (v24 & 0x10) != 0 )
        {
          *v65 = -1073740749;
        }
        result = *v38;
        if ( (int)result >= 0 )
        {
          v35 = 0LL;
        }
        *((_QWORD *)v38 + 1) = v35;
      }
    }
    else
    {
      v41 = (LONG *)(v10 + 72);
      if ( v17 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v41);
      }
      else
      {
        ExReleaseSpinLockExclusive(v41, v17);
      }
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        if ( v9 )
        {
          *(_QWORD *)(v9 + 40) = 0LL;
        }
      }
      ObFastDereferenceObjectDeferDelete((signed __int64 *)(v10 + 64), v51, 0x63536D4Du);
      KeLeaveCriticalRegionThread((__int64)CurrentThread);
      return 0LL;
    }
  }
  return result;
}
