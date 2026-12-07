/*
 * XREFs of ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
        CStatusBarPropertyStore *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  int inited; // ebx
  PWSTR v9; // rbx
  HLOCAL v10; // rdi
  HLOCAL hMem; // [rsp+30h] [rbp-81h] BYREF
  HLOCAL v12; // [rsp+38h] [rbp-79h] BYREF
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  _BYTE v14[128]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)&a5->vt = 0LL;
  a5->bstrblobVal.pData = 0LL;
  AddCommas(a3, (__int64)v14, 64LL);
  hMem = 0LL;
  LocalFree(0LL);
  inited = SHFormatResMessageArgAlloc(g_hinst, a2, (WCHAR *)&hMem, v14);
  if ( inited >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      inited = PSFormatForDisplayAlloc(&PKEY_Size, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( inited >= 0 )
      {
        v12 = 0LL;
        v9 = ppszDisplay;
        v10 = hMem;
        LocalFree(0LL);
        inited = SHFormatResMessageArgAlloc(g_hinst, 0x9544u, (WCHAR *)&v12, v10, v9);
        if ( inited >= 0 )
        {
          inited = InitPropVariantFromString((const unsigned __int16 *)v12, a5);
        }
        LocalFree(v12);
      }
      CoTaskMemFree(ppszDisplay);
    }
    else
    {
      inited = InitPropVariantFromString((const unsigned __int16 *)hMem, a5);
    }
  }
  LocalFree(hMem);
  return (unsigned int)inited;
}
