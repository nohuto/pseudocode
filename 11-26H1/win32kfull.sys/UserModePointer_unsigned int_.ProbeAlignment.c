/*
 * XREFs of ?ProbeAlignment@?$UserModePointer@I@@QEBAX_KK@Z
 * Callers:
 *     NtUserGetWindowFeedbackSetting
 * Callees:
 *     <none>
 */

void __fastcall UserModePointer<unsigned int>::ProbeAlignment(_BYTE *a1)
{
  if ( (*a1 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
}
