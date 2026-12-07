/*
 * XREFs of _lambda_cda7f2709516968e53372a35eeb75ae1_::operator()
 * Callers:
 *     ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     <none>
 */

char __fastcall lambda_cda7f2709516968e53372a35eeb75ae1_::operator()(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  _WORD *v5; // rcx
  __int64 v6; // rdx
  _WORD *v8; // rax
  _WORD *v9; // r9

  v3 = a3[1];
  v4 = a2[1];
  v5 = (_WORD *)*a2;
  v6 = v4;
  if ( 2 * v4 != 2 * v3 )
  {
    return 0;
  }
  v8 = &v5[v6];
  v9 = (_WORD *)(v6 * 2 + *a3 + 2 * (v3 - v4) - 2);
  while ( v8 != v5 )
  {
    if ( *--v8 != *v9 )
    {
      return 0;
    }
    --v9;
  }
  return 1;
}
