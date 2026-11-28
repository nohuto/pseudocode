/*
 * XREFs of ?GetMaxLinguisticAlternatives@@YAIPEBGI@Z @ 0x18051BC94
 * Callers:
 *     ?_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAlternatives@@PEAPEAG@Z @ 0x18027D7B0 (-_GenerateAppSearchQuery@CImmersiveLauncherSearchManager@@MEAAJPEBGPEAUITextWithLinguisticAltern.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18005EF6C (SHRegGetDWORDW.c)
 */

__int64 __fastcall GetMaxLinguisticAlternatives(const unsigned __int16 *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = 20;
  if ( SHRegGetDWORDW(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
         (const WCHAR *)L"AppMaxAlternatives",
         &v4) < 0 )
    return v2;
  v2 = v4;
  result = 100LL;
  if ( v4 < 0x64 )
    return v2;
  return result;
}
