/*
 * XREFs of ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

char __fastcall CControlPanelFolder::_FindMatchingAppletId(
        CControlPanelFolder *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  DWORD v7; // edi
  char v8; // bl
  DWORD pdwType; // [rsp+40h] [rbp-41h] BYREF
  DWORD pcchValueName; // [rsp+44h] [rbp-3Dh] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-39h] BYREF
  WCHAR pszStr1[40]; // [rsp+50h] [rbp-31h] BYREF

  *a4 = 0;
  memset_0(pszStr1, 0, 0x4EuLL);
  v7 = 0;
  pdwType = 0;
  while ( 1 )
  {
    pcbData = 78;
    pcchValueName = 260;
    v8 = 0;
    if ( SHEnumValueW(a2, v7, a4, &pcchValueName, &pdwType, pszStr1, &pcbData) )
    {
      break;
    }
    if ( pdwType == 1 && !StrCmpICW(pszStr1, a3) )
    {
      return 1;
    }
    ++v7;
  }
  return v8;
}
