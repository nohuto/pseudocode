/*
 * XREFs of DifSetCallerContext
 * Callers:
 *     <none>
 * Callees:
 *     DifIsSupportedDomain
 *     DifPopSegment
 *     DifPushSegment
 *     VfTargetDriversGetVerifierData
 */

char __fastcall DifSetCallerContext(unsigned __int64 a1)
{
  char v2; // si
  PSLIST_ENTRY v3; // rax
  _SLIST_ENTRY *v4; // rbx
  _QWORD *p_Next; // rdx
  PSLIST_ENTRY v6; // rax
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)VfRuleClasses
    && a1 >= 0xFFFF800000000000uLL
    && DifIsSupportedDomain(retaddr)
    && VfTargetDriversGetVerifierData(a1) )
  {
    v2 = 0;
    v3 = DifPopSegment((__int64)DifThreadDataDomainCtx);
    v4 = v3;
    if ( v3 )
    {
      *((_QWORD *)&v3[1].Next + 1) = retaddr;
      *((_QWORD *)&v3->Next + 1) = a1;
      p_Next = *(_QWORD **)&KeGetCurrentThread()[1].WaitBlockFill11[64];
      if ( !p_Next )
      {
        v6 = DifPopSegment((__int64)DifThreadDataCtx);
        p_Next = &v6->Next;
        if ( !v6 )
        {
          DifPushSegment((__int64)DifThreadDataDomainCtx, v4);
          return v2;
        }
        *(_QWORD *)&KeGetCurrentThread()[1].WaitBlockFill11[64] = v6;
      }
      v2 = 1;
      v4->Next = (_SLIST_ENTRY *)*p_Next;
      *p_Next = v4;
    }
    return v2;
  }
  return 0;
}
