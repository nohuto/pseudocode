/*
 * XREFs of ?GetViewTypeFromInputKind2@KeyboardHosting@@YA?AV?$optional@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@std@@W4KnownOnScreenInputKind@Preview@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@Z
 * Callers:
 *     _lambda_3f0c3f3b9dac8c91239cd11dbc79c661_::operator()
 * Callees:
 *     ??$InvalidInputKind@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 */

__int64 __fastcall KeyboardHosting::GetViewTypeFromInputKind2(__int64 a1, int a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  switch ( a2 )
  {
    case 0:
      *(_DWORD *)a1 = 0;
      goto LABEL_10;
    case 1:
      *(_DWORD *)a1 = 7;
      goto LABEL_10;
    case 2:
      *(_DWORD *)a1 = 8;
      goto LABEL_10;
    case 3:
      *(_DWORD *)a1 = 14;
LABEL_10:
      *(_BYTE *)(a1 + 4) = 1;
      return a1;
  }
  v4 = a2;
  TouchKeyboardExperienceTelemetryLogger::InvalidInputKind<unsigned int>(&v4);
  *(_BYTE *)(a1 + 4) = 0;
  return a1;
}
