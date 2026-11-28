/*
 * XREFs of DuiDirectionFromLanguage @ 0x180360D9C
 * Callers:
 *     ?ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_METRICS@@W4TILE_BRANDING@@_N4@Z @ 0x18036040C (-ApplyDynamicFormat@CNotificationElement@@QEAAJPEAUIAppSpace@@AEBUTILE_COMMON_TRAITS@@AEBUTILE_M.c)
 *     BindTextFields @ 0x1803608F0 (BindTextFields.c)
 *     SetElementText @ 0x180361264 (SetElementText.c)
 *     SetElementText_0 @ 0x180361890 (SetElementText_0.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall DuiDirectionFromLanguage(const WCHAR *a1)
{
  unsigned int v1; // ebx
  int v3; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[4]; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v4, a1);
  if ( (int)Bcp47GetDirectionality(v4[0], &v3) >= 0 )
    return v3 == 1;
  return v1;
}
