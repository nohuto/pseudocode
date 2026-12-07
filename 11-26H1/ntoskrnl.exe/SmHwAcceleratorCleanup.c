/*
 * XREFs of SmHwAcceleratorCleanup
 * Callers:
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmHwAcceleratorMgrReleaseAccelerators
 * Callees:
 *     ExWaitForRundownProtectionRelease
 */

void __fastcall SmHwAcceleratorCleanup(_EX_RUNDOWN_REF *a1)
{
  __int64 i; // rbx

  ExWaitForRundownProtectionRelease(a1 + 4);
  for ( i = 0LL; i != 2; ++i )
  {
    if ( a1[i + 2].Count )
    {
      AccelCloseResource();
    }
  }
}
