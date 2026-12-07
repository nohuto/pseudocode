/*
 * XREFs of ??0CInteractionTrackerBaseMarshaler@DirectComposition@@QEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ??0CInteractionTracker2Marshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionTrackerMarshaler@DirectComposition@@QEAA@XZ
 * Callees:
 *     ??0CNotificationResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 */

_QWORD *__fastcall DirectComposition::CInteractionTrackerBaseMarshaler::CInteractionTrackerBaseMarshaler(
        __int64 a1,
        int a2)
{
  _QWORD *v2; // rcx
  _QWORD *result; // rax

  DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler(a1, a2);
  result = v2;
  *v2 = &DirectComposition::CInteractionTrackerBaseMarshaler::`vftable';
  return result;
}
