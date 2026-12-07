/*
 * XREFs of UserGetGlobalAtomTableOfWindow
 * Callers:
 *     InternalSetProp
 *     SetRedrawProp
 * Callees:
 *     <none>
 */

__int64 __fastcall UserGetGlobalAtomTableOfWindow(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) + 672LL);
  if ( result )
  {
    return *(_QWORD *)(result + 136);
  }
  return result;
}
