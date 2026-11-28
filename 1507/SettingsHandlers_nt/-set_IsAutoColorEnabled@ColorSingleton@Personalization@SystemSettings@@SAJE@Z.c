/*
 * XREFs of ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801696C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x18016951C (-SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(HKEY a1)
{
  char v1; // bl
  unsigned int v2; // edi

  v1 = (char)a1;
  v2 = SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
         a1,
         L"Control Panel\\Desktop",
         (const WCHAR *)L"AutoColorization",
         (char)a1);
  if ( v1 )
    UpdateWallpaperTransition(14LL, 0xFFFFFFFFLL);
  return v2;
}
