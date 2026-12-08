/*
 * XREFs of MiCheckUserVirtualAddress
 * Callers:
 *     MiActOnPte
 *     MiCheckVirtualAddress
 *     MiResolveDemandZeroFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     MiGetProtoPteAddress
 *     MiIsVadLargePrivate
 *     MiVadExtentCommitted
 */

__int64 __fastcall MiCheckUserVirtualAddress(unsigned __int64 a1, __int64 a2, int a3, int *a4, _QWORD *a5)
{
  int v5; // ebp
  unsigned __int64 v10; // rax
  __int64 result; // rax
  unsigned int v12; // ebx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  signed __int32 v15; // edx
  unsigned __int64 v16; // rcx
  volatile signed __int32 *v17; // rcx
  __int64 ProtoPteAddress; // rax
  int v19; // r10d
  __int64 v20; // r11
  __int64 v21[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v5 = 0;
  v21[0] = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000LL) == 0 )
  {
    v10 = a1 & 0xFFFFFFFFFFFFF000uLL;
    if ( (a1 & 0xFFFFFFFFFFFFF000uLL) == 0x7FFE0000 )
    {
      result = qword_140E2D9E8[0];
      *a4 = 1;
      return result;
    }
    if ( v10 == qword_140E2D9F8 && v10 )
    {
      result = qword_140E2D9F0;
      *a4 = 1;
      return result;
    }
  }
  v12 = *(_DWORD *)(a2 + 48);
  if ( (v12 & 1) != 0 )
  {
    goto LABEL_52;
  }
  if ( (v12 & 0x1C) == 8 && (*(_DWORD *)(a2 + 72) & 0x10) != 0 )
  {
    if ( !a3 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw((const void *)(a2 + 64));
        v14 = *(_DWORD *)(a2 + 64) & 0x7FFFFFFF;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 64), v14 + 1, v14);
        if ( v14 != v13 )
        {
          while ( v13 >= 0 )
          {
            v15 = v13;
            v13 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 64), v13 + 1, v13);
            if ( v13 == v15 )
            {
              goto LABEL_21;
            }
          }
          ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)(a2 + 64), 0xFFu);
        }
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented((_DWORD *)(a2 + 64), 0xFFu);
      }
    }
LABEL_21:
    v16 = *(_QWORD *)(a2 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v16 )
    {
      while ( (*(_BYTE *)(v16 + 8) & 0x20) == 0 )
      {
        v16 = *(_QWORD *)v16;
        if ( !v16 )
        {
          goto LABEL_27;
        }
      }
      if ( *(struct _KTHREAD **)(v16 + 24) != KeGetCurrentThread() )
      {
        v5 = 1;
      }
    }
LABEL_27:
    if ( !a3 )
    {
      v17 = (volatile signed __int32 *)(a2 + 64);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v17, 0xBFFFFFFF);
        _InterlockedDecrement(v17);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v17, retaddr);
      }
    }
    if ( v5 )
    {
      goto LABEL_52;
    }
  }
  if ( (v12 & 0x80000) != 0 )
  {
    if ( (v12 & 0x1C) == 4 || (v12 & 0x1C) == 0xC || (unsigned int)MiIsVadLargePrivate(a2) || (v12 & 0x400000) == 0 )
    {
      *a4 = 24;
    }
    else
    {
      *a4 = (v12 >> 5) & 0x1F;
    }
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 && (v12 & 0x1C) != 0x14 )
  {
LABEL_52:
    *a4 = 24;
    return 0LL;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a2, a1 >> 12, 12, v21);
  if ( a5 )
  {
    *a5 = v21[0];
  }
  if ( ProtoPteAddress )
  {
    *a4 = (v12 >> 5) & 0x1F;
    if ( (*(_DWORD *)(a2 + 48) & 0x1C) == 8 && (v12 & 0x3E0) == 0xE0 )
    {
      *a4 = 256;
    }
  }
  else
  {
    *a4 = 24;
  }
  if ( !MiVadExtentCommitted(a2, a1) )
  {
    *a4 = v19;
  }
  return v20;
}
