/*
 * XREFs of CreateEventA @ 0x180046D80
 * Callers:
 *     BasepDisableLocalFileBuffering @ 0x180043A3C (BasepDisableLocalFileBuffering.c)
 *     BasepProcessNameGrafting @ 0x180044FC4 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     BasepRemotePrefetchSource @ 0x180074AD4 (BasepRemotePrefetchSource.c)
 *     BasepCheckCopyChunkFile @ 0x180095BE4 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180096574 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x180096884 (BasepCsvEnableDirectIO.c)
 *     BasepWriteRestartState @ 0x1800972A8 (BasepWriteRestartState.c)
 *     ClearCommError @ 0x1800BD680 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800BD830 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800BD970 (GetCommConfig.c)
 *     GetCommMask @ 0x1800BDBB0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800BDC90 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800BDD70 (GetCommProperties.c)
 *     GetCommState @ 0x1800BDE70 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800BE1F0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800BE310 (PurgeComm.c)
 *     SetCommConfig @ 0x1800BE3F0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800BE4E0 (SetCommMask.c)
 *     SetCommState @ 0x1800BE5D0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800BE9E0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800BEB00 (SetupComm.c)
 *     TransmitCommChar @ 0x1800BEC20 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800BECF0 (WaitCommEvent.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateEventExW @ 0x180046E20 (CreateEventExW.c)
 */

HANDLE __stdcall CreateEventA(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCSTR lpName)
{
  void *v4; // rbx
  DWORD v7; // edi
  const WCHAR *Buffer; // rdx
  HANDLE Event; // rdi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = bManualReset;
  if ( bInitialState )
    v7 |= 2u;
  if ( lpName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpName) )
      return v4;
    Buffer = UnicodeString.Buffer;
  }
  else
  {
    Buffer = 0LL;
    UnicodeString.Buffer = 0LL;
  }
  Event = CreateEventExW(lpEventAttributes, Buffer, v7, 0x1F0003u);
  if ( lpName )
    RtlFreeUnicodeString(&UnicodeString);
  return Event;
}
