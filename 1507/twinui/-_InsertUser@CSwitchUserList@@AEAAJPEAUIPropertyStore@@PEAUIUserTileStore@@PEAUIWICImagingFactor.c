/*
 * XREFs of ?_InsertUser@CSwitchUserList@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030D47C
 * Callers:
 *     ?Init@CSwitchUserDataEngine@@QEAAJXZ @ 0x18012E264 (-Init@CSwitchUserDataEngine@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_InsertAt@AEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@@@QEAAJAEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@_K@Z @ 0x180243F3C (--$_InsertAt@AEBV-$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@VCSwitchU.c)
 *     ??$BinarySearchEx@VCCompareUserNames@@@?$CTSimpleFixedArray@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@@@@@QEBAJAEBVCCompareUserNames@@AEBV?$ComPtr@VCSwitchUserTile@@@WRL@Microsoft@@PEA_K@Z @ 0x180306FF4 (--$BinarySearchEx@VCCompareUserNames@@@-$CTSimpleFixedArray@V-$ComPtr@VCSwitchUserTile@@@WRL@Mic.c)
 *     ??$Make@VCSwitchUserTile@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSwitchUserTile@@@12@XZ @ 0x180307188 (--$Make@VCSwitchUserTile@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSwitchUserTile@@@12@XZ.c)
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x180307724 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 *     ?_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactory@@@Z @ 0x18030CFFC (-_Initialize@CSwitchUserTile@@AEAAJPEAUIPropertyStore@@PEAUIUserTileStore@@PEAUIWICImagingFactor.c)
 */

__int64 __fastcall CSwitchUserList::_InsertUser(
        CSwitchUserList *this,
        struct IPropertyStore *a2,
        struct IUserTileStore *a3,
        struct IWICImagingFactory *a4)
{
  CSwitchUserTile *v8; // rbx
  int v9; // esi
  __int64 v10; // rdx
  int v11; // eax
  CSwitchUserTile *v13; // [rsp+20h] [rbp-10h] BYREF
  CSwitchUserTile *v14; // [rsp+28h] [rbp-8h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v8 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Details::Make<CSwitchUserTile>(&v14);
  if ( v14 )
  {
    v9 = CSwitchUserTile::_Initialize(v14, a2, a3, a4);
    if ( v9 >= 0 )
    {
      v8 = v14;
      v14 = 0LL;
      v13 = v8;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( v9 >= 0 )
  {
    v11 = *((_DWORD *)v8 + 5);
    if ( (v11 == -1 || v11 != *(_DWORD *)this)
      && (*((_BYTE *)v8 + 17) || !IsOS_OS_DOMAINMEMBER() || *((_BYTE *)v8 + 16)) )
    {
      CTSimpleFixedArray<Microsoft::WRL::ComPtr<CSwitchUserTile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSwitchUserTile>>>::BinarySearchEx<CCompareUserNames>(
        (_QWORD *)this + 1,
        v10,
        (__int64)&v13,
        (unsigned __int64 *)&v14);
      v9 = CTSimpleArray<Microsoft::WRL::ComPtr<CSwitchUserTile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSwitchUserTile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSwitchUserTile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSwitchUserTile>>>::_InsertAt<Microsoft::WRL::ComPtr<CSwitchUserTile> const &>(
             (_QWORD *)this + 1,
             &v13,
             (unsigned __int64)v14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v9;
}
