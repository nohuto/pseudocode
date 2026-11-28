/*
 * XREFs of ?get_IsSetByGroupPolicy@StartSize@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9C00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLauncherSizedForced@SharedStartModel@@YA_NXZ @ 0x180255E54 (-IsLauncherSizedForced@SharedStartModel@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Start::StartSize::get_IsSetByGroupPolicy(
        SystemSettings::Start::StartSize *this,
        unsigned __int8 *a2)
{
  const CHAR *v3; // rdx
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( SharedStartModel::IsLauncherSizedForced(this) || SHWindowsPolicy(&POLID_NoSetTaskbar, v3) )
    v4 = 1;
  *a2 = v4;
  return 0LL;
}
