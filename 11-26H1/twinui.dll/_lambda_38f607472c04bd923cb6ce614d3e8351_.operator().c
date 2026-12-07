/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___::Run
 * Callees:
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qzqz_EventWriteTransfer
 */

ULONG __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG result; // eax
  __int64 v5; // r8
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebLayoutEventBGEnter,
      a3,
      1u,
      &v6);
  }
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(RTL_SRWLOCK **)(*(_QWORD *)a1 + 496LL),
             *(const WCHAR **)(a1 + 8),
             *(const unsigned __int16 **)(a1 + 48),
             *(_DWORD *)(a1 + 80),
             0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
  {
    result = McTemplateU0qzqz_EventWriteTransfer(
               *(unsigned int *)(a1 + 80),
               &ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(const wchar_t **)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(const wchar_t **)(a1 + 48));
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogWebLayoutEventBGExit,
             v5,
             1u,
             &v6);
  }
  return result;
}
