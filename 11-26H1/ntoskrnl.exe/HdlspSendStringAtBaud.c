/*
 * XREFs of HdlspSendStringAtBaud
 * Callers:
 *     HdlspBugCheckProcessing
 *     HdlspDispatch
 *     HdlspEnableTerminal
 *     HdlspGetLine
 *     HdlspPutString
 *     HdlspPutWideString
 *     HdlspSendBlueScreenInfo
 * Callees:
 *     InbvPortPutByte
 */

void __fastcall HdlspSendStringAtBaud(_BYTE *a1, __int64 a2)
{
  _BYTE *i; // rbx

  for ( i = a1; *i; ++i )
  {
    LOBYTE(a2) = *i;
    InbvPortPutByte(*((_DWORD *)HeadlessGlobals + 14), a2);
  }
}
