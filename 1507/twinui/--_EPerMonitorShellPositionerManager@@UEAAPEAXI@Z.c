/*
 * XREFs of ??_EPerMonitorShellPositionerManager@@UEAAPEAXI@Z @ 0x1801377D4
 * Callers:
 *     ??_EPerMonitorShellPositionerManager@@WBA@EAAPEAXI@Z @ 0x18015DF00 (--_EPerMonitorShellPositionerManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PerMonitorShellPositionerManager@@UEAA@XZ @ 0x18013773C (--1PerMonitorShellPositionerManager@@UEAA@XZ.c)
 */

PerMonitorShellPositionerManager *__fastcall PerMonitorShellPositionerManager::`vector deleting destructor'(
        PerMonitorShellPositionerManager *this,
        char a2)
{
  PerMonitorShellPositionerManager::~PerMonitorShellPositionerManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
