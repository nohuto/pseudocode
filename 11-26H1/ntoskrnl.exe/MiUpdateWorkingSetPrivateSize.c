/*
 * XREFs of MiUpdateWorkingSetPrivateSize
 * Callers:
 *     MiCombineInitialFinish
 *     MiDemoteCombinedPte
 *     MiHandleForkValidPrivatePte
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 */

char __fastcall MiUpdateWorkingSetPrivateSize(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  volatile signed __int32 *v4; // rdi
  _DWORD *v9; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  char result; // al
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (volatile signed __int32 *)&unk_140E37C00;
  if ( !a4 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 1 )
    {
      v9 = &unk_140E37C00;
    }
    else
    {
      v9 = (_DWORD *)(a1 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v9);
      v10 = *v9 & 0x7FFFFFFF;
      while ( 1 )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(v9, v10 + 1, v10);
        if ( v11 == v10 )
        {
          break;
        }
        if ( v10 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v9, 0xFFu);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v9, 0xFFu);
    }
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 160), a3);
  result = 0;
  if ( a2 < 0xFFFFF68000000000uLL || (result = -1, a2 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 144), a3);
  }
  if ( !a4 )
  {
    result = *(_DWORD *)(a1 + 184) & 0xF;
    if ( result != 1 )
    {
      v4 = (volatile signed __int32 *)(a1 + 256);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || (result = PopHibernateInProgress, PopHibernateInProgress) )
    {
      _InterlockedAnd(v4, 0xBFFFFFFF);
      _InterlockedDecrement(v4);
    }
    else
    {
      return ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v4, retaddr);
    }
  }
  return result;
}
