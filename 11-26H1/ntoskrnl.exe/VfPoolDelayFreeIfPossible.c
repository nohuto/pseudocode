/*
 * XREFs of VfPoolDelayFreeIfPossible
 * Callers:
 *     VfUtilFreePoolCheckIRQL
 *     VfUtilFreePoolDispatchLevel
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall VfPoolDelayFreeIfPossible(PSLIST_ENTRY ListEntry, unsigned int a2)
{
  __int64 v2; // rbx
  unsigned __int16 v3; // di

  if ( a2 <= 1
    && (v2 = (__int64)(int)a2 << 6,
        _InterlockedIncrement((volatile signed __int32 *)((char *)&VfPoolDelayFreeData + v2 + 52)),
        *(_DWORD *)((char *)&VfPoolDelayFreeData + v2 + 48)) )
  {
    v3 = *(_WORD *)((char *)&VfPoolDelayFreeData + v2);
    if ( v3 >= 0x200u )
    {
      _InterlockedIncrement((volatile signed __int32 *)((char *)&VfPoolDelayFreeData + v2 + 56));
      ExFreePoolWithTag(ListEntry, 0);
      goto LABEL_5;
    }
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)((char *)&VfPoolDelayFreeData + v2), ListEntry);
    if ( v3 >= 0x40u )
    {
LABEL_5:
      KeSetEvent((PRKEVENT)((char *)&VfPoolDelayFreeData + v2 + 16), 1, 0);
    }
  }
  else
  {
    ExFreePoolWithTag(ListEntry, 0);
  }
}
