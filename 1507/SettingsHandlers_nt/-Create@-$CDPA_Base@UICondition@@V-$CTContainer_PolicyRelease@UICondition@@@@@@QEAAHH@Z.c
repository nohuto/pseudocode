/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18023E4E8
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18023EAE0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(_QWORD *a1, int a2)
{
  HANDLE ProcessHeap; // rdi
  _QWORD *v5; // rax
  unsigned int v6; // r8d

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v6 = 0;
  if ( v5 )
  {
    v5[2] = ProcessHeap;
    if ( a2 < 8 )
      a2 = 8;
    *((_DWORD *)v5 + 7) = a2;
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  LOBYTE(v6) = v5 != 0LL;
  return v6;
}
