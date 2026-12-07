/*
 * XREFs of MiUseLowIoPriorityForModifiedPages
 * Callers:
 *     MiAdjustModifiedPageLoad
 *     MiModifiedWriterDeterminePriority
 *     MiStoreUpdateMemoryConditions
 * Callees:
 *     MiGetAvailablePagesBelowPriority
 */

_BOOL8 __fastcall MiUseLowIoPriorityForModifiedPages(__int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 AvailablePagesBelowPriority; // rax
  __int64 v3; // r9
  unsigned __int64 v4; // rbx
  unsigned int v5; // edx
  __int64 i; // rcx

  if ( *(_DWORD *)(a1 + 928) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 1312) )
  {
    return 0LL;
  }
  v1 = *(_QWORD *)(a1 + 22288);
  AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(a1, 6u);
  v4 = v1 >> 2;
  if ( *(_QWORD *)(v3 + 23456) >= 3 * v4 || AvailablePagesBelowPriority <= 0x40000 && AvailablePagesBelowPriority <= v4 )
  {
    return 0LL;
  }
  v5 = 0;
  for ( i = 1LL; i != 8; v5 += *(_DWORD *)(v3 + 4 * i++ + 7584) )
  {
    ;
  }
  return (*(_DWORD *)(v3 + 18420) < v5 ? v5 - *(_DWORD *)(v3 + 18420) : 0) < AvailablePagesBelowPriority >> 2;
}
