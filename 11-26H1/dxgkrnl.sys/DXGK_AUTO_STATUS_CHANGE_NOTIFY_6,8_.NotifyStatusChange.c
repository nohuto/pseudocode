/*
 * XREFs of ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$05$07@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     __security_check_cookie
 *     DxgkStatusChangeNotify
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

NTSTATUS __fastcall DXGK_AUTO_STATUS_CHANGE_NOTIFY<6,8>::NotifyStatusChange(__int64 *a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v7; // [rsp+68h] [rbp-30h]
  __int128 v8; // [rsp+70h] [rbp-28h]

  v6[0] = a2;
  v6[1] = 0;
  v7 = *a1;
  v8 = 0LL;
  result = DxgkStatusChangeNotify(v6, a2, a3);
  if ( result < 0 )
  {
    result = WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1561;
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
      {
        return McTemplateK0zqqzxxxxx_EtwWriteTransfer(
                 1561LL,
                 v4,
                 v5,
                 0LL,
                 2,
                 -1,
                 L"NT_SUCCESS(_Status)",
                 25,
                 0,
                 0,
                 0,
                 0);
      }
    }
  }
  return result;
}
