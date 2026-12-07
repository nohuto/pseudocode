/*
 * XREFs of HalpDeleteSecondaryIcEntry
 * Callers:
 *     HalpUnregisterSecondaryIcInterface
 * Callees:
 *     ExFreePoolWithTag
 *     HalpAcquireSecondaryIcEntryExclusive
 *     HalpReleaseHighLevelLock
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall HalpDeleteSecondaryIcEntry(PVOID P)
{
  _QWORD *v3; // rcx
  PVOID *v4; // rax
  unsigned __int8 v5; // dl
  unsigned __int8 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)P + 29, 0, 0) > 0 )
  {
    return 3221225473LL;
  }
  HalpAcquireSecondaryIcEntryExclusive((volatile signed __int32 *)P, &v6);
  v3 = *(_QWORD **)P;
  if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v4 = (PVOID *)*((_QWORD *)P + 1), *v4 != P) )
  {
    __fastfail(3u);
  }
  v5 = v6;
  *v4 = v3;
  v3[1] = v4;
  _InterlockedDecrement((volatile signed __int32 *)P + 28);
  HalpReleaseHighLevelLock(&SecondaryIcListSpinLock, v5);
  KeSetEvent((PRKEVENT)P + 5, 0, 0);
  ObfDereferenceObjectWithTag(*((PVOID *)P + 6), 'tlfD');
  ExFreePoolWithTag(P, '2laH');
  return 0LL;
}
