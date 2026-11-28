/*
 * XREFs of IS_TRANSFER_URB_SECURE @ 0x1400094A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IS_TRANSFER_URB_SECURE(__int64 a1)
{
  char result; // al

  switch ( *(_WORD *)(a1 + 2) )
  {
    case '9':
    case ':':
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
