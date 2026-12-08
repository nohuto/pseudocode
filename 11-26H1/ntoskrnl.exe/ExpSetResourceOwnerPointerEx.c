/*
 * XREFs of ExpSetResourceOwnerPointerEx
 * Callers:
 *     ExSetResourceOwnerPointer
 *     ExSetResourceOwnerPointerEx
 * Callees:
 *     ExpGetThreadResourceHint
 *     ExpResourceEnforcesOwnershipTransfer
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfReferenceObjectWithTag
 *     PerfLogExecutiveResourceSetOwnerPointer
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 */

void __fastcall ExpSetResourceOwnerPointerEx(ULONG_PTR BugCheckParameter1, ULONG_PTR BugCheckParameter4, char a3)
{
  struct _KTHREAD *CurrentThread; // rbx
  int v7; // r13d
  ULONG_PTR v8; // r15
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  unsigned int ThreadResourceHint; // eax
  unsigned __int64 v15; // r8
  struct _SINGLE_LIST_ENTRY *v16; // r9
  ULONG_PTR v17; // r14
  struct _KTHREAD *v18; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r14
  __int64 v22; // rcx
  int v23; // eax
  int v24; // r12d
  LegacyAutoBoost *v25; // r15
  unsigned int v26; // ebx
  unsigned int v27; // eax
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  LegacyAutoBoost *v30; // rdi
  int v31; // edi
  __int64 v32; // r8
  struct _SINGLE_LIST_ENTRY *v33; // r9
  unsigned int v34; // ebx
  __int64 v35; // r14
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v37; // [rsp+80h] [rbp+8h]
  int v38; // [rsp+80h] [rbp+8h]
  unsigned int v39; // [rsp+80h] [rbp+8h]
  unsigned int v40; // [rsp+98h] [rbp+20h]
  int v41; // [rsp+98h] [rbp+20h]
  unsigned int v42; // [rsp+98h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  v7 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(BugCheckParameter1 + 96), &LockHandle);
  if ( *(char *)(BugCheckParameter1 + 26) < 0 )
  {
    v42 = *(_DWORD *)(BugCheckParameter1 + 56);
    v39 = v42;
    if ( ExpResourceEnforcesOwnershipTransfer((PERESOURCE)BugCheckParameter1)
      && *(struct _KTHREAD **)(BugCheckParameter1 + 48) != CurrentThread )
    {
      KeBugCheckEx(0xE3u, BugCheckParameter1, (ULONG_PTR)CurrentThread, *(_QWORD *)(BugCheckParameter1 + 16), 5uLL);
    }
    if ( (a3 & 1) != 0 )
    {
      if ( (struct _KTHREAD *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL) != CurrentThread )
      {
        KeBugCheckEx(
          0x132u,
          BugCheckParameter1,
          *(_QWORD *)(BugCheckParameter1 + 16),
          (ULONG_PTR)CurrentThread,
          BugCheckParameter4);
      }
      ObfReferenceObjectWithTag((PVOID)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL), 'tlfD');
      v39 = v42 | 2;
    }
    else
    {
      v34 = v42;
      v35 = *(_QWORD *)(BugCheckParameter1 + 48);
      if ( (v42 & 1) != 0 )
      {
        PsBoostThreadIo(*(LegacyAutoBoost **)(BugCheckParameter1 + 48), 1, v32, v33);
        v34 = v42 & 0xFFFFFFFE;
        v39 = v42 & 0xFFFFFFFE;
      }
      if ( (v34 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35 + 1508));
        v39 = v34 & 0xFFFFFFFB;
      }
    }
    if ( v39 != v42 )
    {
      *(_DWORD *)(BugCheckParameter1 + 56) = v39;
    }
    *(_QWORD *)(BugCheckParameter1 + 48) = BugCheckParameter4;
    __incgsdword(0x9194u);
    v28 = v7 != 0 ? 65824 : 65792;
  }
  else
  {
    v8 = BugCheckParameter1 + 48;
    v9 = *(_QWORD *)(BugCheckParameter1 + 48);
    if ( v9 != BugCheckParameter4 )
    {
      v10 = *(_QWORD *)(BugCheckParameter1 + 16);
      v11 = v9 != 0;
      if ( v10
        && (v12 = *(unsigned int *)(BugCheckParameter1 + 64)
                + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72),
            v13 = v10 + 16LL * *(unsigned int *)(v10 + 8),
            v8 = v10 + 16,
            v11 < v12) )
      {
        while ( *(_QWORD *)v8 != BugCheckParameter4 )
        {
          if ( !*(_QWORD *)v8 || (++v11, v11 != v12) )
          {
            v8 += 16LL;
            if ( v8 != v13 )
            {
              continue;
            }
          }
          goto LABEL_5;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v8 - *(_DWORD *)(BugCheckParameter1 + 16)) >> 4;
      }
      else
      {
LABEL_5:
        v8 = 0LL;
      }
    }
    ThreadResourceHint = ExpGetThreadResourceHint(CurrentThread);
    v17 = BugCheckParameter1 + 48;
    v18 = *(struct _KTHREAD **)(BugCheckParameter1 + 48);
    if ( v18 != CurrentThread )
    {
      v19 = v18 != 0LL;
      if ( !ThreadResourceHint
        || (v20 = *(_QWORD *)(BugCheckParameter1 + 16)) == 0
        || ThreadResourceHint >= *(_DWORD *)(v20 + 8)
        || (v17 = v20 + 16LL * ThreadResourceHint, *(struct _KTHREAD **)v17 != CurrentThread) )
      {
        v21 = *(_QWORD *)(BugCheckParameter1 + 16);
        if ( !v21
          || (v15 = *(unsigned int *)(BugCheckParameter1 + 64)
                  + (unsigned __int64)*(unsigned int *)(BugCheckParameter1 + 72),
              v22 = v21 + 16LL * *(unsigned int *)(v21 + 8),
              v17 = v21 + 16,
              v19 >= v15) )
        {
LABEL_13:
          KeBugCheckEx(0xE3u, BugCheckParameter1, (ULONG_PTR)CurrentThread, *(_QWORD *)(BugCheckParameter1 + 16), 4uLL);
        }
        while ( *(struct _KTHREAD **)v17 != CurrentThread )
        {
          if ( !*(_QWORD *)v17 || (++v19, v19 != v15) )
          {
            v17 += 16LL;
            if ( v17 != v22 )
            {
              continue;
            }
          }
          goto LABEL_13;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)(v17 - *(_DWORD *)(BugCheckParameter1 + 16)) >> 4;
      }
    }
    if ( !v17 )
    {
      goto LABEL_13;
    }
    v23 = *(_DWORD *)(v17 + 8);
    v24 = a3 & 1;
    if ( v8 )
    {
      v38 = *(_DWORD *)(v17 + 8);
      v41 = *(_DWORD *)(v8 + 8);
      if ( v24 )
      {
        if ( (struct _KTHREAD *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL) != CurrentThread )
        {
          KeBugCheckEx(
            0x132u,
            BugCheckParameter1,
            *(_QWORD *)(BugCheckParameter1 + 16),
            (ULONG_PTR)CurrentThread,
            BugCheckParameter4);
        }
        v29 = *(_DWORD *)(v17 + 8);
        v31 = *(_DWORD *)(v8 + 8);
        if ( (v23 & 1) != 0 )
        {
          if ( (v41 & 1) != 0 )
          {
            PsBoostThreadIo(*(LegacyAutoBoost **)v17, 1, v15, v16);
          }
          else
          {
            v31 = v41 | 1;
          }
          v29 = v38 & 0xFFFFFFFE;
        }
        if ( (v29 & 4) != 0 )
        {
          if ( (v31 & 4) != 0 )
          {
            PsBoostThreadIoQoS(*(AutoBoost **)v17, 1, v15, v16);
          }
          else
          {
            v31 |= 4u;
          }
          v29 &= ~4u;
        }
        if ( (v31 & 2) == 0 )
        {
          ObfReferenceObjectWithTag(*(PVOID *)v17, 'tlfD');
          v31 |= 2u;
        }
      }
      else
      {
        v29 = *(_DWORD *)(v17 + 8);
        v30 = *(LegacyAutoBoost **)v17;
        if ( (v23 & 1) != 0 )
        {
          PsBoostThreadIo(*(LegacyAutoBoost **)v17, 1, v15, v16);
          v29 = v38 & 0xFFFFFFFE;
        }
        if ( (v29 & 4) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v30 + 377);
          v29 &= ~4u;
        }
        v31 = v41;
      }
      *(_DWORD *)(v8 + 8) = v31 & 7 | (v29 + (v31 & 0xFFFFFFF8)) & 0xFFFFFFF8;
      *(_DWORD *)(v17 + 8) = v29 & 7;
      *(_QWORD *)v17 = 0LL;
      --*(_DWORD *)(BugCheckParameter1 + 64);
      v27 = 37276;
    }
    else
    {
      v40 = *(_DWORD *)(v17 + 8);
      v37 = v40;
      if ( v24 )
      {
        if ( (struct _KTHREAD *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL) != CurrentThread )
        {
          KeBugCheckEx(
            0x132u,
            BugCheckParameter1,
            *(_QWORD *)(BugCheckParameter1 + 16),
            (ULONG_PTR)CurrentThread,
            BugCheckParameter4);
        }
        ObfReferenceObjectWithTag((PVOID)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFCuLL), 'tlfD');
        v37 = v40 | 2;
      }
      else
      {
        v25 = *(LegacyAutoBoost **)v17;
        v26 = *(_DWORD *)(v17 + 8);
        if ( (v23 & 1) != 0 )
        {
          PsBoostThreadIo(*(LegacyAutoBoost **)v17, 1, v15, v16);
          v26 &= ~1u;
          v37 = v26;
        }
        if ( (v26 & 4) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)v25 + 377);
          v37 = v26 & 0xFFFFFFFB;
        }
      }
      if ( v37 != v40 )
      {
        *(_DWORD *)(v17 + 8) = v37;
      }
      *(_QWORD *)v17 = BugCheckParameter4;
      v27 = 37272;
    }
    __incgsdword(v27);
    v28 = 65792;
    if ( v7 )
    {
      v28 = 65856;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
  {
    PerfLogExecutiveResourceSetOwnerPointer(v28, BugCheckParameter1);
  }
}
