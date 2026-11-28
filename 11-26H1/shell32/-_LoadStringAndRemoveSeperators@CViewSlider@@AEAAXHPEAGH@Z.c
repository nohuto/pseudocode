/*
 * XREFs of ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z @ 0x1803AA87C
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1801973FC (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CViewSlider::_LoadStringAndRemoveSeperators(CViewSlider *this, UINT a2, unsigned __int16 *a3)
{
  int StringW; // eax
  int i; // edx
  unsigned __int16 v6; // r8
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  StringW = LoadStringW(g_hinst, a2, Buffer, 100);
  if ( StringW < 100 )
  {
    for ( i = 1; i < StringW; ++i )
    {
      v6 = Buffer[i];
      if ( v6 != Buffer[0] )
        *a3++ = v6;
    }
  }
  *a3 = 0;
}
