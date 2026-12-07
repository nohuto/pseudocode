/*
 * XREFs of ?IsHighContrast@TextUIThemeManager@KeyboardHosting@@SA_NXZ
 * Callers:
 *     ?GetBorderColor@TextUIController@KeyboardHosting@@QEBAKAEBUTextUIViewInfo@2@@Z
 * Callees:
 *     <none>
 */

bool KeyboardHosting::TextUIThemeManager::IsHighContrast(void)
{
  char v0; // bl
  __int128 pvParam; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    return BYTE4(pvParam) & 1;
  }
  return v0;
}
