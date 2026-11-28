/*
 * XREFs of ??$make_unique_hlocal_nothrow@$$BY0A@E@wil@@YA?AV?$unique_ptr@$$BY0A@EU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@_K@Z @ 0x1805B778C
 * Callers:
 *     ?DoesKeyNameContain@@YA_NPEAUHKEY__@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18005258C (-DoesKeyNameContain@@YA_NPEAUHKEY__@@V-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::make_unique_hlocal_nothrow<unsigned char [0]>(_QWORD *a1, SIZE_T a2)
{
  _BYTE *v4; // rax
  _BYTE *v5; // rcx

  v4 = LocalAlloc(0, a2);
  *a1 = v4;
  if ( v4 )
  {
    v5 = &v4[a2];
    if ( a2 )
    {
      do
        *v4++ = 0;
      while ( v4 != v5 );
    }
  }
  return a1;
}
