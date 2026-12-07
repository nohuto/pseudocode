/*
 * XREFs of PopDiagTraceFxDefaultPepWorkerStart
 * Callers:
 *     PopPepWork
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceFxDefaultPepWorkerStart(__int64 a1)
{
  const GUID *ActivityId; // r11
  __int64 v2; // r10
  __int64 v3; // rcx
  ULONG UserDataCount; // r9d
  const GUID *v5; // [rsp+40h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-20h] BYREF

  ActivityId = 0LL;
  v2 = a1;
  v5 = 0LL;
  if ( PopDiagHandleRegistered && PopDiagHandle )
  {
    if ( (v3 = *(_QWORD *)(PopDiagHandle + 32), UserDataCount = 1, *(_DWORD *)(v3 + 96))
      && (unsigned __int8)(*(_BYTE *)(v3 + 100) - 1) > 2u
      && (*(_DWORD *)(v3 + 112) & 0x100LL) != 0
      && (*(_QWORD *)(v3 + 120) & 0x100LL) == *(_QWORD *)(v3 + 120)
      || *(_WORD *)(PopDiagHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PopDiagHandle + 40) + 96LL, 4u, 256LL) )
    {
      v5 = ActivityId;
      if ( v2 )
      {
        v5 = *(const GUID **)(v2 + 48);
      }
      UserData.Ptr = (ULONGLONG)&v5;
      *(_QWORD *)&UserData.Size = 8LL;
      EtwWriteEx(
        PopDiagHandle,
        &POP_ETW_EVENT_DEFAULT_PEP_WORKER_START,
        0LL,
        UserDataCount,
        ActivityId,
        ActivityId,
        UserDataCount,
        &UserData);
    }
  }
}
