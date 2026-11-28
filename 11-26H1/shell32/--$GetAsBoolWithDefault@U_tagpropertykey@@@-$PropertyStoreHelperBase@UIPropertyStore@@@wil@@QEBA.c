/*
 * XREFs of ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x18013E1F8
 * Callers:
 *     ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x18041AE80 (-Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
        _QWORD *a1,
        __int128 *a2,
        __int64 a3,
        _BYTE *a4)
{
  HRESULT v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-68h] BYREF
  int v8; // [rsp+30h] [rbp-58h]
  BOOL pfRet; // [rsp+40h] [rbp-48h] BYREF
  PROPVARIANT propvarIn; // [rsp+48h] [rbp-40h] BYREF

  *a4 = 0;
  propvarIn.vt = 0;
  v7 = *a2;
  v8 = *((_DWORD *)a2 + 4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, &v7, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
    {
      *a4 = 0;
      pfRet = 0;
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
      if ( v5 >= 0 )
        *a4 = pfRet;
    }
    else
    {
      v5 = -2147023728;
    }
  }
  PropVariantClear(&propvarIn);
  if ( v5 == -2147023728 )
  {
    *a4 = 0;
    return 0;
  }
  return (unsigned int)v5;
}
