/*
 * XREFs of PoTraceSystemTimerResolutionUpdate
 * Callers:
 *     ExpUpdateTimerResolution
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PoTraceSystemTimerResolutionUpdate(int a1)
{
  const GUID *ActivityId; // r9
  __int64 v2; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-28h] BYREF
  int v4; // [rsp+70h] [rbp+8h] BYREF

  v4 = a1;
  ActivityId = 0LL;
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v2 = *(_QWORD *)(PopDiagHandle + 32), *(_DWORD *)(v2 + 96))
      && (unsigned __int8)(*(_BYTE *)(v2 + 100) - 1) > 2u
      && (*(_QWORD *)(v2 + 112) & 0x4000000000004004LL) != 0
      && (*(_QWORD *)(v2 + 120) & 0x4000000000004004LL) == *(_QWORD *)(v2 + 120)
      || *(_WORD *)(PopDiagHandle + 102)
      && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 0x4000000000004004LL) )
    {
      UserData.Ptr = (ULONGLONG)&v4;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwWriteEx(
        PopDiagHandle,
        &POP_ETW_EVENT_TIME_RESOLUTION_UPDATE,
        0LL,
        (ULONG)ActivityId,
        ActivityId,
        ActivityId,
        1u,
        &UserData);
    }
  }
}
