/*
 * XREFs of ?_LoadStringAndRemoveSeperators@CViewSlider@@AEAAXHPEAGH@Z
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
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
      {
        *a3++ = v6;
      }
    }
  }
  *a3 = 0;
}
