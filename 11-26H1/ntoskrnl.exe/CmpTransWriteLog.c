/*
 * XREFs of CmpTransWriteLog
 * Callers:
 *     CmAddLogForAction
 *     CmLogTmRmAction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpAddRemoveRMLogContainer
 *     CmpComputeLogFillLevel
 *     CmpDoTransWriteLogRecord
 *     CmpLogCheckpoint
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     LockRMLog
 */

__int64 __fastcall CmpTransWriteLog(__int64 a1, char *a2, ULONG a3, ULONG a4, PCLFS_LSN plsnFinish)
{
  __int64 v9; // rdx
  NTSTATUS v10; // esi
  int v12; // edi
  __int64 v13; // rdx
  int v14; // edi
  int v15; // r8d
  unsigned int v16; // [rsp+30h] [rbp-51h] BYREF
  int v17; // [rsp+34h] [rbp-4Dh] BYREF
  int v18; // [rsp+38h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19[2]; // [rsp+40h] [rbp-41h] BYREF
  int *v20; // [rsp+60h] [rbp-21h]
  __int64 v21; // [rsp+68h] [rbp-19h]
  int *v22; // [rsp+70h] [rbp-11h]
  __int64 v23; // [rsp+78h] [rbp-9h]

  v16 = 0;
  LockRMLog(a1);
  v10 = CmpDoTransWriteLogRecord(a1, a2, a3, a4, plsnFinish);
  if ( v10 == STATUS_LOG_FULL )
  {
    v12 = 0;
    do
    {
      if ( v12 )
      {
        if ( v12 != 1 )
        {
          break;
        }
      }
      else
      {
        v16 = 1;
        if ( (int)CmpLogCheckpoint(a1, v9, 1) >= 0 )
        {
          v12 = 1;
          goto LABEL_10;
        }
      }
      v16 = 2;
      v14 = CmpAddRemoveRMLogContainer(a1);
      if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 1LL) )
      {
        v17 = v13;
        v21 = (unsigned int)(v13 + 3);
        v20 = &v17;
        v23 = v21;
        v22 = &v18;
        v18 = v14;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FA8,
          (unsigned __int8 *)qword_140059DA0,
          0LL,
          0LL,
          v21,
          v19);
      }
      if ( v14 < 0 )
      {
        break;
      }
      CmpLogCheckpoint(a1, v13, 1);
      v12 = 2;
LABEL_10:
      v10 = CmpDoTransWriteLogRecord(a1, a2, a3, a4, plsnFinish);
    }
    while ( v10 == STATUS_LOG_FULL );
  }
  if ( v10 >= 0
    && (int)CmpComputeLogFillLevel(
              *(PLOG_FILE_OBJECT *)(a1 + 88),
              (PCLFS_LSN)(a1 + 120),
              plsnFinish,
              *(_DWORD *)(a1 + 72),
              *(_DWORD *)(a1 + 68),
              &v16) >= 0
    && v16 >= 0x50 )
  {
    CmpAddRemoveRMLogContainer(a1);
    if ( (unsigned int)dword_140E09FA8 > 5 && tlgKeywordOn((__int64)&dword_140E09FA8, 1LL) )
    {
      v17 = v15;
      v20 = &v18;
      v18 = 2;
      v22 = &v17;
      v21 = 4LL;
      v23 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E09FA8,
        (unsigned __int8 *)&dword_140059D44,
        0LL,
        0LL,
        4u,
        v19);
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 128));
  KeLeaveCriticalRegion();
  return (unsigned int)v10;
}
