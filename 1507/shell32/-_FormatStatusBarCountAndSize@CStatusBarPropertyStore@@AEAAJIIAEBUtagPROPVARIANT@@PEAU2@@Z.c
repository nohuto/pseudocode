/*
 * XREFs of ?_FormatStatusBarCountAndSize@CStatusBarPropertyStore@@AEAAJIIAEBUtagPROPVARIANT@@PEAU2@@Z @ 0x1800217F0
 * Callers:
 *     ?_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18002178C (-_GetSelectedItemCountAndSize@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180021A70 (-_GetViewItemCount@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     AddCommas64 @ 0x18001C678 (AddCommas64.c)
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1800B78A0 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_FormatStatusBarCountAndSize(
        CStatusBarPropertyStore *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagPROPVARIANT *a4,
        struct tagPROPVARIANT *a5)
{
  int inited; // ebx
  HLOCAL hMem; // [rsp+30h] [rbp-81h] BYREF
  HLOCAL v10; // [rsp+38h] [rbp-79h] BYREF
  PWSTR ppszDisplay; // [rsp+40h] [rbp-71h] BYREF
  unsigned __int16 v12[64]; // [rsp+50h] [rbp-61h] BYREF

  *(_OWORD *)&a5->vt = 0uLL;
  a5->bstrblobVal.pData = 0LL;
  AddCommas64(a3, v12, 0x40u);
  hMem = 0LL;
  LocalFree(0LL);
  inited = SHFormatResMessageArgAlloc((__int64)g_hinst, a2, (__int64)&hMem, v12);
  if ( inited >= 0 )
  {
    if ( a4->vt )
    {
      ppszDisplay = 0LL;
      CoTaskMemFree(0LL);
      inited = PSFormatForDisplayAlloc(&PKEY_Size, a4, PDFF_DEFAULT, &ppszDisplay);
      if ( inited >= 0 )
      {
        v10 = 0LL;
        LocalFree(0LL);
        inited = SHFormatResMessageArgAlloc((__int64)g_hinst, 38212LL, (__int64)&v10, hMem, ppszDisplay);
        if ( inited >= 0 )
          inited = InitPropVariantFromString((const unsigned __int16 *)v10, a5);
        LocalFree(v10);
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
