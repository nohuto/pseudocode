/*
 * XREFs of MiResolveTransitionFault
 * Callers:
 *     MiDispatchFault
 *     MiResolveProtoPteFault
 * Callees:
 *     KeSetEvent
 *     MiAllocateWsle
 *     MiCheckWriteInProgressFault
 *     MiCompleteProtoPteFault
 *     MiCompleteTransitionPfnFault
 *     MiFreeInPageSupportBlock
 *     MiHandleCollidedFault
 *     MiHandlePartitionCachedFault
 *     MiHandleTransitionFault
 *     MiIsPfnPartitionCachedMemory
 *     MiLockAndDecrementShareCount
 *     MiLockTransitionLeafPageEx
 *     MiPteHasShadow
 *     MiQueueCoreWorkingSetEntries
 *     MiReadPteShadow
 *     MiUnlockProtoPoolPage
 *     MiUpdatePfnPriority
 */

__int64 MiResolveTransitionFault(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v5; // r12
  unsigned __int64 PteShadow; // rbx
  unsigned __int64 v9; // rax
  __m128i *v10; // rdi
  __int8 v11; // dl
  __int64 result; // rax
  __int64 v13; // r15
  signed __int64 v14; // rbx
  _BYTE *v15; // r12
  int v16; // r15d
  int v17; // eax
  unsigned int v18; // ecx
  char v19; // r15
  __int64 v20; // rbp
  int v21; // eax
  char v22; // dl
  char v23; // r15
  _KPROCESS *v24; // rax
  unsigned __int64 v25; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v27; // rcx
  __int64 v28; // [rsp+48h] [rbp-40h]
  unsigned int v29; // [rsp+90h] [rbp+8h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+20h]
  ULONG_PTR BugCheckParameter2; // [rsp+B0h] [rbp+28h] BYREF
  va_list BugCheckParameter2a; // [rsp+B0h] [rbp+28h]
  va_list va1; // [rsp+B8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(BugCheckParameter2a, a4);
  BugCheckParameter2 = va_arg(va1, _QWORD);
  v31 = a4;
  v5 = *(_QWORD *)(a1 + 16);
  v28 = *(_QWORD *)(a1 + 56);
  v29 = 0;
  ListEntry = 0LL;
  *(_QWORD *)BugCheckParameter2 = 0LL;
  if ( a3 )
  {
    PteShadow = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(a2, *(_QWORD *)a2);
    }
    if ( !qword_140E2DB00 || (PteShadow & 0x10) != 0 )
    {
      v9 = PteShadow;
    }
    else
    {
      v9 = PteShadow & qword_140E2DB08;
    }
    v10 = (__m128i *)(48 * ((v9 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL);
  }
  else
  {
    v10 = (__m128i *)MiLockTransitionLeafPageEx(a2, 0LL, 1LL);
    if ( !v10 )
    {
      return 3221226548LL;
    }
    PteShadow = *(_QWORD *)a2;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(a2, *(_QWORD *)a2);
    }
  }
  if ( (v5 & 1) != 0 && *(_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    MiUpdatePfnPriority((unsigned __int64)v10, *(_DWORD *)((v5 & 0xFFFFFFFFFFFFFFFEuLL) + 80) & 7, 0);
    v16 = 0;
    goto LABEL_22;
  }
  if ( (unsigned int)MiIsPfnPartitionCachedMemory((__int64)v10) )
  {
    v10 = (__m128i *)MiHandlePartitionCachedFault(a1, *(_QWORD *)a1, (unsigned __int64 *)a2, (ULONG_PTR)v10);
    if ( v10 )
    {
      PteShadow = *(_QWORD *)a2;
      if ( a2 >= 0xFFFFF6FB7DBED000uLL
        && a2 <= 0xFFFFF6FB7DBED7F8uLL
        && (PteShadow & 1) != 0
        && ((PteShadow & 0x20) == 0 || (PteShadow & 0x42) == 0) )
      {
        v24 = MiPteHasShadow();
        if ( v24 )
        {
          KernelWaitTime = v24[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v27 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
            if ( (v27 & 0x20) != 0 )
            {
              v25 |= 0x20uLL;
            }
            PteShadow = v25 | 0x42;
            if ( (v27 & 0x42) == 0 )
            {
              PteShadow = v25;
            }
          }
        }
      }
      goto LABEL_9;
    }
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    return 3221226548LL;
  }
LABEL_9:
  __incgsdword(0x2F18u);
  v11 = v10[2].m128i_i8[2];
  if ( (v11 & 8) != 0 )
  {
    v16 = MiCheckWriteInProgressFault((__int64)v10);
    if ( v16 < 0 )
    {
      *(_DWORD *)(a1 + 80) |= 4u;
LABEL_22:
      _InterlockedAnd64(&v10[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      if ( a3 )
      {
        MiUnlockProtoPoolPage(a3, 0x11u);
      }
      return (unsigned int)v16;
    }
  }
  if ( (v11 & 0x20) != 0 )
  {
    result = MiHandleCollidedFault(
               (unsigned __int64 *)a1,
               (_SLIST_ENTRY *)a2,
               a3,
               (__int64)v10,
               (_SLIST_ENTRY **)BugCheckParameter2,
               &v29);
    if ( v29 <= 1 || (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    BugCheckParameter2 = 0LL;
    result = MiHandleTransitionFault(
               (unsigned __int64 *)a1,
               (unsigned __int64 *)a2,
               a3,
               (ULONG_PTR *)v10,
               (ULONG_PTR *)BugCheckParameter2a,
               PteShadow,
               &ListEntry);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( BugCheckParameter2 )
    {
      v10 = (__m128i *)BugCheckParameter2;
    }
  }
  v13 = v31;
  v14 = MiCompleteTransitionPfnFault((_QWORD *)a1, a2, a3, (ULONG_PTR)v10, PteShadow, v31);
  if ( ListEntry )
  {
    if ( SLODWORD(ListEntry[11].Next) > 1 )
    {
      KeSetEvent((PRKEVENT)(&ListEntry[3].Next + 1), 0, 0);
    }
    MiFreeInPageSupportBlock(ListEntry);
  }
  if ( v10[2].m128i_i64[1] >= 0 )
  {
    if ( (v5 & 1) != 0 )
    {
      v15 = (_BYTE *)(v5 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( *v15 == 4 )
      {
        *(_QWORD *)a2 = v14;
        return 272LL;
      }
      v20 = 0LL;
      if ( *v15 == 3 )
      {
        v19 = 1;
      }
      else
      {
        v19 = 0;
        if ( *v15 == 5 )
        {
          v20 = (__int64)v15;
        }
      }
    }
    else
    {
      v19 = 0;
      v20 = 0LL;
    }
    if ( (*(_BYTE *)(a1 + 69) & 0x20) != 0 )
    {
      v14 &= ~0x20uLL;
    }
    v21 = MiQueueCoreWorkingSetEntries(a1 + 56, a2, (__int64)v10);
    v22 = v19 | 4;
    if ( !v21 )
    {
      v22 = v19;
    }
    v23 = v22 | 0x10;
    if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
    {
      v23 = v22;
    }
    if ( !(unsigned int)MiAllocateWsle(v28, a2, v10, 0, v14, v23, v20) )
    {
      MiLockAndDecrementShareCount((ULONG_PTR)v10, 2);
      if ( (v23 & 4) != 0 )
      {
        --*(_WORD *)(a1 + 66);
      }
      return 3221225495LL;
    }
    return 272LL;
  }
  v17 = MiCompleteProtoPteFault(a1, (__int64)v10[0x22000000000LL].m128i_i64 / 48, v13, 0, v5);
  v18 = 272;
  if ( v17 < 0 )
  {
    return (unsigned int)v17;
  }
  return v18;
}
