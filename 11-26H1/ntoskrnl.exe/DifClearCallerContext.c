/*
 * XREFs of DifClearCallerContext
 * Callers:
 *     <none>
 * Callees:
 *     DifIsSupportedDomain
 *     DifPushSegment
 */

void DifClearCallerContext()
{
  __int64 v0; // rbx
  _SLIST_ENTRY *v1; // rdx
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)VfRuleClasses )
  {
    if ( DifIsSupportedDomain(retaddr) )
    {
      v0 = *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64];
      if ( v0 )
      {
        v1 = *(_SLIST_ENTRY **)v0;
        if ( *(_QWORD *)v0 )
        {
          *(_QWORD *)v0 = v1->Next;
          DifPushSegment((__int64)DifThreadDataDomainCtx, v1);
        }
        if ( !*(_QWORD *)v0 && !*(_QWORD *)(v0 + 8) )
        {
          DifPushSegment((__int64)DifThreadDataCtx, (_SLIST_ENTRY *)v0);
          *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64] = 0LL;
        }
      }
    }
  }
}
