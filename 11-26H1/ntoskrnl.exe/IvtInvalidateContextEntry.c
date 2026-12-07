/*
 * XREFs of IvtInvalidateContextEntry
 * Callers:
 *     IvtInvalidateScalableModeContextEntry
 *     IvtUpdateContextEntry
 * Callees:
 *     __security_check_cookie
 *     IvtIommuSendCommand
 *     IvtIommuWaitCommand
 */

char __fastcall IvtInvalidateContextEntry(__int64 a1, _DWORD *a2, unsigned __int16 a3, __int64 a4, char a5)
{
  unsigned __int64 v6; // r9
  char result; // al
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v6 = (unsigned __int16)*a2 | ((unsigned __int64)(a2[1] & 3) << 16);
  v8[1] = 0LL;
  v8[0] = ((a3 | (v6 << 16)) << 16) | 0x31;
  result = IvtIommuSendCommand(a1, v8, 1);
  if ( a5 )
  {
    return IvtIommuWaitCommand(a1, 0, 1);
  }
  return result;
}
