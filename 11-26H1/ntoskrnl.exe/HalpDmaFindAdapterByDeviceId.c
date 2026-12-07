/*
 * XREFs of HalpDmaFindAdapterByDeviceId
 * Callers:
 *     HalpDmaAllocateChildAdapterV3
 * Callees:
 *     IidAreIdsStrictlyEqual
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObReferenceObjectSafeWithTag
 */

__int64 *__fastcall HalpDmaFindAdapterByDeviceId(__int64 a1)
{
  __int64 *v3; // rbx
  KIRQL v4; // al
  __int64 *v5; // r10
  KIRQL v6; // si
  int *v7; // rcx
  __int64 *v8; // rbp

  if ( !a1 )
  {
    return 0LL;
  }
  v3 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
  v5 = (__int64 *)qword_140FBE748;
  v6 = v4;
  while ( v5 != &HalpDmaAdapterList )
  {
    v7 = (int *)v5[9];
    if ( v7 )
    {
      v8 = v5 - 58;
      if ( IidAreIdsStrictlyEqual(v7, a1) )
      {
        if ( ObReferenceObjectSafeWithTag(v8, 'tlfD') )
        {
          v3 = v8;
        }
        break;
      }
    }
    v5 = (__int64 *)v5[1];
  }
  KeReleaseSpinLock(&HalpDmaAdapterListLock, v6);
  return v3;
}
