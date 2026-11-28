/*
 * XREFs of ??_GShellPositionerManager@@UEAAPEAXI@Z @ 0x1800FACC4
 * Callers:
 *     ??_EShellPositionerManager@@WBA@EAAPEAXI@Z @ 0x18015DE30 (--_EShellPositionerManager@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellPositionerManager@@UEAA@XZ @ 0x1800FAC24 (--1ShellPositionerManager@@UEAA@XZ.c)
 */

ShellPositionerManager *__fastcall ShellPositionerManager::`scalar deleting destructor'(
        ShellPositionerManager *this,
        char a2)
{
  ShellPositionerManager::~ShellPositionerManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
