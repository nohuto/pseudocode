/*
 * XREFs of rimIDECheckConfidenceSupport
 * Callers:
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 */

NTSTATUS __fastcall rimIDECheckConfidenceSupport(__int64 a1, _HIDP_PREPARSED_DATA *a2)
{
  NTSTATUS result; // eax
  USHORT ButtonCapsLength[8]; // [rsp+40h] [rbp-78h] BYREF
  _HIDP_BUTTON_CAPS ButtonCaps; // [rsp+50h] [rbp-68h] BYREF

  memset(&ButtonCaps, 0, sizeof(ButtonCaps));
  ButtonCapsLength[0] = 1;
  result = HidP_GetSpecificButtonCaps(HidP_Input, 0xDu, 0, 0x47u, &ButtonCaps, ButtonCapsLength, a2);
  if ( (int)(result + 0x80000000) < 0 || result == -1072627705 )
  {
    *(_DWORD *)(a1 + 368) |= 4u;
  }
  else
  {
    *(_DWORD *)(a1 + 368) &= ~4u;
  }
  return result;
}
