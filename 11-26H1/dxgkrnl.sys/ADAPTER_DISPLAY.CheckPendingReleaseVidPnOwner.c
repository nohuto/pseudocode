/*
 * XREFs of ?CheckPendingReleaseVidPnOwner@ADAPTER_DISPLAY@@QEAAXXZ
 * Callers:
 *     ?_IssueMonitorEvent@MONITOR_MGR@@UEAAJIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     _lambda_764f9ce4d2491a111d9246978db4db1b_::_lambda_invoker_cdecl_
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall ADAPTER_DISPLAY::CheckPendingReleaseVidPnOwner(ADAPTER_DISPLAY *this)
{
  unsigned int i; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 16) + 4024LL * i + 765) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6412;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v4,
            v3,
            v5,
            0LL,
            2,
            -1,
            L"!m_pDisplaySource[VidPnSourceId].m_PendingReleaseVidPnOwner",
            12,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
}
