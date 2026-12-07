/*
 * XREFs of KeSetTracepoint
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KiTpCompletionContextSize
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiTpSetupCompletion
 *     KiTpWriteBreakpoint
 *     MmIsKernelAddress
 *     MmIsUserAddress
 *     MmLockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntry
 */

__int64 __fastcall KeSetTracepoint(
        __int64 a1,
        char a2,
        unsigned __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _BYTE *a9)
{
  struct _KTHREAD *CurrentThread; // rax
  int v14; // ebx
  int v15; // ebx
  BOOLEAN IsKernelAddress; // dl
  __int64 v17; // rax
  int v18; // ebx
  int v19; // r8d
  __int64 v20; // rcx
  struct _KLOCK_ENTRIES *v21; // r9
  __int64 v22; // rax
  __int64 v24; // rax
  void *v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // r14
  int v28; // eax
  __int64 *v29; // rax
  AutoBoost *v30; // rax
  void *v31; // rdx
  AutoBoost *v32; // rbx
  char *Pool2; // rbx
  unsigned int v34; // edi
  char *v35; // rax
  __int64 v36; // rdx
  char *v37; // r8
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rbp
  __int64 *v42; // r12
  __int64 v43; // rax
  int v44; // edx
  int v45; // r15d
  __int64 v46; // rbp
  int v47; // ecx
  signed __int32 v48[8]; // [rsp+0h] [rbp-C8h] BYREF
  int v49; // [rsp+30h] [rbp-98h]
  int v50; // [rsp+34h] [rbp-94h]
  int v51; // [rsp+38h] [rbp-90h]
  int v52; // [rsp+3Ch] [rbp-8Ch]
  __int64 *v53; // [rsp+40h] [rbp-88h]
  _BYTE *v54; // [rsp+48h] [rbp-80h]
  __int64 v55; // [rsp+50h] [rbp-78h]
  char v56[48]; // [rsp+58h] [rbp-70h] BYREF

  v54 = a9;
  CurrentThread = KeGetCurrentThread();
  v55 = a1;
  --CurrentThread->KernelApcDisable;
  v14 = KiDynamicTraceEnabled & 2;
  if ( (KiDynamicTraceEnabled & 2) == 0 && (!a2 || (KiDynamicTraceEnabled & 1) == 0) )
  {
    goto LABEL_4;
  }
  if ( !a1 && a2
    || !MmIsUserAddress((const void *)a3) && a2 == 1
    || (IsKernelAddress = MmIsKernelAddress((const void *)a3)) == 0 && !a2 )
  {
LABEL_30:
    v15 = -1073741811;
    goto LABEL_31;
  }
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1 + 368);
    if ( ((v17 & 1) != 0 || (v17 & 0xFFFFFFFFFFFFFFFCuLL) != 0) && (a2 || !v14) )
    {
      goto LABEL_4;
    }
  }
  if ( (unsigned int)(a4 - 1) <= 1 )
  {
    v18 = 1;
    v52 = 1;
    if ( a4 == 2 )
    {
      goto LABEL_21;
    }
  }
  else
  {
    v18 = 0;
    v52 = 0;
  }
  if ( a4 != 3 )
  {
    v19 = 0;
    goto LABEL_22;
  }
LABEL_21:
  v19 = 1;
LABEL_22:
  v20 = 5LL;
  v50 = v19;
  if ( (unsigned int)(a4 - 4) > 1 )
  {
    v49 = 0;
    goto LABEL_25;
  }
  v49 = 1;
  if ( a4 != 5 )
  {
LABEL_25:
    v51 = 0;
    if ( a4 != 6 )
    {
      goto LABEL_27;
    }
  }
  v51 = 1;
