/*
 * XREFs of CmpCreateLayerLink
 * Callers:
 *     CmRenameKey
 * Callees:
 *     CmpAllocateLayerInfoForKcb
 *     CmpReferenceKeyControlBlock
 */

__int64 __fastcall CmpCreateLayerLink(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx

  if ( *(__int16 *)(BugCheckParameter2 + 66) >= 127 )
  {
    return 3221225485LL;
  }
  result = CmpAllocateLayerInfoForKcb(BugCheckParameter2);
  if ( (int)result >= 0 )
  {
    result = CmpAllocateLayerInfoForKcb(a2);
    if ( (int)result >= 0 )
    {
      CmpReferenceKeyControlBlock(BugCheckParameter2);
      *(_WORD *)(a2 + 66) = *(_WORD *)(BugCheckParameter2 + 66) + 1;
      v5 = *(_QWORD *)(BugCheckParameter2 + 192);
      v6 = *(_QWORD **)(a2 + 192);
      v6[3] = v5;
      v7 = *(_QWORD **)(v5 + 40);
      if ( *v7 != v5 + 32 )
      {
        __fastfail(3u);
      }
      *v6 = v5 + 32;
      v6[1] = v7;
      *v7 = v6;
      *(_QWORD *)(v5 + 40) = v6;
      return 0LL;
    }
  }
  return result;
}
