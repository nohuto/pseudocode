/*
 * XREFs of PspRemoveProperty
 * Callers:
 *     PspEmptyPropertySet
 *     PspSetPropertyHelper
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PspFindPropertySetEntry
 */

__int64 __fastcall PspRemoveProperty(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *PropertySetEntry; // rax
  KIRQL v7; // r9
  _QWORD *v8; // rbx
  __int64 v9; // rax
  _QWORD *v10; // rcx

  KeAcquireSpinLockRaiseToDpc(a1 + 2);
  PropertySetEntry = PspFindPropertySetEntry(a1, a2);
  v8 = PropertySetEntry;
  if ( PropertySetEntry )
  {
    if ( a3 )
    {
      *a3 = PropertySetEntry[3];
    }
    v9 = *PropertySetEntry;
    if ( *(_QWORD **)(v9 + 8) != v8 || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    *(_QWORD *)(v9 + 8) = v10;
  }
  KeReleaseSpinLock(a1 + 2, v7);
  if ( v8 )
  {
    ObfDereferenceObjectWithTag((PVOID)v8[3], 'rPsP');
    ExFreePoolWithTag(v8, 'PspP');
  }
  return 0LL;
}
