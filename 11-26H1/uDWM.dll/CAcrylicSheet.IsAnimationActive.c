/*
 * XREFs of ?IsAnimationActive@CAcrylicSheet@@QEAA_NXZ
 * Callers:
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 * Callees:
 *     <none>
 */

char __fastcall CAcrylicSheet::IsAnimationActive(CAcrylicSheet *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 55) || *((_QWORD *)this + 53) )
  {
    return 1;
  }
  return result;
}
