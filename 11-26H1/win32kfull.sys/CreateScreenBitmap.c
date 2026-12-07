/*
 * XREFs of ?CreateScreenBitmap@@YAPEAUHBITMAP__@@HHI@Z
 * Callers:
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall CreateScreenBitmap(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 UserSessionState; // rax

  v3 = a2;
  v4 = a1;
  if ( (_DWORD)a3 == 1 )
  {
    return GreCreateBitmap(a1, a2, 1LL, 1LL, 0LL);
  }
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  return GreCreateCompatibleBitmapEx(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 56LL), v4, v3, 0, 0LL, 0LL);
}
