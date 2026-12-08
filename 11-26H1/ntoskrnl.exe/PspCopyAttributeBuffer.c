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

__int64 __fastcall PspCopyAttributeBuffer(_PROCESSOR_NUMBER *a1, unsigned __int16 *a2, size_t a3, char a4)
{
  if ( a4 )
  {
    switch ( a3 )
    {
      case 1uLL:
        LOBYTE(a1->Group) = RtlReadUCharFromUser((__int64)a2);
        break;
      case 2uLL:
        a1->Group = RtlReadUShortFromUser(a2);
        break;
      case 4uLL:
        *a1 = (_PROCESSOR_NUMBER)RtlReadULongFromUser((unsigned int *)a2);
        break;
      case 8uLL:
        *(_QWORD *)&a1->Group = RtlReadULong64FromUser((__int64)a2);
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
