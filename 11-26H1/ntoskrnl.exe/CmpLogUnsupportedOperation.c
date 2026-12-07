/*
 * XREFs of CmpLogUnsupportedOperation
 * Callers:
 *     CmpCreateChild
 *     CmpDoParseKey
 *     CmpPerformUnloadKey
 *     CmRenameKey
 *     CmRestoreKey
 *     CmSaveKey
 *     CmSaveMergedKeys
 *     NtCompactKeys
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpSendUnsupportedOperationTelemetryEvent
 */

void __fastcall CmpLogUnsupportedOperation(unsigned int a1)
{
  unsigned int v2; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  __int64 v5; // [rsp+60h] [rbp-18h]

  if ( _InterlockedIncrement(&CmpUnsupportedOperationHits[a1]) == 0x7FFFFFFF
    && _InterlockedExchange(&CmpUnsupportedOperationHits[a1], 0) )
  {
    CmpSendUnsupportedOperationTelemetryEvent(a1);
  }
  if ( (unsigned int)dword_140E09FA8 > 5 )
  {
    v2 = a1;
    v4 = (int *)&v2;
    v5 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E09FA8, (unsigned __int8 *)byte_140059EA5, 0LL, 0LL, 3u, &v3);
  }
}
