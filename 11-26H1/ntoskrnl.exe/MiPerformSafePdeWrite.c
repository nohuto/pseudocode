/*
 * XREFs of MiPerformSafePdeWrite
 * Callers:
 *     MiGetWsAndMakePageTablesNx
 *     MiValidVirtualizationFault
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiPteHasShadow
 */

__int64 __fastcall MiPerformSafePdeWrite(__int64 a1, unsigned __int64 a2, signed __int64 a3, char a4)
{
  int v7; // r15d
  unsigned __int64 v8; // rsi
  unsigned int v9; // ebp
  LONG i; // edx
  volatile signed __int64 v11; // r8
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdx
  int v14; // r8d
  __int64 result; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  char v18; // cl
  __int64 v19; // rdi
  __int64 v20; // rdx
  _KPROCESS *v21; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v23; // rdx
  __int64 v24; // r9
  int v25; // edx
  int v26; // r8d
  int v27; // r14d
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  signed __int64 v30; // rcx
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int64 v32; // [rsp+50h] [rbp+8h]

  v7 = 0;
  v8 = (__int64)(a2 << 25) >> 16;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
  {
    v7 = 1;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = 0;
      if ( _interlockedbittestandset(&dword_140E36440, 0x1Fu) )
      {
        v9 = ExpWaitForSpinLockExclusiveAndAcquire(&dword_140E36440, 0xFFu);
      }
      for ( i = dword_140E36440; (dword_140E36440 & 0xBFFFFFFF) != 0x80000000; i = dword_140E36440 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(&dword_140E36440, 0x40000000u);
        }
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E36440, 0xFFu);
    }
  }
  if ( v8 < 0xFFFFF68000000000uLL || v8 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    if ( (a4 & 1) != 0 )
    {
      a3 |= 0x20uLL;
    }
    if ( (a4 & 2) != 0 )
    {
      a3 |= 0x8000000000000000uLL;
    }
    if ( (a4 & 4) != 0 )
    {
      a3 |= 4uLL;
    }
    v11 = *(_QWORD *)a2;
    v12 = 0xFFFFF6FB7DBED7F8uLL;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v11 & 1) != 0
      && ((v11 & 0x20) == 0 || (v11 & 0x42) == 0) )
    {
      v21 = MiPteHasShadow();
      if ( v21 )
      {
        KernelWaitTime = v21[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v23 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
          if ( (v23 & 0x20) != 0 )
          {
            v11 |= 0x20uLL;
          }
          if ( (v23 & 0x42) != 0 )
          {
            v11 |= 0x42uLL;
          }
        }
      }
    }
    v13 = v11 ^ (a3 ^ v11) & 0x80FFFFFFFFFFFFFFuLL;
    v14 = 0;
    v32 = v13;
    result = 0xFFFFF6FB7DBED000uLL;
    if ( a2 < 0xFFFFF6FB7DBED000uLL )
    {
      goto LABEL_26;
    }
    result = v12;
    if ( a2 > v12 )
    {
      goto LABEL_26;
    }
    result = (__int64)MiPteHasShadow();
    if ( result )
    {
      v14 = 1;
      if ( !HIBYTE(word_140E2DD04) )
      {
        result = v32;
        if ( (v32 & 1) != 0 )
        {
          goto LABEL_56;
        }
      }
    }
    else
    {
      result = HIDWORD(KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1]);
      if ( (result & 0x1000) != 0 )
      {
        result = v32;
        if ( (v32 & 1) != 0 )
        {
LABEL_56:
          v13 = v24 | result;
        }
      }
    }
LABEL_26:
    *(_QWORD *)a2 = v13;
    if ( v14 )
    {
      result = (__int64)MiPteHasShadow();
      if ( result )
      {
        v17 = *(_QWORD *)(result + 1288);
        if ( v17 )
        {
          v18 = v16;
          v19 = (a2 >> 3) & 0x1FF;
          v20 = v16 & 0x7FFFFFFFFFFFFFFFLL;
          result = 0LL;
          if ( (v18 & 1) == 0 )
          {
            v20 = 0LL;
          }
          *(_QWORD *)(v17 + 8 * v19) = v20;
        }
      }
    }
    goto LABEL_32;
  }
  v25 = a4 & 1;
  v26 = a4 & 2;
  v27 = a4 & 4;
  while ( 1 )
  {
    v28 = a3 | 0x20;
    if ( !v25 )
    {
      v28 = a3;
    }
    v29 = v28 | 0x8000000000000000uLL;
    if ( !v26 )
    {
      v29 = v28;
    }
    v30 = v29 | 4;
    if ( !v27 )
    {
      v30 = v29;
    }
    if ( (MiFlags & 0x8000000) != 0 )
    {
      _mm_lfence();
    }
    result = _InterlockedCompareExchange64((volatile signed __int64 *)a2, v30, a3);
    if ( a3 == result )
    {
      break;
    }
    a3 = result;
  }
LABEL_32:
  if ( v7 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0
      || (result = (unsigned int)PopHibernateInProgress, PopHibernateInProgress) )
    {
      dword_140E36440 = 0;
    }
    else
    {
      return ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&dword_140E36440, retaddr);
    }
  }
  return result;
}
