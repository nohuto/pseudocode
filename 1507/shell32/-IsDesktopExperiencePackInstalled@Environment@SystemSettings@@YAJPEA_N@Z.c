/*
 * XREFs of ?IsDesktopExperiencePackInstalled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1805642B0
 * Callers:
 *     <none>
 * Callees:
 *     IsDesktopExperiencePackInstalled @ 0x1805847F8 (IsDesktopExperiencePackInstalled.c)
 */

__int64 __fastcall SystemSettings::Environment::IsDesktopExperiencePackInstalled(
        SystemSettings::Environment *this,
        bool *a2)
{
  bool v3; // dl
  __int64 result; // rax

  v3 = (unsigned int)IsDesktopExperiencePackInstalled(this, a2) != 0;
  result = 0LL;
  *(_BYTE *)this = v3;
  return result;
}
