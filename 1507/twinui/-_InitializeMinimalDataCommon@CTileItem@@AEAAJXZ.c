/*
 * XREFs of ?_InitializeMinimalDataCommon@CTileItem@@AEAAJXZ @ 0x180333318
 * Callers:
 *     ?_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z @ 0x18033311C (-_InitializeMinimalData@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@@Z.c)
 *     ?_InitializeMinimalDataFromCache@CTileItem@@AEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180333434 (-_InitializeMinimalDataFromCache@CTileItem@@AEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 * Callees:
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CTileItem::_InitializeMinimalDataCommon(CTileItem *this)
{
  int v2; // eax
  bool v3; // cf
  CDefaultUILangugageCache *v4; // rcx

  *((_DWORD *)this + 34) = 0;
  if ( *((_BYTE *)this + 355) )
    *((_DWORD *)this + 28) |= 0x1C00u;
  else
    *((_DWORD *)this + 28) |= 0x2501u;
  if ( !*((_BYTE *)this + 355) || (unsigned int)(*((_DWORD *)this + 85) - 4) <= 1 || *((_DWORD *)this + 84) )
  {
    *((_DWORD *)this + 28) |= 0x101u;
    *(_WORD *)((char *)this + 361) = 257;
  }
  v2 = *((_DWORD *)this + 85);
  if ( v2 == 1 )
  {
    *((_DWORD *)this + 32) = 1;
  }
  else if ( v2 > 1 )
  {
    if ( v2 <= 3 )
    {
      *((_DWORD *)this + 32) = (*((_BYTE *)this + 355) != 0) + 1;
    }
    else if ( v2 <= 5 )
    {
      v3 = *((_BYTE *)this + 355) != 0;
      *((_DWORD *)this + 33) = 0;
      *((_DWORD *)this + 32) = v3 + 4;
    }
  }
  if ( *((_BYTE *)this + 356) && *((_BYTE *)this + 357) )
    *((_DWORD *)this + 28) |= 0x2000u;
  if ( *((_DWORD *)this + 84) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
    *((_QWORD *)this + 11) = -1LL;
    *((_QWORD *)this + 12) = -1LL;
    CDefaultUILangugageCache::GetCachedDefaultUILanguage(v4, (unsigned __int16 **)this + 10);
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 56,
           (__int64)&pszStr1,
           0xFFFFFFFFFFFFFFFFuLL);
}
