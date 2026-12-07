/*
 * XREFs of GetObjectIdString
 * Callers:
 *     GetWndScrollBarInfoCrossProcess
 *     xxxGetScrollBarInfo
 * Callees:
 *     <none>
 */

const char *__fastcall GetObjectIdString(int a1)
{
  const char *result; // rax

  if ( a1 == -5 )
  {
    return "OBJID_VSCROLL";
  }
  if ( a1 == -6 )
  {
    return "OBJID_HSCROLL";
  }
  result = "OBJID_CLIENT";
  if ( a1 != -4 )
  {
    return "UNKNOWN";
  }
  return result;
}
