/*
 * XREFs of ?IsOS_OS_TERMINALCLIENT@@YAHXZ @ 0x1801B3BF0
 * Callers:
 *     ?get_IsEnabled@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B6520 (-get_IsEnabled@CAccountPictureCamera@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z @ 0x1801EF080 (-VerifyConvenienceLogonMethodAllowed@@YAJW4ConvenienceLogonMethod@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsOS_OS_TERMINALCLIENT(void)
{
  return GetSystemMetrics(4096) != 0;
}
