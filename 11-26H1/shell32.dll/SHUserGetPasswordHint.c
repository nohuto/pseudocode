/*
 * XREFs of SHUserGetPasswordHint
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IPropertyStore_GetString
 */

__int64 __fastcall SHUserGetPasswordHint(unsigned __int16 *a1, PWSTR *a2)
{
  HRESULT v4; // eax
  HRESULT v5; // esi
  __int64 v6; // r8
  int AccountProps; // ebx
  struct IPropertyStore *v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 && a1 )
  {
    v4 = SHCoInitialize();
    v9 = 0LL;
    v5 = v4;
    AccountProps = _GetAccountProps(a1, &v9, v6);
    if ( AccountProps >= 0 )
    {
      AccountProps = IPropertyStore_GetString((__int64 *)v9, (__int64)&PKEY_SAM_PasswordHint, a2);
      if ( AccountProps < 0 )
      {
        AccountProps = -2147024894;
      }
      ((void (*)(void))v9->lpVtbl->Release)();
    }
    if ( !v5 )
    {
      CoUninitialize();
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
