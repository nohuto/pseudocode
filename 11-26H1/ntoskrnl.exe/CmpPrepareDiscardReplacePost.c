/*
 * XREFs of CmpPrepareDiscardReplacePost
 * Callers:
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 * Callees:
 *     CmpCloneToUnbackedKcb
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpReferenceKeyControlBlock
 */

_BOOL8 __fastcall CmpPrepareDiscardReplacePost(char *Entry, __int64 a2, __int64 a3)
{
  int v6; // edi
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  CmpReferenceKeyControlBlock((ULONG_PTR)Entry);
  v6 = CmpCloneToUnbackedKcb((__int64)Entry, &v10);
  if ( v6 < 0 )
  {
    CmpDereferenceKeyControlBlockWithLock(Entry, a2, 0);
  }
  else
  {
    v7 = *(_QWORD **)(a3 + 24);
    if ( *v7 != a3 + 16 )
    {
      __fastfail(3u);
    }
    v8 = v10 + 120;
    v6 = 0;
    *(_QWORD *)(v10 + 120) = a3 + 16;
    *(_QWORD *)(v8 + 8) = v7;
    *v7 = v8;
    *(_QWORD *)(a3 + 24) = v8;
  }
  *(_DWORD *)(a3 + 8) = v6;
  return v6 < 0;
}
