/*
 * XREFs of MiAssignInitialPageAttribute
 * Callers:
 *     MiFillSystemPtes
 *     MiInsertPhysicalPteMapping
 *     MiMapContiguousMemoryLarge
 *     MiMapMdlCommon
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiMirrorInSingleProcessorMode
 */

__int64 __fastcall MiAssignInitialPageAttribute(__int64 a1, int a2)
{
  __int64 v4; // rdx
  unsigned __int8 CurrentIrql; // bl
  __int64 result; // rax
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF

  if ( MiMirrorInSingleProcessorMode() )
  {
    CurrentIrql = 17;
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
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  result = *(_DWORD *)(a1 + 32) & 0xC00000;
  if ( (_DWORD)result == 12582912 )
  {
    result = (a2 << 22) ^ ((a2 << 22) ^ *(_DWORD *)(a1 + 32)) & 0xFF3FFFFF;
    *(_DWORD *)(a1 + 32) = result;
  }
  if ( CurrentIrql != 17 )
  {
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v4) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
      }
      result = CurrentIrql;
      __writecr8(CurrentIrql);
    }
  }
  return result;
}
