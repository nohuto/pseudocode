/*
 * XREFs of CcSetMaxNumberOfWriteBehindThreads
 * Callers:
 *     CcAdjustWriteBehindThreadPool
 * Callees:
 *     <none>
 */

void __fastcall CcSetMaxNumberOfWriteBehindThreads(__int64 a1, int a2)
{
  if ( (unsigned int)CcNumberNumaNodes <= 1 && !CcEnablePerVolumeLazyWriter )
  {
    *(_DWORD *)(a1 + 1288) = a2;
  }
}
