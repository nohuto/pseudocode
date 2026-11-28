/*
 * XREFs of IPropertyStore_GetBool @ 0x1801EF4D0
 * Callers:
 *     ?SHIsAccountPasswordBlank@@YA_NPEBG@Z @ 0x1801ED51C (-SHIsAccountPasswordBlank@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     PropVariantClear_0 @ 0x18000DDCC (PropVariantClear_0.c)
 */

__int64 __fastcall IPropertyStore_GetBool(__int64 a1, __int64 a2, BOOL *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+58h] [rbp+10h] BYREF
  int v8; // [rsp+5Ch] [rbp+14h]

  v8 = HIDWORD(a2);
  pfRet = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &PKEY_SAM_PasswordIsEmpty,
         &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v4 = -2147023728;
    PropVariantClear_0(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v4;
}
