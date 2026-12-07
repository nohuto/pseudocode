/*
 * XREFs of MiSetPageTablePfnBuddy
 * Callers:
 *     MiAllocateTopLevelPage
 *     MiCreatePfnTemplate
 *     MiInitializeBootProcess
 *     MiReadPagefilePage
 *     MiSetSystemCacheReverseMap
 *     MmInSwapProcess
 *     MxInsertEnclaveBootPages
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiSetPageTablePfnBuddy(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int8 CurrentIrql; // si
  int v6; // ebp
  __int64 v7; // rdx
  __int64 result; // rax
  int v9; // [rsp+60h] [rbp+18h] BYREF

  CurrentIrql = 17;
  v6 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      v9 = a3 & 1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v9);
        }
        while ( *(__int64 *)(a1 + 24) < 0 );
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
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v9 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v9);
        }
        while ( *(__int64 *)(a1 + 24) < 0 );
      }
    }
  }
  if ( (a2 & 0xFFFFFEFFFFFFFFFEuLL) != 0 || a2 == 1 )
  {
    a2 = ((a2 - qword_140E37F50) >> 4) + 1;
  }
  v7 = 2 * a2;
  *(_QWORD *)a1 = (2 * a2) ^ (*(_QWORD *)a1 ^ (2 * a2)) & 0xFFFFFFFF00000001uLL;
  result = *(unsigned int *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = ((unsigned int)(a2 >> 31) << 16) ^ (result ^ ((unsigned int)(a2 >> 31) << 16)) & 0xFC00FFFF;
  if ( !v6 )
  {
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql <= 1u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v7) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
