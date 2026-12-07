/*
 * XREFs of FsRtlDedupChangeLogWrite
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0xxxqq_EtwWriteTransfer
 */

NTSTATUS __fastcall FsRtlDedupChangeLogWrite(_DWORD *a1, __int64 a2, int a3, _QWORD *a4, const GUID *a5)
{
  if ( !*a1 && (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    __debugbreak();
  }
  if ( (Microsoft_Windows_Dedup_ChangeEnableBits & 2) != 0 )
  {
    return McTemplateK0xxxqq_EtwWriteTransfer(
             MS_Dedup_Change_Provider_Context,
             (const EVENT_DESCRIPTOR *)DedupChange_Write,
             a5,
             *a4,
             a4[1],
             a2,
             a3,
             *a1);
  }
  else
  {
    return 0;
  }
}
