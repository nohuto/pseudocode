/*
 * XREFs of ?_GetNotepadFont@CRTFPreviewHandler@@AEAAJPEAPEAUHFONT__@@@Z @ 0x18045511C
 * Callers:
 *     ?Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z @ 0x180454B70 (-Initialize@CRTFPreviewHandler@@UEAAJPEAUIStream@@K@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800694B0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134AD8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRTFPreviewHandler::_GetNotepadFont(CRTFPreviewHandler *this, HFONT *a2)
{
  HGDIOBJ StockObject; // rbx
  HDC DC; // rdi
  HKEY *phkResult; // rax
  LSTATUS ValueW; // ebx
  LSTATUS v7; // eax
  int DeviceCaps; // eax
  HFONT v9; // rax
  unsigned int Error; // ebx
  int nNumber; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  DWORD v15[3]; // [rsp+54h] [rbp-ACh] BYREF
  LOGFONTW lf; // [rsp+60h] [rbp-A0h] BYREF
  _OWORD pv[4]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v18[2]; // [rsp+100h] [rbp+0h]

  *a2 = 0LL;
  StockObject = GetStockObject(16);
  if ( !StockObject )
    return (unsigned int)ResultFromKnownLastError();
  memset_0(pv, 0, 0x5CuLL);
  if ( !GetObjectW(StockObject, 92, pv) )
    return (unsigned int)ResultFromKnownLastError();
  DC = GetDC(0LL);
  if ( !DC )
    return (unsigned int)ResultFromKnownLastError();
  *(_OWORD *)&lf.lfHeight = pv[0];
  *(_OWORD *)&lf.lfWeight = pv[1];
  *(_OWORD *)&lf.lfFaceName[2] = pv[2];
  *(_OWORD *)&lf.lfFaceName[10] = pv[3];
  *(_OWORD *)&lf.lfFaceName[18] = v18[0];
  *(_OWORD *)&lf.lfFaceName[24] = *(_OWORD *)((char *)v18 + 12);
  nNumber = 0;
  hkey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Notepad\\DefaultFonts", 0, 0x20019u, phkResult) )
  {
    v7 = 1;
LABEL_8:
    wcscpy(lf.lfFaceName, L"LucidaConsole");
    goto LABEL_9;
  }
  pcbData = 64;
  ValueW = RegGetValueW(hkey, 0LL, L"lfFaceName", 2u, 0LL, lf.lfFaceName, &pcbData);
  v15[0] = 4;
  v7 = RegGetValueW(hkey, 0LL, L"iPointSize", 0x18u, 0LL, &nNumber, v15);
  if ( ValueW )
    goto LABEL_8;
LABEL_9:
  if ( v7 )
    nNumber = 100;
  DeviceCaps = GetDeviceCaps(DC, 90);
  lf.lfHeight = -MulDiv(nNumber, DeviceCaps, 720);
  v9 = CreateFontIndirectW(&lf);
  *a2 = v9;
  if ( v9 )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  ReleaseDC(0LL, DC);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return Error;
}
