/*
 * XREFs of SHUserSetPasswordHint @ 0x1804E4850
 * Callers:
 *     <none>
 * Callees:
 *     SHCoInitialize @ 0x1800C827C (SHCoInitialize.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804E3014 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 */

__int64 __fastcall SHUserSetPasswordHint(unsigned __int16 *a1, __int64 a2)
{
  __int64 v4; // rax
  int AccountProps; // esi
  HRESULT v6; // ebp
  __int64 v7; // r8
  BOOL SecuritySet; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h]
  struct IPropertyStore *v11; // [rsp+60h] [rbp+8h] BYREF

  if ( a1 && a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(a2 + 2 * v4) );
    if ( (unsigned int)(2 * v4) <= 0xFFFF )
    {
      v6 = SHCoInitialize();
      AccountProps = _GetAccountProps(a1, &v11, v7);
      if ( AccountProps >= 0 )
      {
        LOWORD(SecuritySet) = 31;
        v10 = a2;
        AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, BOOL *))v11->lpVtbl->SetValue)(
                         v11,
                         &PKEY_SAM_PasswordHint,
                         &SecuritySet);
        if ( AccountProps >= 0 )
          AccountProps = ((__int64 (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Commit)(v11);
        ((void (__fastcall *)(struct IPropertyStore *))v11->lpVtbl->Release)(v11);
      }
      if ( !v6 )
        CoUninitialize();
    }
    else
    {
      return (unsigned int)-2147023153;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AccountProps;
}
