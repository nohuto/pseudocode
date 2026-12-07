/*
 * XREFs of PnpMarkDeviceForRemove
 * Callers:
 *     IopRemoveDevice
 *     PiIrpQueryRemoveDevice
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     IopIncrementDeviceObjectRefCount
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

ULONG_PTR __fastcall PnpMarkDeviceForRemove(ULONG_PTR a1, int a2, ULONG_PTR *a3)
{
  ULONG_PTR v5; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  KIRQL v8; // bp
  __int16 v9; // dx
  void *v10; // rcx
  __int64 v11; // r8
  SIZE_T v12; // r9
  KIRQL v13; // al
  ULONG_PTR result; // rax

  v5 = a1;
  if ( a2 )
  {
    a3[1] = 0LL;
    *a3 = a1;
  }
  if ( a1 )
  {
    do
    {
      if ( *(_QWORD *)(v5 + 56) )
      {
        v6 = KeAcquireQueuedSpinLock(9uLL);
        v7 = *(_QWORD *)(v5 + 56);
        v8 = v6;
        v9 = *(_WORD *)(v7 + 4);
        if ( a2 )
        {
          *(_WORD *)(v7 + 4) = v9 | 8;
          if ( (v9 & 1) != 0 )
          {
            v10 = *(void **)(v7 + 8);
            a3[1] = (ULONG_PTR)v10;
            *a3 = v5;
            ObfReferenceObjectWithTag(v10, 'tlfD');
            IopIncrementDeviceObjectRefCount(a3[1], 1, v11, v12);
          }
        }
        else
        {
          *(_WORD *)(v7 + 4) = v9 & 0xFFF7;
        }
        KeReleaseQueuedSpinLock(9uLL, v8);
      }
      if ( a2 && a3[1] )
      {
        break;
      }
      v13 = KeAcquireQueuedSpinLock(0xAuLL);
      v5 = *(_QWORD *)(v5 + 24);
      KeReleaseQueuedSpinLock(0xAuLL, v13);
    }
    while ( v5 );
  }
  result = a3[1];
  if ( !result )
  {
    return *a3;
  }
  return result;
}
