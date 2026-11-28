/*
 * XREFs of ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1802B0E44
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x1802B0950 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_RegGetInt@CRTFPreviewHandler@@AEAAKPEAUHKEY__@@PEBGK@Z @ 0x1802B11B0 (-_RegGetInt@CRTFPreviewHandler@@AEAAKPEAUHKEY__@@PEBGK@Z.c)
 *     ?_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1802B1230 (-_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::_GetNotepadFont(CRTFPreviewHandler *this, HFONT *a2)
{
  unsigned int Error; // edi
  HGDIOBJ StockObject; // rax
  HDC DC; // rsi
  LSTATUS v6; // eax
  HKEY v7; // rbx
  CRTFPreviewHandler *v8; // rcx
  CRTFPreviewHandler *v9; // rcx
  CRTFPreviewHandler *v10; // rcx
  CRTFPreviewHandler *v11; // rcx
  CRTFPreviewHandler *v12; // rcx
  CRTFPreviewHandler *v13; // rcx
  CRTFPreviewHandler *v14; // rcx
  CRTFPreviewHandler *v15; // rcx
  CRTFPreviewHandler *v16; // rcx
  CRTFPreviewHandler *v17; // rcx
  CRTFPreviewHandler *v18; // rcx
  CRTFPreviewHandler *v19; // rcx
  int Int; // ebx
  int DeviceCaps; // eax
  CRTFPreviewHandler *v22; // rcx
  const unsigned __int16 *v23; // r8
  const unsigned __int16 *v24; // r9
  HFONT v25; // rax
  REGSAM samDesired; // [rsp+28h] [rbp-D8h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  LOGFONTW lf; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pv[8]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v31; // [rsp+C8h] [rbp-38h]
  unsigned int v32; // [rsp+CCh] [rbp-34h]
  unsigned int v33; // [rsp+D0h] [rbp-30h]
  unsigned __int8 v34; // [rsp+D4h] [rbp-2Ch]
  unsigned __int8 v35; // [rsp+D5h] [rbp-2Bh]
  unsigned __int8 v36; // [rsp+D6h] [rbp-2Ah]
  unsigned __int8 v37; // [rsp+D7h] [rbp-29h]
  unsigned __int8 v38; // [rsp+D8h] [rbp-28h]
  unsigned __int8 v39; // [rsp+D9h] [rbp-27h]
  unsigned __int8 v40; // [rsp+DAh] [rbp-26h]
  unsigned __int8 v41; // [rsp+DBh] [rbp-25h]

  Error = 0;
  *a2 = 0LL;
  StockObject = GetStockObject(16);
  if ( StockObject && GetObjectW(StockObject, 92, pv) && (DC = GetDC(0LL)) != 0LL )
  {
    v6 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Notepad", 0, 0LL, 0, 0x20019u, 0LL, &phkResult, 0LL);
    v7 = phkResult;
    lf.lfHeight = 0;
    if ( v6 )
      v7 = 0LL;
    phkResult = v7;
    memset_0(&lf.lfWidth, 0, 0x58uLL);
    lf.lfWidth = 0;
    lf.lfEscapement = CRTFPreviewHandler::_RegGetInt(v8, v7, L"lfEscapement", v31);
    lf.lfOrientation = CRTFPreviewHandler::_RegGetInt(v9, phkResult, L"lfOrientation", v32);
    lf.lfWeight = CRTFPreviewHandler::_RegGetInt(v10, phkResult, L"lfWeight", v33);
    lf.lfItalic = CRTFPreviewHandler::_RegGetInt(v11, phkResult, L"lfItalic", v34);
    lf.lfUnderline = CRTFPreviewHandler::_RegGetInt(v12, phkResult, L"lfUnderline", v35);
    lf.lfStrikeOut = CRTFPreviewHandler::_RegGetInt(v13, phkResult, L"lfStrikeOut", v36);
    lf.lfCharSet = CRTFPreviewHandler::_RegGetInt(v14, phkResult, L"lfCharSet", v37);
    lf.lfOutPrecision = CRTFPreviewHandler::_RegGetInt(v15, phkResult, L"lfOutPrecision", v38);
    lf.lfClipPrecision = CRTFPreviewHandler::_RegGetInt(v16, phkResult, L"lfClipPrecision", v39);
    lf.lfQuality = CRTFPreviewHandler::_RegGetInt(v17, phkResult, L"lfQuality", v40);
    lf.lfPitchAndFamily = CRTFPreviewHandler::_RegGetInt(v18, phkResult, L"lfPitchAndFamily", v41);
    Int = CRTFPreviewHandler::_RegGetInt(v19, phkResult, L"iPointSize", 0x64u);
    DeviceCaps = GetDeviceCaps(DC, 90);
    lf.lfHeight = -MulDiv(Int, DeviceCaps, 720);
    CRTFPreviewHandler::_RegGetString(v22, phkResult, v23, v24, lf.lfFaceName, samDesired);
    v25 = CreateFontIndirectW(&lf);
    *a2 = v25;
    if ( !v25 )
      Error = ResultFromKnownLastError();
    ReleaseDC(0LL, DC);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return Error;
}
