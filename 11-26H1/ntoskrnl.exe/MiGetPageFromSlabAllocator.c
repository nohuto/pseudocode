/*
 * XREFs of MiGetPageFromSlabAllocator
 * Callers:
 *     MiGetSlabPage
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAsyncSlabReplenish
 *     MiGetPageFromSlabAllocatorByIdentity
 *     MiGetPageFromSlabEntry
 *     MiGetRepurposedSlabStandbyPage
 *     MiRepurposeStandbySlabPage
 *     MiUpdateSlabPagePlaceholderState
 */

ULONG_PTR __fastcall MiGetPageFromSlabAllocator(__int64 a1, int a2)
{
  unsigned __int8 v3; // bp
  __int64 v4; // rax
  unsigned __int8 v5; // si
  unsigned __int64 v6; // r14
  unsigned __int8 CurrentIrql; // r13
  LONG *v8; // rcx
  __int64 *v9; // r8
  __int64 v10; // r8
  ULONG_PTR PageFromSlabEntry; // rdi
  __int64 *v12; // rdx
  __int64 *v13; // rsi
  __int64 v14; // rsi
  __int64 v16; // rax
  __int64 *v17; // rdx
  LONG *v18; // rcx
  int v19; // edx
  unsigned int v20; // eax
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // r15
  _QWORD *v24; // r14
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v28; // rax
  LONG *v29; // rcx
  LONG *v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33[11]; // [rsp+20h] [rbp-58h] BYREF
  _KSCHEDULING_GROUP_POLICY OldIrql; // [rsp+80h] [rbp+8h] BYREF
  int v35; // [rsp+88h] [rbp+10h]
  char v36; // [rsp+90h] [rbp+18h]
  int v37; // [rsp+98h] [rbp+20h]

  v35 = a2;
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    CurrentThread = KeGetCurrentThread();
    v3 = CurrentThread[1].SavedApcStateFill[15];
    if ( v3 == 0xFF || (BYTE2(CurrentThread[1].Queue) & 1) != 0 )
    {
      v3 = BYTE6(CurrentThread->ApcState.Process[3].PerProcessorCycleTimes);
    }
  }
  else
  {
    v3 = -1;
  }
  v4 = *(_QWORD *)(a1 + 96);
  v5 = v3;
  v36 = v3;
  if ( !v4 )
  {
    goto LABEL_26;
  }
  v6 = -1LL;
  CurrentIrql = 17;
  v8 = (LONG *)(a1 + 16);
  v37 = a2 & 0x10;
  if ( (a2 & 0x10) != 0 )
  {
    LOBYTE(OldIrql.Value) = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v8);
  }
  else
  {
    LOBYTE(OldIrql.Value) = ExAcquireSpinLockShared(v8);
  }
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( v3 == 0xFF )
    {
      goto LABEL_18;
    }
    v9 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8LL * v3);
  }
  else
  {
    v9 = (__int64 *)(a1 + 32);
  }
  if ( !v9 )
  {
    goto LABEL_18;
  }
  v10 = *v9;
  if ( !v10 )
  {
    goto LABEL_18;
  }
  if ( v3 != 0xFF )
  {
    if ( v10 != 1 )
    {
      v31 = *(_DWORD *)(v10 + 92);
      if ( (v31 & 4) != 0 && ((v31 >> 3) & 0x3F) == v3 )
      {
        goto LABEL_12;
      }
    }
    if ( *(int *)(a1 + 140) >= 512 )
    {
      if ( v10 != 1 )
      {
        v6 = *(_QWORD *)(v10 + 40);
      }
      v10 = 0LL;
      _InterlockedExchange((volatile __int32 *)(a1 + 140), 0);
      goto LABEL_14;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 140));
  }
  if ( v10 != 1 )
  {
LABEL_12:
    PageFromSlabEntry = MiGetPageFromSlabEntry(v10, a1);
    if ( PageFromSlabEntry != -1LL )
    {
      goto LABEL_43;
    }
    v10 = 0LL;
  }
