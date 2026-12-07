/*
 * XREFs of MiGenerateAccessViolation
 * Callers:
 *     MiCheckSystemPageTables
 *     MiRaisedIrqlFault
 *     MiSystemFault
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiDeterminePoolType
 */

_BOOL8 __fastcall MiGenerateAccessViolation(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rsi
  unsigned __int8 CurrentIrql; // al
  KIRQL v3; // di
  _QWORD *v4; // rbx

  v1 = *a1;
  if ( !MiDeterminePoolType(*a1) )
  {
    return 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    return 0LL;
  }
  if ( CurrentIrql == 2 )
  {
    v3 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E2C970);
  }
  else
  {
    v3 = ExAcquireSpinLockShared(&dword_140E2C970);
  }
  v4 = (_QWORD *)qword_140E2C978;
  while ( v4 )
  {
    if ( v1 > v4[4] )
    {
      v4 = (_QWORD *)v4[1];
    }
    else
    {
      if ( v1 >= v4[3] )
      {
        break;
      }
      v4 = (_QWORD *)*v4;
    }
  }
  if ( v3 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2C970);
  }
  else
  {
    ExReleaseSpinLockShared(&dword_140E2C970, v3);
  }
  return v4 != 0LL;
}
