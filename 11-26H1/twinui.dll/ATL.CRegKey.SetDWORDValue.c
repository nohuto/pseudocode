/*
 * XREFs of ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z
 *     ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::SetDWORDValue(HKEY *this, const unsigned __int16 *a2, int a3)
{
  int v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return RegSetValueExW(*this, a2, 0, 4u, (const BYTE *)&v4, 4u);
}
