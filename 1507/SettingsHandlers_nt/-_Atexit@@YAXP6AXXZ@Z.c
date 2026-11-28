/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x180011C50
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18001118C (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  if ( !qword_180369028 )
    abort();
  --qword_180369028;
  qword_18036FC20[qword_180369028] = EncodePointer(a1);
}
