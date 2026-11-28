/*
 * XREFs of SHUserGetPasswordHint @ 0x180536490
 * Callers:
 *     <none>
 * Callees:
 *     IPropertyStore_GetString @ 0x180065C88 (IPropertyStore_GetString.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801D76B4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHUserGetPasswordHint(unsigned __int16 *a1, PWSTR *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // esi
  int AccountProps; // ebx
  struct IPropertyStore *v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = SHCoInitialize();
    v8 = 0LL;
    v5 = v4;
    AccountProps = _GetAccountProps(a1, &v8);
    if ( AccountProps >= 0 )
    {
      AccountProps = IPropertyStore_GetString((__int64 *)v8, (__int64)&PKEY_SAM_PasswordHint, a2);
      if ( AccountProps < 0 )
        AccountProps = -2147024894;
      ((void (*)(void))v8->lpVtbl->Release)();
    }
    if ( !v5 )
      CoUninitialize();
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
