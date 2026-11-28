/*
 * XREFs of ??_GCImmersiveLauncherPathCompleteTask@@UEAAPEAXI@Z @ 0x18027F420
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveLauncherPathCompleteTask@@UEAA@XZ @ 0x18027F2F0 (--1CImmersiveLauncherPathCompleteTask@@UEAA@XZ.c)
 */

CImmersiveLauncherPathCompleteTask *__fastcall CImmersiveLauncherPathCompleteTask::`scalar deleting destructor'(
        CImmersiveLauncherPathCompleteTask *this,
        char a2)
{
  CImmersiveLauncherPathCompleteTask::~CImmersiveLauncherPathCompleteTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
