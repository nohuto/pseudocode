/*
 * XREFs of ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803CBF60
 * Callers:
 *     <none>
 * Callees:
 *     CalculateHashKey @ 0x18000E44C (CalculateHashKey.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::GetIconLocation(
        CPropertyThumbnailHandler *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  size_t v7; // r13
  HRESULT v8; // ebx
  __int64 v9; // rdi
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int8 *v13; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D0h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  SHSTOCKICONINFO psii; // [rsp+40h] [rbp-C0h] BYREF

  v7 = a4;
  if ( (a2 & 0x20) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else if ( (a2 & 0x40) != 0 )
  {
    psii.cbSize = 544;
    memset_0(&psii.hIcon, 0, 0x218uLL);
    v8 = SHGetStockIconInfo(SIID_DOCNOASSOC, 0, &psii);
    if ( v8 >= 0 )
    {
      *a5 = psii.iIcon;
      return (unsigned int)StringCchCopyW(a3, v7, (char *)psii.szPath);
    }
  }
  else
  {
    v9 = *((_QWORD *)this + 2);
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v10 = -1LL;
    v14 = -1LL;
    v15 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int8 **))(*(_QWORD *)v9 + 136LL))(
           v9,
           &PKEY_ImageParsingName,
           &v13);
    if ( v8 < 0 )
      goto LABEL_13;
    do
      ++v10;
    while ( *(_WORD *)&v13[2 * v10] );
    if ( v10 < 0x11 )
      goto LABEL_13;
    v11 = CalculateHashKey(0x95E729BA2C37FD21uLL, v13, 2 * (int)v10);
    if ( _ui64tow_s(v11, (wchar_t *)a3, v7, 16) )
      v8 = -2147467259;
    if ( v8 < 0 )
    {
LABEL_13:
      v8 = -2147467263;
    }
    else
    {
      *a5 = 0;
      *a6 = 10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  return (unsigned int)v8;
}
