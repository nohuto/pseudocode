/*
 * XREFs of CmpCleanupDiscardReplaceContext
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpCleanupLightWeightUoWData
 *     CmpLightWeightCommitDeleteKeyUoW
 *     CmpLightWeightPrepareDeleteKeyUoW
 * Callees:
 *     CmpCleanupDiscardReplacePost
 *     CmpEnumerateAllHigherLayerKcbs
 */

_UNKNOWN **__fastcall CmpCleanupDiscardReplaceContext(char **a1, __int64 a2)
{
  char *v4; // rcx
  _QWORD *v5; // rdi
  _UNKNOWN **result; // rax

  v4 = *a1;
  if ( v4 )
  {
    v5 = a1 + 2;
    if ( (_QWORD *)*v5 != v5 )
    {
      result = CmpEnumerateAllHigherLayerKcbs(
                 (__int64)v4,
                 (__int64)CmpCleanupDiscardReplacePre,
                 (__int64)CmpCleanupDiscardReplacePost,
                 a2,
                 (__int64)a1,
                 1,
                 0);
      if ( (_QWORD *)*v5 != v5 )
      {
        return (_UNKNOWN **)CmpCleanupDiscardReplacePost(*a1, a2, (__int64)a1);
      }
    }
  }
  return result;
}
