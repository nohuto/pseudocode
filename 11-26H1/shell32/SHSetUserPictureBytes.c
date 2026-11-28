/*
 * XREFs of SHSetUserPictureBytes @ 0x180536328
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18035CED8 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1801D76B4 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     SHCreateUserPictureFromPictureBytes @ 0x180535BB8 (SHCreateUserPictureFromPictureBytes.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHSetUserPictureBytes(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        const void *a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  int AccountProps; // ebx
  HRESULT v10; // r12d
  int v11; // eax
  void *v12; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  PROPVARIANT ppropvar; // [rsp+38h] [rbp-18h] BYREF
  UINT cb; // [rsp+80h] [rbp+30h] BYREF

  AccountProps = -2147024809;
  if ( a1 )
  {
    v10 = SHCoInitialize();
    pv = 0LL;
    cb = 0;
    v11 = SHCreateUserPictureFromPictureBytes(a2, a3, a4, a5, &pv, &cb);
    v12 = pv;
    AccountProps = v11;
    if ( v11 >= 0 )
    {
      pv = 0LL;
      AccountProps = _GetAccountProps(a1, (struct IPropertyStore **)&pv);
      if ( AccountProps >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        if ( !v12 || (AccountProps = InitPropVariantFromBuffer(v12, cb, &ppropvar), ppropvar.vt = 65, AccountProps >= 0) )
        {
          AccountProps = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)pv + 48LL))(
                           pv,
                           &PKEY_SAM_UserPicture,
                           &ppropvar);
          if ( AccountProps >= 0 )
            AccountProps = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 56LL))(pv);
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    LocalFree(v12);
    if ( !v10 )
      CoUninitialize();
  }
  return (unsigned int)AccountProps;
}
