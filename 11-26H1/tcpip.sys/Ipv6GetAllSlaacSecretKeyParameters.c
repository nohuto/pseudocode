/*
 * XREFs of Ipv6GetAllSlaacSecretKeyParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Ipv6GetAllSlaacSecretKeyParameters(__int64 a1)
{
  _OWORD *v2; // rax

  if ( *(_DWORD *)(a1 + 32) )
  {
    return 3221225659LL;
  }
  v2 = *(_OWORD **)(a1 + 40);
  if ( !v2 )
  {
    return 3221225485LL;
  }
  *v2 = xmmword_1402290DC;
  return 0LL;
}
