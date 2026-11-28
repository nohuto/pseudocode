/*
 * XREFs of ?GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z @ 0x1803319B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     Template_zz @ 0x180062B00 (Template_zz.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18020C394 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?GetFileUriPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x180323DEC (-GetFileUriPrefix@TileUtils@@YAPEBGPEAH@Z.c)
 *     ?GetMSAppDataPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x180323E08 (-GetMSAppDataPrefix@TileUtils@@YAPEBGPEAH@Z.c)
 *     ?GetMSAppxPrefix@TileUtils@@YAPEBGPEAH@Z @ 0x18032612C (-GetMSAppxPrefix@TileUtils@@YAPEBGPEAH@Z.c)
 *     ?_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803328AC (-_GetPropertyStoreForDefaultXML@CTileItem@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?_GetTemplateNameAndImagePath@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@PEAPEBG1PEAPEAG@Z @ 0x180332994 (-_GetTemplateNameAndImagePath@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@PEAPEBG1PEAPEAG@Z.c)
 */

__int64 __fastcall CTileItem::GetDefaultAppSpaceXml(const wchar_t **this, struct IStream **a2)
{
  struct IStream **v3; // r15
  int PropertyStoreForDefaultXML; // ebx
  int TemplateNameAndImagePath; // eax
  int *v6; // rdx
  WCHAR *v7; // rdi
  char v8; // r13
  const WCHAR *MSAppxPrefix; // rsi
  int *v10; // rdx
  const WCHAR *MSAppDataPrefix; // r15
  int *v12; // rdx
  const WCHAR *FileUriPrefix; // r12
  int v14; // r10d
  int v15; // r9d
  int v16; // r10d
  int v17; // r9d
  int v18; // r10d
  int v19; // r9d
  BYTE *v20; // rsi
  unsigned __int16 *v21; // rsi
  int v22; // eax
  int v23; // eax
  int v24; // eax
  UINT v25; // edi
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  int cchCount2[2]; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  BYTE *pInit; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  struct IPropertyStore *v33; // [rsp+60h] [rbp-A0h] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  int cchCount1; // [rsp+6Ch] [rbp-94h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v37; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v38; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v39[8]; // [rsp+88h] [rbp-78h] BYREF
  struct IStream **v40; // [rsp+90h] [rbp-70h]
  WCHAR Dst[264]; // [rsp+A0h] [rbp-60h] BYREF

  v40 = a2;
  *a2 = 0LL;
  v3 = a2;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
  PropertyStoreForDefaultXML = CTileItem::_GetPropertyStoreForDefaultXML((CTileItem *)this, &v33);
  if ( PropertyStoreForDefaultXML >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v39, v33);
    lpString2 = 0LL;
    *(_QWORD *)cchCount2 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    *(_QWORD *)cchCount2 = -1LL;
    v29 = -1LL;
    TemplateNameAndImagePath = CTileItem::_GetTemplateNameAndImagePath(
                                 (CTileItem *)this,
                                 (const struct CPropertyStoreHelper *)v39,
                                 (const unsigned __int16 **)&v37,
                                 (const unsigned __int16 **)&v38,
                                 (unsigned __int16 **)&lpString2);
    v7 = (WCHAR *)lpString2;
    PropertyStoreForDefaultXML = TemplateNameAndImagePath;
    v8 = 1;
    if ( TemplateNameAndImagePath >= 0 && lpString2 && *lpString2 )
    {
      MSAppxPrefix = TileUtils::GetMSAppxPrefix((TileUtils *)&cchCount1, v6);
      MSAppDataPrefix = TileUtils::GetMSAppDataPrefix((TileUtils *)&v36, v10);
      FileUriPrefix = TileUtils::GetFileUriPrefix((TileUtils *)&v34, v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
      v14 = cchCount1;
      if ( cchCount1 >= cchCount2[0] )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
        v15 = cchCount2[0];
      }
      else
      {
        v15 = cchCount1;
      }
      v7 = (WCHAR *)lpString2;
      if ( CompareStringOrdinal(MSAppxPrefix, v14, lpString2, v15, 1) != 2 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
        v16 = v36;
        if ( v36 >= cchCount2[0] )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
          v17 = cchCount2[0];
        }
        else
        {
          v17 = v36;
        }
        v7 = (WCHAR *)lpString2;
        if ( CompareStringOrdinal(MSAppDataPrefix, v16, lpString2, v17, 1) != 2 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
          v18 = v34;
          if ( v34 >= cchCount2[0] )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
            v19 = cchCount2[0];
          }
          else
          {
            v19 = v34;
          }
          v7 = (WCHAR *)lpString2;
          if ( CompareStringOrdinal(FileUriPrefix, v18, lpString2, v19, 1) != 2 )
          {
            pInit = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            PropertyStoreForDefaultXML = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                           (__int64)&pInit,
                                           (__int64)MSAppxPrefix,
                                           0xFFFFFFFFFFFFFFFFuLL);
            if ( PropertyStoreForDefaultXML >= 0 )
            {
              PropertyStoreForDefaultXML = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                                             (__int64)&pInit,
                                             &lpString2);
              if ( PropertyStoreForDefaultXML >= 0 )
              {
                v20 = pInit;
                pInit = 0LL;
                v32 = 0LL;
                v31 = 0LL;
                if ( v7 )
                  CoTaskMemFree(v7);
                v7 = (WCHAR *)v20;
                lpString2 = (LPCWCH)v20;
                v29 = -1LL;
                *(_QWORD *)cchCount2 = -1LL;
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pInit);
          }
        }
      }
    }
    else
    {
      if ( *((_BYTE *)this + 355) )
      {
        v8 = 0;
        v21 = L"name";
LABEL_42:
        pInit = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        if ( v8 )
          v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (wchar_t **)&pInit,
                  word_180691360,
                  v37,
                  v21,
                  v7);
        else
          v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (wchar_t **)&pInit,
                  word_180691440,
                  v37,
                  v21);
        PropertyStoreForDefaultXML = v24;
        if ( v24 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pInit);
          v25 = 2 * v31;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_zz((unsigned int)v31, &Tile_DefaultAppSpaceXML, this[3], (const wchar_t *)pInit);
          *v3 = SHCreateMemStream(pInit, v25);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pInit);
        goto LABEL_50;
      }
      if ( !lpString2 || !*lpString2 )
      {
        v22 = *((_DWORD *)this + 34);
        if ( (v22 & 1) != 0 && !*((_DWORD *)this + 33)
          || (v22 & 0x20) != 0 && *((_DWORD *)this + 33) == 1
          || (v22 & 0x80u) != 0 && *((_DWORD *)this + 33) == 2 )
        {
          v21 = L"all";
        }
        else
        {
          v21 = L"logo";
        }
        memset_0(Dst, 0, 0x208uLL);
        if ( !ExpandEnvironmentStringsW(L"file:///%SystemRoot%\\system32\\@TileEmpty1x1Image.png", Dst, 0x104u) )
        {
          PropertyStoreForDefaultXML = ResultFromKnownLastError();
          if ( PropertyStoreForDefaultXML < 0 )
            goto LABEL_50;
        }
        v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)&lpString2,
                (__int64)Dst,
                0xFFFFFFFFFFFFFFFFuLL);
        v7 = (WCHAR *)lpString2;
        PropertyStoreForDefaultXML = v23;
LABEL_40:
        if ( PropertyStoreForDefaultXML >= 0 )
        {
          v3 = v40;
          goto LABEL_42;
        }
LABEL_50:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)v39);
        v3 = v40;
        goto LABEL_51;
      }
    }
    v21 = v38;
    goto LABEL_40;
  }
LABEL_51:
  if ( !*v3 )
    PropertyStoreForDefaultXML = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v33);
  return (unsigned int)PropertyStoreForDefaultXML;
}
