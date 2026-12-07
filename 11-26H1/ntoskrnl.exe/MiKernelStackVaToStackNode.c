/*
 * XREFs of MiKernelStackVaToStackNode
 * Callers:
 *     MiEvaluatePageFileRead
 *     MiInPageSingleKernelStack
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

_QWORD *__fastcall MiKernelStackVaToStackNode(unsigned __int64 a1, int a2)
{
  KIRQL v3; // di
  _QWORD *v4; // rbx

  if ( a2 )
  {
    v3 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E34F58);
  }
  else
  {
    v3 = ExAcquireSpinLockShared(&dword_140E34F58);
  }
  v4 = (_QWORD *)qword_140E34F50;
  while ( v4 )
  {
    if ( a1 > v4[3] )
    {
      v4 = (_QWORD *)v4[1];
    }
    else
    {
      if ( a1 >= v4[4] )
      {
        break;
      }
      v4 = (_QWORD *)*v4;
    }
  }
  if ( v3 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E34F58);
  }
  else
  {
    ExReleaseSpinLockShared(&dword_140E34F58, v3);
  }
  return v4;
}
