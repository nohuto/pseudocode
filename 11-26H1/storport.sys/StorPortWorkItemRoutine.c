/*
 * XREFs of StorPortWorkItemRoutine
 * Callers:
 *     <none>
 * Callees:
 *     StorPortWorkItemRoutineInternal
 */

void __fastcall StorPortWorkItemRoutine(__int64 DeviceObject, __int64 Context)
{
  StorPortWorkItemRoutineInternal(DeviceObject, Context);
}
