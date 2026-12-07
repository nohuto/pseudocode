/*
 * XREFs of ApiSetResolveToHostA_V7
 * Callers:
 *     ApiSetResolveToHost2
 * Callees:
 *     ApiSetpResolveHost
 */

__int64 __fastcall ApiSetResolveToHostA_V7(__int64 a1, _QWORD *a2, char *a3, _OWORD *a4)
{
  unsigned __int64 v5; // r8

  *a3 = 0;
  *a4 = 0LL;
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( *((_BYTE *)a2 + v5) );
  if ( v5 <= 0xFFFF )
  {
    return ApiSetpResolveHost(a1, a2, v5, 0, 0LL, a3, (__int64)a4);
  }
  else
  {
    return 3221225485LL;
  }
}
