/*
 * XREFs of JobTerminateNotify
 * Callers:
 *     <none>
 * Callees:
 *     ?Terminated@Win32JobObject@@YAXK@Z
 */

void __fastcall JobTerminateNotify(Win32JobObject *a1)
{
  Win32JobObject::Terminated(a1);
}
