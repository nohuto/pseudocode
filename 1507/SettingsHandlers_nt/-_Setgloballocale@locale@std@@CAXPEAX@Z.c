/*
 * XREFs of ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001118C
 * Callers:
 *     ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z @ 0x180010F00 (-_Init@locale@std@@CAPEAV_Locimp@12@_N@Z.c)
 * Callees:
 *     ?_Atexit@@YAXP6AXXZ@Z @ 0x180011C50 (-_Atexit@@YAXP6AXXZ@Z.c)
 */

void __fastcall std::locale::_Setgloballocale(void *a1)
{
  if ( !byte_18036FB58 )
  {
    byte_18036FB58 = 1;
    _Atexit(tidy_global);
  }
  qword_18036FB18 = a1;
}
