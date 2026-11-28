/*
 * XREFs of ?_GetQueryMatchesPropStore@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyKeyStore@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x18036C1AC
 * Callers:
 *     ?_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z @ 0x18036BDC0 (-_GetMatchingPropsList@CFileSystemPropertyExtractor@@AEAAJPEAPEAUIPropertyDescriptionList@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_MapPKEY@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAU2@@Z @ 0x18036C40C (-_MapPKEY@CFileSystemPropertyExtractor@@AEAAJAEBU_tagpropertykey@@PEAU2@@Z.c)
 */

__int64 __fastcall CFileSystemPropertyExtractor::_GetQueryMatchesPropStore(
        CFileSystemPropertyExtractor *this,
        struct IPropertyKeyStore **a2,
        struct IPropertyDescriptionList **a3)
{
  __int64 v5; // rdi
  int v6; // esi
  int v7; // r14d
  char *v8; // r8
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  CFileSystemPropertyExtractor *v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rdi
  __int64 v15; // [rsp+20h] [rbp-E0h] BYREF
  void *ppv; // [rsp+28h] [rbp-D8h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY pkey; // [rsp+48h] [rbp-B8h] BYREF
  PROPERTYKEY propkey; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszString[64]; // [rsp+80h] [rbp-80h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  v5 = *(_QWORD *)this;
  pvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v5 + 104LL))(
         v5,
         &PKEY_Search_QueryPropertyHits,
         &pvar);
  if ( v6 >= 0 )
  {
    if ( pvar.vt < 2u )
    {
      v6 = 1;
    }
    else
    {
      v15 = 0LL;
      v6 = PSCreatePropertyDescriptionList(&GUID_1c943eb9_337c_46de_a85a_77942b039099, &v15);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( pvar.lVal )
        {
          v6 = 1;
          while ( 1 )
          {
            v8 = *(char **)&pvar.bstrblobVal.pData[8 * v7];
            v9 = -1LL;
            do
              ++v9;
            while ( *(_WORD *)&v8[2 * v9] );
            if ( v9 > 0x27 )
            {
              StringCchCopyW((char *)pszString, 59LL, v8);
              pszString[38] = 32;
              if ( PSPropertyKeyFromString(pszString, &pkey) >= 0 )
                break;
            }
LABEL_18:
            if ( (unsigned int)++v7 >= pvar.lVal )
              goto LABEL_21;
          }
          v10 = 0LL;
          while ( !(unsigned int)operator==(*(__int64 *)((char *)off_18072D588 + v10), (__int64)&pkey) )
          {
            v10 = v12 + 8;
            if ( v10 >= 0x18 )
            {
              if ( (int)CFileSystemPropertyExtractor::_MapPKEY(v11, &pkey, &propkey) >= 0
                && !(unsigned int)operator==((__int64)&propkey, (__int64)&PKEY_Null) )
              {
                ppv = 0LL;
                if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
                  (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v15 + 48LL))(v15, ppv);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
              }
              goto LABEL_18;
            }
          }
        }
      }
      if ( !v6 )
      {
LABEL_21:
        v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyKeyStore **))v15)(
               v15,
               &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
               a2);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyDescriptionList **))v15)(
                 v15,
                 &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                 a3);
      }
      v13 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
