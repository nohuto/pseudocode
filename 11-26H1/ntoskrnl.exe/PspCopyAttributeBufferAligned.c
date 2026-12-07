/*
 * XREFs of PspCopyAttributeBufferAligned
 * Callers:
 *     PspBuildCreateProcessContext
 *     PspProcessIsolationConfigurationAttributeForProcessCreation
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     RtlCopyFromUser
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

__int64 __fastcall PspCopyAttributeBufferAligned(char *Destination, unsigned __int16 *a2, size_t a3, int a4, char a5)
{
  if ( a5 )
  {
    if ( a3 && ((a4 - 1) & (unsigned int)a2) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    switch ( a3 )
    {
      case 1uLL:
        *Destination = RtlReadUCharFromUser((__int64)a2);
        break;
      case 2uLL:
        *(_WORD *)Destination = RtlReadUShortFromUser(a2);
        break;
      case 4uLL:
        *(_DWORD *)Destination = RtlReadULongFromUser((unsigned int *)a2);
        break;
      case 8uLL:
        *(_QWORD *)Destination = RtlReadULong64FromUser((__int64)a2);
        break;
      default:
        RtlCopyFromUser(Destination, a2, a3);
        break;
    }
  }
  else
  {
    memmove(Destination, a2, a3);
  }
  return 0LL;
}