LABEL_14:
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( v3 == 0xFF )
    {
      goto LABEL_18;
    }
    v12 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8LL * v3);
  }
  else
  {
    v12 = (__int64 *)(a1 + 32);
  }
  if ( v12 )
  {
    *v12 = v10;
  }
LABEL_18:
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    if ( v3 == 0xFF )
    {
      goto LABEL_62;
    }
    v13 = (__int64 *)(*(_QWORD *)(a1 + 40) + 8LL * v3);
  }
  else
  {
    v13 = (__int64 *)(a1 + 40);
  }
  if ( !v13 )
  {
LABEL_62:
    v14 = 0LL;
    v33[0] = 0LL;
    goto LABEL_63;
  }
  v14 = *v13;
  v33[0] = v14;
  if ( v14 )
  {
    if ( v3 != 0xFF )
    {
      v32 = *(_DWORD *)(v14 + 92);
      if ( (v32 & 4) == 0 || ((v32 >> 3) & 0x3F) != v3 )
      {
LABEL_37:
        PageFromSlabEntry = MiGetPageFromSlabAllocatorByIdentity(a1, v3, v33);
        if ( PageFromSlabEntry == -1LL )
        {
          if ( *(_QWORD *)(a1 + 176) )
          {
            v29 = (LONG *)(a1 + 16);
            if ( LOBYTE(OldIrql.Value) == 17 )
            {
              ExReleaseSpinLockSharedFromDpcLevel(v29);
            }
            else
            {
              ExReleaseSpinLockShared(v29, OldIrql.Value);
            }
            PageFromSlabEntry = MiRepurposeStandbySlabPage(a1, v3);
            if ( PageFromSlabEntry != -1LL )
            {
              goto LABEL_45;
            }
            v30 = (LONG *)(a1 + 16);
            v36 = -1;
            if ( v37 )
            {
              LOBYTE(OldIrql.Value) = 17;
              ExAcquireSpinLockSharedAtDpcLevel(v30);
            }
            else
            {
              LOBYTE(OldIrql.Value) = ExAcquireSpinLockShared(v30);
            }
            _InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
            if ( v6 == -1LL )
            {
              goto LABEL_118;
            }
            v14 = *(_QWORD *)a1;
            if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v14 )
            {
              v14 ^= a1;
            }
            if ( !v14 )
            {
              goto LABEL_118;
            }
            do
            {
              if ( v6 <= *(_QWORD *)(v14 + 48) )
              {
                if ( v6 >= *(_QWORD *)(v14 + 40) )
                {
                  break;
                }
                v28 = *(_QWORD *)v14;
              }
              else
              {
                v28 = *(_QWORD *)(v14 + 8);
              }
              if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v28 )
              {
                v14 ^= v28;
              }
              else
              {
                v14 = v28;
              }
            }
            while ( v14 );
            if ( v14 )
            {
              PageFromSlabEntry = MiGetPageFromSlabEntry(v14, a1);
              if ( PageFromSlabEntry != -1LL )
              {
                goto LABEL_39;
              }
            }
            else
            {
LABEL_118:
              v14 = v33[0];
            }
            goto LABEL_64;
          }
          PageFromSlabEntry = -1LL;
        }
        v14 = v33[0];
        goto LABEL_39;
      }
    }
    PageFromSlabEntry = MiGetPageFromSlabEntry(v14, a1);
    if ( PageFromSlabEntry != -1LL )
    {
      goto LABEL_39;
    }
  }
LABEL_63:
  if ( v3 != 0xFF )
  {
    goto LABEL_37;
  }
