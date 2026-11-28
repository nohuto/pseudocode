/*
 * XREFs of ?AddSubtile@CAppSpace@@QEAAJIPEBG@Z @ 0x18031458C
 * Callers:
 *     ?_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z @ 0x180312AD4 (-_ParseNode_subtile@CAppSpaceXMLParser@@AEAAJPEAUIXmlReader@@II_NPEAGPEA_K@Z.c)
 *     ?AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z @ 0x180314528 (-AddImage@CAppSpace@@QEAAJPEAVCTileImage@@@Z.c)
 *     ?AddText@CAppSpace@@QEAAJPEAVCTileText@@@Z @ 0x180314710 (-AddText@CAppSpace@@QEAAJPEAVCTileText@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@_K@Z @ 0x180217EE0 (--$_InsertAt@$$QEAV-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIAppS.c)
 *     ??$FindEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180314224 (--$FindEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimpleFixedA.c)
 *     ??$Make@VCSubtile@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSubtile@@@12@XZ @ 0x180314290 (--$Make@VCSubtile@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCSubtile@@@12@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180314E9C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 *     ?InternalRelease@?$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ @ 0x180314EAC (-InternalRelease@-$ComPtr@VCSubtile@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FindSubtileById@CAppSpace@@AEAAJIPEAPEAUIAppSpaceSubtile@@@Z @ 0x1803154E0 (-_FindSubtileById@CAppSpace@@AEAAJIPEAPEAUIAppSpaceSubtile@@@Z.c)
 *     ??$BinarySearchEx@V?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@@QEBAJAEBV?$CAppSpaceIdCompare@V?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@AEBV?$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@PEA_K@Z @ 0x180316460 (--$BinarySearchEx@V-$CAppSpaceIdCompare@V-$ComPtr@UIAppSpaceSubtile@@@WRL@Microsoft@@@@@-$CTSimp.c)
 */

__int64 __fastcall CAppSpace::AddSubtile(CAppSpace *this, int a2, const WCHAR *a3)
{
  unsigned int v6; // r14d
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rdx
  unsigned int v10; // edx
  bool v11; // bl
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  CSubtile *v15; // [rsp+38h] [rbp-8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  struct IAppSpaceSubtile *v17; // [rsp+88h] [rbp+48h] BYREF

  LODWORD(v16) = 0;
  v14 = 0LL;
  v17 = 0LL;
  v6 = -2147467259;
  if ( !*((_QWORD *)this + 13) )
  {
    v7 = (__int64 *)Microsoft::WRL::Details::Make<CSubtile>(&v15);
    v8 = 0LL;
    if ( &v16 != v7 )
    {
      v8 = *v7;
      *v7 = 0LL;
    }
    v16 = 0LL;
    v14 = v8;
    Microsoft::WRL::ComPtr<CSubtile>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<CSubtile>::InternalRelease(&v15);
    if ( v8 )
    {
      *(_DWORD *)(v8 + 64) = a2;
      if ( a3 )
      {
        CoTaskMemFree(*(LPVOID *)(v8 + 72));
        SHStrDupW(a3, (LPWSTR *)(v8 + 72));
      }
      v16 = v8;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      v11 = 0;
      if ( (unsigned int)CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::FindEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
                           (_QWORD *)this + 8,
                           v9,
                           (__int64)&v16,
                           &v15) == -2147319765 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        if ( (unsigned int)CAppSpace::_FindSubtileById(this, v10, &v17) == -2147319765 )
          v11 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( v11 )
      {
        if ( *((_QWORD *)this + 13) != v8 )
        {
          Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
          v16 = *((_QWORD *)this + 13);
          *((_QWORD *)this + 13) = v8;
          Microsoft::WRL::ComPtr<CSubtile>::InternalRelease(&v16);
        }
        v16 = *((_QWORD *)this + 13);
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
        CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::BinarySearchEx<CAppSpaceIdCompare<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>(
          (char *)this + 64,
          v12,
          &v16,
          &v15);
        v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppSpaceSubtile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppSpaceSubtile>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppSpaceSubtile> &&>(
               (_QWORD *)this + 8,
               &v16,
               (unsigned __int64)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<CSubtile>::InternalRelease(&v14);
  return v6;
}
