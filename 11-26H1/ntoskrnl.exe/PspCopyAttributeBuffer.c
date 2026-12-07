/*
 * XREFs of PspCopyAttributeBuffer
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     memmove
 *     RtlCopyFromUser
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall PspCopyAttributeBuffer(char *a1, unsigned __int16 *a2, size_t a3, char a4)
{
  if ( a4 )
  {
    switch ( a3 )
    {
      case 1uLL:
        *a1 = RtlReadUCharFromUser((__int64)a2);
        break;
      case 2uLL:
        *(_WORD *)a1 = RtlReadUShortFromUser(a2);
        break;
      case 4uLL:
        *(_DWORD *)a1 = RtlReadULongFromUser((unsigned int *)a2);
        break;
      case 8uLL:
        *(_QWORD *)a1 = RtlReadULong64FromUser((__int64)a2);
        break;
      default:
        RtlCopyFromUser(a1, a2, a3);
        break;
    }
  }
  else
  {
    memmove(a1, a2, a3);
  }
  return 0LL;
}