LABEL_27:
  v21 = (struct _KLOCK_ENTRIES *)0x140000000LL;
  if ( !v19 )
  {
    if ( a5 || a7 )
    {
      goto LABEL_30;
    }
    goto LABEL_42;
  }
  if ( !a5 )
  {
    v22 = a7;
    if ( !a7 )
    {
      goto LABEL_30;
    }
    goto LABEL_36;
  }
  v24 = 4LL;
  if ( a2 )
  {
    v24 = 6LL;
  }
  if ( a5 != KiDynamicTraceCallouts[v24] )
  {
    goto LABEL_4;
  }
  v22 = a7;
  if ( a7 )
  {
LABEL_36:
    if ( a2 )
    {
      v20 = 7LL;
    }
    if ( v22 != KiDynamicTraceCallouts[v20] )
    {
      goto LABEL_4;
    }
  }
LABEL_42:
  v25 = 0LL;
  v53 = 0LL;
  if ( IsKernelAddress )
  {
    v26 = MmLockLoadedDataTableEntry(a3);
    v53 = v26;
    if ( !v26 )
    {
LABEL_4:
      v15 = -1073741790;
      goto LABEL_31;
    }
    v25 = (void *)v26[6];
  }
  v27 = 0LL;
  if ( !v18 && a4 )
  {
    goto LABEL_54;
  }
  if ( v25 && !KiTpIsSupportedKernelTracepointLocation(v25, a3) )
  {
    v15 = -1073741637;
    goto LABEL_127;
  }
  if ( !v18 )
  {
LABEL_54:
    v30 = (AutoBoost *)KeAbPreAcquire((__int64)&KiTpStateLock, 0LL, 0LL, v21);
    v32 = v30;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTpStateLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&KiTpStateLock, v30, (struct _KTHREAD *)&KiTpStateLock);
    }
    if ( v32 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v32, v31);
      }
      else
      {
        *((_BYTE *)v32 + 10) = 1;
      }
    }
    Pool2 = (char *)KiTpHashTable;
    if ( !KiTpHashTable )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20000uLL, 'prtF');
      if ( !Pool2 )
      {
LABEL_62:
        v15 = -1073741670;
LABEL_119:
        if ( v27 )
        {
          while ( KiTpActiveTrapsCount )
          {
            _mm_pause();
          }
          ExFreePoolWithTag((PVOID)v27, 'prtF');
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiTpStateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&KiTpStateLock);
        }
        KeAbPostRelease((ULONG_PTR)&KiTpStateLock);
        goto LABEL_127;
      }
      v34 = KeNumberProcessors_0;
      v35 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8200LL * (unsigned int)KeNumberProcessors_0, 'prtF');
      v36 = 0LL;
      v37 = v35;
      if ( !v35 )
      {
        ExFreePoolWithTag(Pool2, 0);
        goto LABEL_62;
      }
      if ( v34 )
      {
        do
        {
          v38 = 8200LL * (unsigned int)v36;
          v39 = KiProcessorBlock[v36];
          v36 = (unsigned int)(v36 + 1);
          *(_QWORD *)(v39 + 152) = &v37[v38];
        }
        while ( (unsigned int)v36 < v34 );
      }
      KiTpHashTable = Pool2;
    }
    v40 = 0LL;
    v41 = (a3 >> 4) & 0x3FFF;
    v42 = (__int64 *)&Pool2[8 * v41];
    v15 = 0;
    while ( 1 )
    {
      v43 = *v42;
      if ( !*v42 )
      {
        break;
      }
      if ( *(_QWORD *)(v43 + 8) == a3 && *(_QWORD *)(v43 + 16) == v55 )
      {
        if ( *(_BYTE *)(v43 + 50) != a2 )
        {
          v15 = -1073741811;
          goto LABEL_119;
        }
        v40 = *v42;
        break;
      }
      v42 = (__int64 *)*v42;
    }
    if ( !a4 )
    {
      if ( v40 )
      {
        if ( v54 )
        {
          *v54 = *(_BYTE *)(v40 + 51);
        }
      }
      else
      {
        v15 = KiTpSetupCompletion(v55, a2, a3, 0LL, 0, (__int64)v56);
      }
      goto LABEL_119;
    }
    if ( v52 )
    {
      if ( !v40 )
      {
        v15 = KiTpSetupCompletion(v55, a2, *(_QWORD *)(v27 + 8), v27 + 51, 1, v27 + 52);
        if ( v15 < 0 )
        {
          goto LABEL_119;
        }
        ++KiTpRegisteredCount;
        v42 = (__int64 *)((char *)KiTpHashTable + 8 * v41);
        *(_QWORD *)v27 = *v42;
        *v42 = v27;
        _InterlockedOr(v48, 0);
        v44 = v50;
        v40 = v27;
        v27 &= -(__int64)(v50 != 0);
        goto LABEL_91;
      }
      if ( *(_BYTE *)(v40 + 24) || *(_BYTE *)(v40 + 25) )
      {
        v15 = -1073740008;
        goto LABEL_119;
      }
    }
    else if ( !v40 )
    {
      v15 = -1073741275;
      goto LABEL_119;
    }
    v44 = v50;
