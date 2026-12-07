/*
 * XREFs of NtfsEtwEnableCallback
 * Callers:
 *     McGenControlCallbackV2
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0phzr1_EtwWriteTransfer
 */

void __fastcall NtfsEtwEnableCallback(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 i; // rbx
  __int64 v6; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == 1 )
  {
    ActivityId = 0LL;
    EtwActivityIdControl(3u, &ActivityId);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v2, &NTFS_ETW_EVENT_RUNDOWN_START, &ActivityId);
      if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
      {
        ExAcquireResourceSharedLite(&Resource, 1u);
        for ( i = qword_140099538; (__int64 *)i != &qword_140099538; i = *(_QWORD *)i )
        {
          if ( *(_WORD *)(i - 8) != 1824 && (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
          {
            McTemplateK0phzr1_EtwWriteTransfer(
              v3,
              *(_WORD *)(i + 7848) >> 1,
              &ActivityId,
              v4,
              *(_WORD *)(i + 7848) >> 1,
              *(_QWORD *)(i + 7856));
          }
        }
        ExReleaseResourceLite(&Resource);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v6, &NTFS_ETW_EVENT_RUNDOWN_COMPLETE, &ActivityId);
        }
      }
    }
  }
}
