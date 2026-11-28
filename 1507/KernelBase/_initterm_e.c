/*
 * XREFs of _initterm_e @ 0x180066C60
 * Callers:
 *     <none>
 * Callees:
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __cdecl initterm_e(_PIFV *First, _PIFV *Last)
{
  int result; // eax
  _PIFV *i; // rbx

  result = 0;
  for ( i = First; i < Last; ++i )
  {
    if ( result )
      break;
    if ( *i )
      result = ((__int64 (__fastcall *)(_PIFV))*i)(*i);
  }
  return result;
}
