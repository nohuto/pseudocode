/*
 * XREFs of MiTransientPageListWriter
 * Callers:
 *     MiSystemFault
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

_BOOL8 __fastcall MiTransientPageListWriter(unsigned __int64 a1, unsigned __int64 a2)
{
  KIRQL v4; // al
  _QWORD *v5; // rbx

  v4 = ExAcquireSpinLockShared(&dword_140E2EE20);
  v5 = (_QWORD *)qword_140E2EE28;
  while ( v5 )
  {
    if ( a1 > v5[7] )
    {
      v5 = (_QWORD *)v5[1];
    }
    else
    {
      if ( a1 >= v5[7] )
      {
        break;
      }
      v5 = (_QWORD *)*v5;
    }
  }
  if ( v5 && (!v5[4] || a2 < v5[5] || a2 > v5[6]) )
  {
    v5 = 0LL;
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EE20);
  }
  else
  {
    ExReleaseSpinLockShared(&dword_140E2EE20, v4);
  }
  return v5 != 0LL;
}
