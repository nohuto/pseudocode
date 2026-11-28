/*
 * XREFs of CloseGlobalizationUserSettingsKey @ 0x180066B90
 * Callers:
 *     OpenRegKeyForUser @ 0x18001F520 (OpenRegKeyForUser.c)
 *     sub_18009FE84 @ 0x18009FE84 (sub_18009FE84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CloseGlobalizationUserSettingsKey(char *a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return (unsigned int)ZwClose(a1);
  return v1;
}
