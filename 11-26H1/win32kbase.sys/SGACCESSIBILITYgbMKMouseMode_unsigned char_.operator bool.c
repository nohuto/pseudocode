/*
 * XREFs of ??B?$SGACCESSIBILITYgbMKMouseMode@E@@QEBA_NXZ
 * Callers:
 *     ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callees:
 *     <none>
 */

bool __fastcall SGACCESSIBILITYgbMKMouseMode<unsigned char>::operator bool(__int64 a1, __int64 a2)
{
  return *(_BYTE *)(W32GetUserSessionState(a1, a2) + 22055) != 0;
}
