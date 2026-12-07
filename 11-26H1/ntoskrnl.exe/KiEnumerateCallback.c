/*
 * XREFs of KiEnumerateCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KiEnumerateNmiSxCallback
 */

__int64 __fastcall KiEnumerateCallback(int a1, PVOID **a2, unsigned __int8 *a3, unsigned __int64 *a4)
{
  _EX_RUNDOWN_REF *v7; // rdx
  _EX_RUNDOWN_REF *v8; // rax

  if ( !a1 )
  {
    return KiEnumerateNmiSxCallback(a2, a3, a4, (__int64)a3);
  }
  if ( a1 == 1 )
  {
    v7 = (_EX_RUNDOWN_REF *)*a2;
    if ( v7 )
    {
      ExDereferenceCallBackBlock(&KiBoundsCallback, v7);
      *a2 = 0LL;
    }
    else
    {
      v8 = ExReferenceCallBackBlock(&KiBoundsCallback);
      if ( v8 )
      {
        *a2 = (PVOID *)v8;
        *a4 = v8[1].Count;
        return 1LL;
      }
    }
  }
  return 0LL;
}
