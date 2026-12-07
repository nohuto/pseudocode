/*
 * XREFs of ?Add@?$Set@VDMMVIDPNTARGETMODE@@@@QEAAEQEAVDMMVIDPNTARGETMODE@@@Z
 * Callers:
 *     ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 * Callees:
 *     ?FindByValue@?$Set@VDMMVIDPNTARGETMODE@@@@QEBAPEAVDMMVIDPNTARGETMODE@@QEBV2@@Z
 *     DxgkLogInternalTriageEvent
 */

char __fastcall Set<DMMVIDPNTARGETMODE>::Add(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v8; // rcx

  if ( Set<DMMVIDPNTARGETMODE>::FindByValue((__int64)a1, a2) )
  {
    return 0;
  }
  if ( a2 )
  {
    v4 = 0LL;
    v5 = (_QWORD *)a1[3];
    if ( v5 != a1 + 3 )
    {
      v4 = v5 - 1;
    }
    while ( v4 )
    {
      if ( v4 == (_QWORD *)a2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 108;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
        return 1;
      }
      v6 = (_QWORD *)v4[1];
      v4 = v6 - 1;
      if ( v6 == a1 + 3 )
      {
        v4 = 0LL;
      }
    }
  }
  v8 = (_QWORD *)a1[4];
  if ( (_QWORD *)*v8 != a1 + 3 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 16) = v8;
  *(_QWORD *)(a2 + 8) = a1 + 3;
  *v8 = a2 + 8;
  a1[4] = a2 + 8;
  ++a1[5];
  return 1;
}
