/*
 * XREFs of SepSidFromProcessProtection
 * Callers:
 *     SepSetTrustLevelForProcessToken
 * Callees:
 *     <none>
 */

PSID __fastcall SepSidFromProcessProtection(_BYTE *a1)
{
  PSID result; // rax

  if ( *a1 == 98 )
  {
    return SeProcTrustWinTcbSid;
  }
  result = 0LL;
  switch ( *a1 )
  {
    case 0x12:
      result = (PSID)SeProcTrustAuthenticodeSid;
      break;
    case 0x31:
      result = (PSID)SeProcTrustLiteAntimalwareSid;
      break;
    case 0x51:
      result = (PSID)SeProcTrustLiteWinSid;
      break;
    case 0x52:
      result = (PSID)SeProcTrustWinSid;
      break;
    case 0x61:
      result = (PSID)SeProcTrustLiteWinTcbSid;
      break;
    case 0x72:
      return SeProcTrustWinTcbSid;
    case 0x81:
      result = (PSID)SeProcTrustLiteAppSid;
      break;
    default:
      return result;
  }
  return result;
}
