/*
 * XREFs of ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1803E3D7C
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803E6728 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z @ 0x180596EC0 (-CanPinApp@CAppResolver@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180045B7C (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        LARGE_INTEGER *a3)
{
  __int128 v4; // xmm0
  int v5; // eax
  int FailIf; // ebx
  bool v7; // zf
  __int128 v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+30h] [rbp-30h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-20h] BYREF

  a3->QuadPart = 0LL;
  v4 = *a2;
  v5 = *((_DWORD *)a2 + 4);
  pvar.vt = 0;
  v9 = v4;
  v10 = v5;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, (__int64)&v9, &pvar);
  if ( FailIf >= 0 )
  {
    v7 = pvar.vt == 31;
    a3->QuadPart = 0LL;
    if ( v7 && pvar.hVal.QuadPart )
    {
      *a3 = pvar.hVal;
      memset(&pvar, 0, sizeof(pvar));
    }
    else
    {
      FailIf = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
