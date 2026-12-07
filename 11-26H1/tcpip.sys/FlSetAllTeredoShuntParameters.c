/*
 * XREFs of FlSetAllTeredoShuntParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlSetAllTeredoShuntParameters(__int64 a1)
{
  char *v1; // rax
  char v2; // al

  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    return 3221225485LL;
  }
  v1 = *(char **)(a1 + 32);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  v2 = *v1;
  if ( Fl6tTeredoShuntReadWrite != v2 )
  {
    Fl6tTeredoShuntReadWrite = v2;
  }
  return 0LL;
}
