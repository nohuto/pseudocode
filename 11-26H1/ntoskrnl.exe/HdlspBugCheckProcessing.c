/*
 * XREFs of HdlspBugCheckProcessing
 * Callers:
 *     HdlspDispatch
 * Callees:
 *     __security_check_cookie
 *     _stricmp
 *     HalReturnToFirmware
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspSendStringAtBaud
 *     KeStallExecutionProcessor
 */

void HdlspBugCheckProcessing()
{
  __int64 v0; // rdx
  __int64 v1; // rdx
  __int64 v2; // rdx
  int v3; // ebx
  char *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  char Str1[80]; // [rsp+20h] [rbp-68h] BYREF

  if ( HdlspGetLine(Str1, 0x50uLL) )
  {
    if ( !stricmp(Str1, "?") || !stricmp(Str1, "help") )
    {
      HdlspSendStringAtBaud("\r\n", v0);
      HdlspSendStringAtBaud("d        Display all log entries, paging is on.\r\n", v5);
      HdlspSendStringAtBaud("help     Display this list.\r\n", v6);
      HdlspSendStringAtBaud("restart  Restart the system immediately.\r\n", v7);
      HdlspSendStringAtBaud("?        Display this list.\r\n", v8);
      v4 = "\r\n";
    }
    else
    {
      if ( !stricmp(Str1, "d") )
      {
        HdlspProcessDumpCommand(1);
LABEL_13:
        HdlspSendStringAtBaud("\n\r!SAC>", v1);
        return;
      }
      if ( !stricmp(Str1, "restart") )
      {
        v3 = 10;
        do
        {
          KeStallExecutionProcessor(0x186A0u);
          --v3;
        }
        while ( v3 );
        HalReturnToFirmware(3);
      }
      v4 = "Type ? or Help for a list of commands.\r\n";
    }
    HdlspSendStringAtBaud(v4, v2);
    goto LABEL_13;
  }
}
