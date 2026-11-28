/*
 * XREFs of ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x18017F314
 * Callers:
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z @ 0x180171900 (-Initialize@CConditionEvaluator@@UEAAJPEBUCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(_QWORD *a1, int a2)
{
  int v4; // ebx
  HANDLE ProcessHeap; // rsi
  _QWORD *v6; // rax
  _QWORD *v7; // r8

  v4 = 8;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = ProcessHeap;
    if ( a2 >= 8 )
      v4 = a2;
    *((_DWORD *)v6 + 7) = v4;
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = v7;
  return v7 != 0LL;
}
