/*
 * XREFs of CmpCleanupDiscardReplacePost
 * Callers:
 *     CmDeleteKey
 *     CmpCleanupDiscardReplaceContext
 * Callees:
 *     CmpDereferenceKeyControlBlockWithLock
 */

_BOOL8 __fastcall CmpCleanupDiscardReplacePost(char *a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  char *v5; // rbx
  __int64 v6; // rax

  v3 = (_QWORD *)(a3 + 16);
  v5 = *(char **)(a3 + 16);
  if ( *((_QWORD *)v5 + 1) != a3 + 16 || (v6 = *(_QWORD *)v5, *(char **)(*(_QWORD *)v5 + 8LL) != v5) )
  {
    __fastfail(3u);
  }
  *v3 = v6;
  *(_QWORD *)(v6 + 8) = v3;
  *((_QWORD *)v5 + 1) = v5;
  *(_QWORD *)v5 = v5;
  CmpDereferenceKeyControlBlockWithLock(a1, a2, 0);
  CmpDereferenceKeyControlBlockWithLock(v5 - 120, a2, 0);
  return *v3 == (_QWORD)v3;
}