LABEL_64:
  v22 = *(_QWORD *)(a1 + 8);
  v23 = 0LL;
  if ( (v22 & 1) != 0 )
  {
    if ( v22 == 1 )
    {
      v24 = 0LL;
    }
    else
    {
      v24 = (_QWORD *)(v22 ^ (a1 | 1));
    }
  }
  else
  {
    v24 = *(_QWORD **)(a1 + 8);
  }
  while ( v24 )
  {
    v14 = (__int64)v24;
    if ( v24 == *(_QWORD **)(a1 + 48) )
    {
      v23 = (__int64)v24;
    }
    else
    {
      PageFromSlabEntry = MiGetPageFromSlabEntry((__int64)v24, a1);
      if ( PageFromSlabEntry != -1LL )
      {
        goto LABEL_39;
      }
    }
    v25 = (_QWORD *)v24[1];
    if ( v25 )
    {
      v24 = (_QWORD *)v24[1];
      if ( *v25 )
      {
        do
        {
          v24 = (_QWORD *)*v24;
        }
        while ( *v24 );
      }
    }
    else
    {
      do
      {
        v26 = v24;
        v24 = (_QWORD *)(v24[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v24 && (_QWORD *)*v24 != v26 );
    }
  }
  if ( !v23
    || *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL)
    || (*(_QWORD *)(a1 + 48) = v23 | 2, PageFromSlabEntry = MiGetPageFromSlabEntry(v23, a1), PageFromSlabEntry == -1LL) )
  {
    PageFromSlabEntry = -1LL;
    goto LABEL_43;
  }
LABEL_39:
  if ( *(_DWORD *)(a1 + 128) != 8 )
  {
    v17 = (__int64 *)(a1 + 32);
    goto LABEL_41;
  }
  if ( v3 != 0xFF )
  {
    v17 = (__int64 *)(*(_QWORD *)(a1 + 32) + 8LL * v3);
LABEL_41:
    if ( v17 )
    {
      *v17 = v14;
    }
  }
LABEL_43:
  v18 = (LONG *)(a1 + 16);
  if ( LOBYTE(OldIrql.Value) == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v18);
  }
  else
  {
    ExReleaseSpinLockShared(v18, OldIrql.Value);
  }
LABEL_45:
  if ( PageFromSlabEntry != -1LL )
  {
    v20 = *(_DWORD *)(a1 + 128);
    if ( v20 <= 4 && v20 != 2 )
    {
      v21 = 48 * PageFromSlabEntry;
      if ( v37 )
      {
        OldIrql.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&OldIrql);
          }
          while ( *(__int64 *)(v21 - 0x220000000000LL + 24) < 0 );
        }
      }
      else
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v19) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
        }
        OldIrql.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 - 0x220000000000LL + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&OldIrql);
          }
          while ( *(__int64 *)(v21 - 0x220000000000LL + 24) < 0 );
        }
      }
      MiUpdateSlabPagePlaceholderState(*(_DWORD *)(a1 + 128), PageFromSlabEntry, 1LL, 0);
      _InterlockedAnd64((volatile signed __int64 *)(v21 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
    }
    goto LABEL_27;
  }
  v5 = v36;
LABEL_26:
  PageFromSlabEntry = MiGetRepurposedSlabStandbyPage(a1);
  if ( PageFromSlabEntry == -1LL )
  {
    if ( *(_QWORD *)(a1 + 176) )
    {
      v16 = MiRepurposeStandbySlabPage(a1, v5);
      PageFromSlabEntry = v16;
      if ( v5 != 0xFF && v16 == -1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 164));
        PageFromSlabEntry = MiRepurposeStandbySlabPage(a1, 0xFFu);
      }
    }
  }
LABEL_27:
  if ( *(_QWORD *)(a1 + 104)
    && !*(_QWORD *)(a1 + 208)
    && *(_QWORD *)(a1 + 96) + *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) <= *(_QWORD *)(a1 + 104) >> 1 )
  {
    MiAsyncSlabReplenish(a1, 0LL, (v35 & 0x10) != 0 ? 5 : 1);
  }
  return PageFromSlabEntry;
}
