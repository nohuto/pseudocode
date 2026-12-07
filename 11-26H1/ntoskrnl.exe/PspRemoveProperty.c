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
  __int64 v6; // r9
  __int64 v7; // r8
  _QWORD *PropertySetEntry; // rax
  KIRQL v9; // r9
  _QWORD *v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rcx

  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(a1 + 2);
  PropertySetEntry = PspFindPropertySetEntry(a1, a2, v7, v6);
  v10 = PropertySetEntry;
  if ( PropertySetEntry )
  {
    if ( a3 )
    {
      *a3 = PropertySetEntry[3];
    }
    v11 = *PropertySetEntry;
    if ( *(_QWORD **)(v11 + 8) != v10 || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
  }
  KeReleaseSpinLock(a1 + 2, v9);
  if ( v10 )
  {
    ObfDereferenceObjectWithTag((PVOID)v10[3], 'rPsP');
    ExFreePoolWithTag(v10, 'PspP');
  }
  return 0LL;
}
