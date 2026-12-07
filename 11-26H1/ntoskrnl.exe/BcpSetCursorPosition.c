/*
 * XREFs of BcpSetCursorPosition
 * Callers:
 *     BcpDisplayCriticalCharacter
 *     BcpDisplayCriticalString
 *     BcpDisplayCriticalStringCentered
 *     BcpDisplayErrorInformation
 *     BcpDisplayErrorInformationModernized
 *     BcpGetComponentOffsets
 *     BgpDisplaySafeToPowerOffScreen
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwDisplayBugCheckScreen
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpSetCursorPosition(int a1, int a2, int *a3)
{
  __int64 result; // rax

  LODWORD(BcpCursor) = a1;
  HIDWORD(BcpCursor) = a2;
  if ( a3 )
  {
    result = (unsigned int)*a3;
    dword_140EF03F0 = *a3;
  }
  return result;
}
