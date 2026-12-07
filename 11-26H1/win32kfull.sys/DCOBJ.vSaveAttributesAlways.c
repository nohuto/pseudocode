/*
 * XREFs of ?vSaveAttributesAlways@DCOBJ@@AEAAXXZ
 * Callers:
 *     ??1RESTORESAVEDCATTRS@@QEAA@XZ
 *     ?vDone@RESTORESAVEDCATTRS@@QEAAXXZ
 * Callees:
 *     ?SaveAttributesHelper@DCOBJ@@AEAAHXZ
 */

void __fastcall DCOBJ::vSaveAttributesAlways(DCOBJ *this)
{
  if ( DCOBJ::SaveAttributesHelper(this) )
  {
    *(_DWORD *)(*(_QWORD *)this + 44LL) |= 2u;
  }
}
