/*
 * XREFs of ??_GLauncherContract@@UEAAPEAXI@Z @ 0x180316730
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1LauncherContract@@UEAA@XZ @ 0x1803166A0 (--1LauncherContract@@UEAA@XZ.c)
 */

LauncherContract *__fastcall LauncherContract::`scalar deleting destructor'(LauncherContract *this, char a2)
{
  LauncherContract::~LauncherContract(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
