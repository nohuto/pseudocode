/*
 * XREFs of IsBasepGetComputerNameFromNtPathPresent @ 0x1800769B4
 * Callers:
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180042E20 (BasepNotifyTrackingService.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     CopyNameGraftNow @ 0x1800974C0 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800989C0 (CreateDirectoryExW.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800785C0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBasepGetComputerNameFromNtPathPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801B6BAC == 1 )
    return 1;
  if ( dword_1801B6BAC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L">@", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801B6BAC = 2 - (v1 != 0);
  return result;
}
