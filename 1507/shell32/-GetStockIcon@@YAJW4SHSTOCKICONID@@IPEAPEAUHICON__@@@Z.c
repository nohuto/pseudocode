/*
 * XREFs of ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x1802404AC
 * Callers:
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801F55CC (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801FD148 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801FE4A0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     Printer_LoadIconsW @ 0x1802018D0 (Printer_LoadIconsW.c)
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B4A40 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1803F0BB0 (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x18040F6B4 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x18040F878 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18042B6D0 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

HRESULT __fastcall GetStockIcon(SHSTOCKICONID siid, UINT uFlags, HICON *a3)
{
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(siid, uFlags, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
