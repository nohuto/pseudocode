/*
 * XREFs of ?GetCLSIDValue@CAppPathReader@@QEAAJPEBGPEAU_GUID@@@Z @ 0x180217450
 * Callers:
 *     ?GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z @ 0x1802B63A8 (-GetAppDropTarget@@YAHPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180032058 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::GetCLSIDValue(HKEY *this, const unsigned __int16 *a2, struct _GUID *a3)
{
  int StringValue; // ebx
  unsigned __int16 v6[40]; // [rsp+20h] [rbp-68h] BYREF

  StringValue = CAppPathReader::GetStringValue(this, L"DropTarget", v6, 39);
  if ( StringValue >= 0 && !(unsigned int)GUIDFromStringW(v6, a3) )
    return (unsigned int)ResultFromKnownLastError();
  return (unsigned int)StringValue;
}
