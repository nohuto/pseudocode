/*
 * XREFs of IdpGetIPAddrsFromInFixedValues @ 0x1C020E3F8
 * Callers:
 *     IdpDoesAddrMatchPolicy @ 0x1C020E31C (IdpDoesAddrMatchPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpGetIPAddrsFromInFixedValues(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( a2 == 1 )
  {
    *a3 = *(_QWORD *)(v4 + 8);
    result = *(_QWORD *)(v4 + 24);
  }
  else
  {
    *a3 = *(_QWORD *)(v4 + 24);
    result = *(_QWORD *)(v4 + 8);
  }
  *a4 = result;
  return result;
}
