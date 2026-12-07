/*
 * XREFs of MiComputePxeWalkAction
 * Callers:
 *     MiWalkPageTablesEvaluatePte
 * Callees:
 *     MiGetSystemCacheReverseMap
 *     MiIsPageAGapPage
 *     MiMakeSystemLeavesNonZero
 *     MiWalkLeap
 */

__int64 __fastcall MiComputePxeWalkAction(__int64 a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v4; // rbx
  __int64 v6; // rsi
  __int64 result; // rax
  _KPROCESS *Process; // rcx
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v12; // rcx
  int v13; // r15d
  __int64 SystemCacheReverseMap; // rax

  v4 = *(_QWORD *)a2;
  v6 = a3;
  if ( a3 == 3
    && a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v4 & 1) != 0
    && ((v4 & 0x20) == 0 || (v4 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v12 = *(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF));
        if ( (v12 & 0x20) != 0 )
        {
          v4 |= 0x20uLL;
        }
        if ( (v12 & 0x42) != 0 )
        {
          v4 |= 0x42uLL;
        }
      }
    }
  }
  if ( (v4 & 1) == 0 )
  {
    return (unsigned int)((*(_DWORD *)a1 & 1) != 0) + 1;
  }
  v13 = *(_DWORD *)a1;
  if ( (*(_DWORD *)a1 & 0x4000) != 0
    && ((unsigned int)MiIsPageAGapPage((PVOID)((v4 >> 12) & 0xFFFFFFFFFFLL), a3) || (v4 & 0x800) == 0
                                                                                 && (v4 & 0x42) == 0) )
  {
    return (unsigned int)((*(_DWORD *)a1 & 1) != 0) + 1;
  }
  if ( !(_DWORD)v6 )
  {
    return 2LL;
  }
  if ( (v4 & 0x80u) != 0LL )
  {
    if ( (v13 & 1) != 0 )
    {
      return 2LL;
    }
    result = MiWalkLeap(a1, a2, v6);
    if ( (_DWORD)result == 2 )
    {
      return 1LL;
    }
  }
  else
  {
    if ( a2 == 0xFFFFF6FB7DBEDF68uLL
      || (v13 & 0x100) != 0
      && qword_140E363C0[0] != (PVOID)qword_140E363D8
      && (PVOID)((v4 >> 12) & 0xFFFFFFFFFFLL) == qword_140E363C0[v6] )
    {
      return 1LL;
    }
    if ( (v13 & 1) == 0 )
    {
      if ( (*(_QWORD *)(48 * ((v4 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFE8LL) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
      {
        return 2LL;
      }
      if ( (_DWORD)v6 == 1 && (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) == 1 )
      {
        SystemCacheReverseMap = MiGetSystemCacheReverseMap((__int64)(a2 << 25) >> 16 << 25 >> 16);
        if ( !SystemCacheReverseMap
          || (unsigned __int16)*(_QWORD *)(SystemCacheReverseMap + 32) >> 6 != (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 174LL) )
        {
          return 2LL;
        }
      }
    }
    if ( a4 != 3
      || (_DWORD)v6 == 1
      && (*(_DWORD *)a1 & 9) == 8
      && (((*(_QWORD *)(48 * ((*(_QWORD *)a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 49) & 0x3FF) == 0
       || (unsigned __int8)((*(_QWORD *)(48 * ((*(_QWORD *)a2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL) >> 59) & 7) < (unsigned __int8)((unsigned __int8)HIBYTE(*(_WORD *)(a1 + 4)) >> 4)) )
    {
      return 2LL;
    }
    if ( (*(_DWORD *)a1 & 0x4000) != 0 && (int)v6 > 1 && (_DWORD)v6 == ((*(_DWORD *)(a1 + 4) >> 6) & 7) )
    {
      MiMakeSystemLeavesNonZero(a1, a2, v6);
    }
    return 3LL;
  }
  return result;
}
