/*
 * XREFs of PspInsertProperty
 * Callers:
 *     PspSetPropertyHelper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PspFindPropertySetEntry
 */

__int64 __fastcall PspInsertProperty(KSPIN_LOCK *a1, __int64 a2, void *a3)
{
  _QWORD *Pool2; // rdi
  KIRQL v7; // r15
  KSPIN_LOCK v8; // rax
  int v9; // ebx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'PspP');
  if ( Pool2 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(a1 + 2);
    if ( PspFindPropertySetEntry(a1, a2) )
    {
      v9 = -1073741771;
    }
    else
    {
      Pool2[2] = a2;
      Pool2[3] = a3;
      v8 = *a1;
      if ( *(KSPIN_LOCK **)(*a1 + 8) != a1 )
      {
        __fastfail(3u);
      }
      *Pool2 = v8;
      v9 = 0;
      Pool2[1] = a1;
      *(_QWORD *)(v8 + 8) = Pool2;
      *a1 = (KSPIN_LOCK)Pool2;
      ObfReferenceObjectWithTag(a3, 'rPsP');
    }
    KeReleaseSpinLock(a1 + 2, v7);
    if ( v9 < 0 )
    {
      ExFreePoolWithTag(Pool2, 'PspP');
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v9;
}
