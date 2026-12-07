/*
 * XREFs of IppFindSessionMulticastSource
 * Callers:
 *     IppAddSourcesToMulticastSessionState
 *     IppModifyMulticastSessionState
 * Callees:
 *     memcmp
 */

_QWORD *__fastcall IppFindSessionMulticastSource(_QWORD *a1, const void *a2, unsigned int a3)
{
  _QWORD *v3; // rdi
  size_t v5; // rsi

  v3 = (_QWORD *)*a1;
  v5 = a3;
  while ( 1 )
  {
    if ( v3 == a1 )
    {
      return 0LL;
    }
    if ( !memcmp(v3 + 2, a2, v5) )
    {
      break;
    }
    v3 = (_QWORD *)*v3;
  }
  return v3;
}
