/*
 * XREFs of SHSetUserPictureBytes
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z
 * Callees:
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHCreateUserPictureFromPictureBytes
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
  __int64 v12; // r8
  void *v13; // rdi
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
    v13 = pv;
    AccountProps = v11;
    if ( v11 >= 0 )
    {
      pv = 0LL;
      AccountProps = _GetAccountProps(a1, (struct IPropertyStore **)&pv, v12);
      if ( AccountProps >= 0 )
      {
        memset(&ppropvar, 0, sizeof(ppropvar));
        if ( !v13 || (AccountProps = InitPropVariantFromBuffer(v13, cb, &ppropvar), ppropvar.vt = 65, AccountProps >= 0) )
        {
          AccountProps = (*(__int64 (__fastcall **)(void *, void *, PROPVARIANT *))(*(_QWORD *)pv + 48LL))(
                           pv,
                           &PKEY_SAM_UserPicture,
                           &ppropvar);
          if ( AccountProps >= 0 )
          {
            AccountProps = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)pv + 56LL))(pv);
          }
          PropVariantClear(&ppropvar);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)pv + 16LL))(pv);
      }
    }
    LocalFree(v13);
    if ( !v10 )
    {
      CoUninitialize();
    }
  }
  return (unsigned int)AccountProps;
}
