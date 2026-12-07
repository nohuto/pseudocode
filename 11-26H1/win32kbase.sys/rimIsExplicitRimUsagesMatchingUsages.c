/*
 * XREFs of rimIsExplicitRimUsagesMatchingUsages
 * Callers:
 *     rimCheckForExplicitRimConflictInProcess
 *     RIMCreateHidDesc
 *     rimFindReferencedRimObj
 *     RIMIDECreateHIDDesc
 *     RIMIDEIsCompatibleDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall rimIsExplicitRimUsagesMatchingUsages(__int64 a1, __int16 a2, __int16 a3)
{
  __int64 i; // rax
  __int64 v6; // r8

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a1 + 88) )
    {
      return 0LL;
    }
    v6 = *(_QWORD *)(a1 + 96);
    if ( *(_WORD *)(v6 + 4 * i) == a3 && *(_WORD *)(v6 + 4 * i + 2) == a2 )
    {
      break;
    }
  }
  return 1LL;
}