LABEL_91:
    v45 = v49;
    if ( v44 )
    {
      if ( *(_BYTE *)(v40 + 48) )
      {
        v46 = (__int64)v53;
      }
      else
      {
        if ( ++KiTpEnabledCount == 1 )
        {
          _InterlockedOr(&KiDynamicTraceMask, 2u);
        }
        v46 = (__int64)v53;
        v15 = KiTpWriteBreakpoint(v40, 1, (__int64)v53);
        if ( v15 < 0 )
        {
          if ( v40 == v27 )
          {
            *v42 = *(_QWORD *)v40;
            _InterlockedOr(v48, 0);
            --KiTpRegisteredCount;
          }
          --KiTpEnabledCount;
          goto LABEL_119;
        }
        *(_BYTE *)(v40 + 48) = 1;
      }
      *(_QWORD *)(v40 + 32) = a6;
      *(_QWORD *)(v40 + 40) = a8;
      _InterlockedOr(v48, 0);
      v27 = 0LL;
      *(_BYTE *)(v40 + 24) = a5 != 0;
      *(_BYTE *)(v40 + 25) = a7 != 0;
    }
    else
    {
      v46 = (__int64)v53;
    }
    v47 = v51;
    if ( v51 && *(_BYTE *)(v40 + 48) )
    {
      goto LABEL_107;
    }
    if ( !v45 )
    {
LABEL_114:
      if ( v47 )
      {
        *v42 = *(_QWORD *)v40;
        _InterlockedOr(v48, 0);
        --KiTpRegisteredCount;
        v27 = v40;
      }
      if ( v54 )
      {
        *v54 = *(_BYTE *)(v40 + 51);
      }
      v15 = 0;
      goto LABEL_119;
    }
    if ( *(_BYTE *)(v40 + 48) )
    {
LABEL_107:
      if ( (int)KiTpWriteBreakpoint(v40, 0, v46) >= 0 )
      {
        --KiTpEnabledCount;
        v47 = v51;
        *(_BYTE *)(v40 + 48) = 0;
      }
      else
      {
        v47 = 0;
      }
    }
    *(_WORD *)(v40 + 24) = 0;
    _InterlockedOr(v48, 0);
    while ( KiTpActiveTrapsCount )
    {
      _mm_pause();
    }
    *(_QWORD *)(v40 + 32) = 0LL;
    *(_QWORD *)(v40 + 40) = 0LL;
    goto LABEL_114;
  }
  v28 = KiTpCompletionContextSize();
  v29 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(v28 + 52), 'prtF');
  v27 = (__int64)v29;
  if ( v29 )
  {
    v29[2] = a1;
    *((_BYTE *)v29 + 50) = a2;
    v29[1] = a3;
    goto LABEL_54;
  }
  v15 = -1073741670;
LABEL_127:
  if ( v53 )
  {
    MmUnlockLoadedDataTableEntry((__int64)v53);
  }
LABEL_31:
  KeLeaveCriticalRegion();
  return (unsigned int)v15;
}
