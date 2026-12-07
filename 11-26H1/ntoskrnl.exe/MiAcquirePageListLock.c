/*
 * XREFs of MiAcquirePageListLock
 * Callers:
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReplaceTransitionPageInList
 *     MiUnlinkPageFromBadList
 *     MiUpdatePageAttributeStamp
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiPageAlreadyLocked
 *     MiPfnToStandbyLookaside
 */

__int64 __fastcall MiAcquirePageListLock(__int64 a1, __int64 *a2, int a3, int a4, _BYTE *a5)
{
  __int64 v5; // rbx
  int v9; // r15d
  __int64 v10; // rdx
  ULONG_PTR v11; // rsi
  BOOL v12; // r12d
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  unsigned int v20; // ebx
  int i; // edx
  char v22; // al
  __int64 v24; // r10
  __int64 v25; // r11
  unsigned __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r10
  __int128 v31; // [rsp+20h] [rbp-78h] BYREF
  __int128 v32; // [rsp+30h] [rbp-68h]
  __int128 v33; // [rsp+40h] [rbp-58h]
  void *retaddr; // [rsp+98h] [rbp+0h]
  int v35; // [rsp+B0h] [rbp+18h] BYREF

  v35 = a3;
  v5 = (__int64)a5;
  v9 = 0;
  v10 = (unsigned __int128)((__int64)(a2 + 0x44000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v11 = ((unsigned __int64)v10 >> 63) + (v10 >> 3);
  v12 = v11 >= qword_140E34B70 && v11 < qword_140E34B70 + 2048;
  if ( a3 < 9 && *(_DWORD *)(a1 + 28) == 2 && (a2[4] & 0x8000000) != 0 )
  {
    v9 = 1;
  }
  *a5 = 1;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw((const void *)(a1 + 32));
    v13 = *(_DWORD *)(a1 + 32) & 0x7FFFFFFF;
    while ( 1 )
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 32), v13 + 1, v13);
      if ( v14 == v13 )
      {
        break;
      }
      if ( v13 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(a1 + 32), 0xFFu);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(a1 + 32), 0xFFu);
  }
  v15 = *a2;
  v16 = a2[3] & 0xFFFFFFFFFFLL;
  if ( v16 == 0x3FFFFFFFFFLL )
  {
    v17 = a1 + 40;
  }
  else
  {
    v17 = 48 * v16 - 0x220000000000LL;
  }
  if ( !_interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
  {
    v18 = v15 & 0xFFFFFFFFFFLL;
    *(_QWORD *)(v5 + 16) = v17;
    *(_QWORD *)(v5 + 8) = v16;
    *(_BYTE *)(v5 + 24) = 1;
    if ( v18 == 0x3FFFFFFFFFLL )
    {
      v19 = a1 + 40;
    }
    else
    {
      v19 = 48 * v18 - 0x220000000000LL;
    }
    if ( v18 == v16 )
    {
      v22 = 0;
    }
    else
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
      {
        goto LABEL_14;
      }
      *(_QWORD *)(v5 + 40) = v19;
      v22 = 1;
      *(_QWORD *)(v5 + 32) = v18;
    }
    *(_BYTE *)(v5 + 48) = v22;
    if ( *(_DWORD *)(a1 + 28) != 2 || v12 || v9 )
    {
      return 1LL;
    }
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    MiPfnToStandbyLookaside(v11, &v35, 0LL, (__int64 *)&v31);
    v26 = (8LL * (*((_DWORD *)a2 + 9) & 0xFFE00000)) | ((((unsigned __int64)*a2 >> 20) | a2[5] & 0xF80000000000000LL) >> 20);
    if ( v26 == 0x3FFFFFFFFFLL )
    {
      v27 = v32 + 40;
    }
    else
    {
      v27 = 48 * v26 - 0x220000000000LL;
    }
    if ( !(unsigned int)MiPageAlreadyLocked(v5, v27) )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v28 + 24), 0x3FuLL) )
      {
        goto LABEL_14;
      }
      *(_BYTE *)(v5 + 96) = 1;
    }
    *(_QWORD *)(v5 + 88) = v28;
    *(_QWORD *)(v5 + 80) = v26;
    if ( (unsigned int)MiPageAlreadyLocked(v29, v30) )
    {
      return 1LL;
    }
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
    {
      *(_QWORD *)(v5 + 64) = v24;
      *(_QWORD *)(v5 + 56) = v25;
      *(_BYTE *)(v5 + 72) = 1;
      return 1LL;
    }
  }
LABEL_14:
  if ( *(_BYTE *)v5 )
  {
    if ( *(_BYTE *)(v5 + 24) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v5 + 16) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(v5 + 24) = 0;
    }
    if ( *(_BYTE *)(v5 + 48) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v5 + 40) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(v5 + 48) = 0;
    }
    if ( *(_BYTE *)(v5 + 72) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v5 + 64) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(v5 + 72) = 0;
    }
    if ( *(_BYTE *)(v5 + 96) )
    {
      _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)(v5 + 88) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
      *(_BYTE *)(v5 + 96) = 0;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xBFFFFFFF);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      ExpReleaseSpinLockSharedFromDpcLevelInstrumented(a1 + 32, retaddr);
    }
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 32));
  }
  *(_BYTE *)v5 = 0;
  if ( a4 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v20 = 0;
      if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 32), 0x1Fu) )
      {
        v20 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a1 + 32), 0xFFu);
      }
      for ( i = *(_DWORD *)(a1 + 32); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(a1 + 32) )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x40000000u);
        }
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(a1 + 32), 0xFFu);
    }
    return 1LL;
  }
  return 0LL;
}
