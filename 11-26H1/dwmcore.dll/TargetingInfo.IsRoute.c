/*
 * XREFs of ?IsRoute@TargetingInfo@@QEBA_NXZ
 * Callers:
 *     ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callees:
 *     <none>
 */

bool __fastcall TargetingInfo::IsRoute(TargetingInfo *this)
{
  bool result; // al

  if ( *(_DWORD *)this == 2 )
  {
    return 0;
  }
  result = 1;
  if ( *(_DWORD *)this == 1 && !*((_QWORD *)this + 1) )
  {
    return 0;
  }
  return result;
}
