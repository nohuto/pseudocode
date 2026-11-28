/*
 * XREFs of ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z @ 0x18037B10C
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037B284 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

char __fastcall CControlPanelFolder::_FindMatchingAppletId(
        CControlPanelFolder *this,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  char v7; // bl
  DWORD v8; // edi
  DWORD pcbData; // [rsp+40h] [rbp-51h] BYREF
  DWORD pcchValueName; // [rsp+44h] [rbp-4Dh] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-49h] BYREF
  WCHAR pszStr1; // [rsp+50h] [rbp-41h] BYREF
  _BYTE v14[78]; // [rsp+52h] [rbp-3Fh] BYREF

  *a4 = 0;
  pszStr1 = 0;
  v7 = 0;
  memset_0(v14, 0, 0x4CuLL);
  pcchValueName = 260;
  v8 = 0;
  pcbData = 78;
  do
  {
    if ( SHEnumValueW(a2, v8, a4, &pcchValueName, &pdwType, &pszStr1, &pcbData) )
      break;
    if ( pdwType != 1 || StrCmpICW(&pszStr1, a3) )
    {
      pcchValueName = 260;
      pcbData = 78;
    }
    else
    {
      v7 = 1;
    }
    ++v8;
  }
  while ( !v7 );
  return v7;
}
