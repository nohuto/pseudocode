/*
 * XREFs of MiMarkHiberProtectedImages
 * Callers:
 *     MmMarkHiberPhase
 * Callees:
 *     MmMarkImageForHiberPhase
 */

__int64 MiMarkHiberProtectedImages()
{
  PVOID *i; // rbx
  __int64 result; // rax

  if ( VslVsmEnabled )
  {
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      if ( (*((_WORD *)i + 55) & 0x180) != 0 )
      {
        result = MmMarkImageForHiberPhase((unsigned __int64)i[6]);
      }
    }
  }
  return result;
}
