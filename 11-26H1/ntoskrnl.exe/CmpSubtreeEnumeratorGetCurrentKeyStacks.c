/*
 * XREFs of CmpSubtreeEnumeratorGetCurrentKeyStacks
 * Callers:
 *     CmRenameKey
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpSubtreeEnumeratorGetCurrentKeyStacks(__int16 *a1, _QWORD *a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v4; // r10
  __int64 v5; // r9

  result = *a1;
  v4 = *((_QWORD *)a1 + 12);
  v5 = 408 * result;
  if ( a2 )
  {
    result = *(_QWORD *)(v5 + v4 + 8);
    *a2 = result;
  }
  if ( a3 )
  {
    result = *(_QWORD *)(v5 + v4 + 16);
    *a3 = result;
  }
  return result;
}
