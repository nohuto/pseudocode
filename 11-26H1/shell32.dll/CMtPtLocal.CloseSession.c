/*
 * XREFs of ?CloseSession@CMtPtLocal@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 *     __security_check_cookie
 */

void __fastcall CMtPtLocal::CloseSession(CMtPtLocal *this)
{
  HANDLE HandleWithAccessAndShareMode; // rbx
  _BYTE InBuffer[4]; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0x40000000u, 7u);
  if ( HandleWithAccessAndShareMode != (HANDLE)-1LL )
  {
    InBuffer[0] = 0;
    BytesReturned = 0;
    DeviceIoControl(HandleWithAccessAndShareMode, 0x98130u, InBuffer, 1u, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(HandleWithAccessAndShareMode);
  }
}
