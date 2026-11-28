/*
 * XREFs of ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C
 * Callers:
 *     ??_ECGroupShaper@GridGrouping@@EEAAPEAXI@Z @ 0x180124750 (--_ECGroupShaper@GridGrouping@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8 (-RemoveAll@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VC.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCGroup@GridGrouping@@@@@@QEAAXXZ @ 0x18005B2E4 (-RemoveAll@-$CTSimpleArray@PEAVCGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCGroup@G.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C694C (-InternalRelease@-$ComPtr@UIVirtualDesktopLock@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ @ 0x18012005C (-InternalRelease@-$ComPtr@UIGridSQMRecorder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1801232C8 (-InternalRelease@-$ComPtr@UITileModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x180124164 (-_ResetCache@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801247F0 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-$.c)
 *     ?Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ @ 0x1801248A0 (-Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ.c)
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801248E4 (-RemoveAll@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ @ 0x18013094C (-InternalRelease@-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall GridGrouping::CGroupShaper::~CGroupShaper(GridGrouping::CGroupShaper *this)
{
  volatile int *v2; // rdx
  volatile int *v3; // rdx
  volatile int *v4; // rdx
  unsigned int i; // ecx
  _DWORD *v6; // rax

  *(_QWORD *)this = &GridGrouping::CGroupShaper::`vftable'{for `ITileItemDataSourceSink'};
  *((_QWORD *)this + 1) = &GridGrouping::CGroupShaper::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  GridGrouping::CGroupShaper::_Reset(this);
  GridGrouping::CGroupShaper::_ResetCache(this);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 456);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 424);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 392);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 360);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 328);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 296);
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 264);
  CTSimpleArray<GridGrouping::CGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CGroup *>>::RemoveAll((__int64)this + 224);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 26, v2);
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((char *)this + 200);
  if ( *((_QWORD *)this + 19) )
  {
    for ( i = 0; i < *((_DWORD *)this + 35); ++i )
    {
      v6 = (_DWORD *)(*((_QWORD *)this + 19) + 16LL * i);
      if ( *v6 == 1 )
      {
        *v6 = 2;
        ++*((_DWORD *)this + 36);
        --*((_DWORD *)this + 34);
      }
    }
    LocalFree(*((HLOCAL *)this + 19));
    *((_QWORD *)this + 19) = 0LL;
  }
  *((_DWORD *)this + 34) = 0;
  GridGrouping::CSubGroupIdGenerator::Reset((GridGrouping::CGroupShaper *)((char *)this + 104));
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 112);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 13, v3);
  Microsoft::WRL::ComPtr<IGridSQMRecorder>::InternalRelease((__int64 *)this + 12);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<IVirtualDesktopLock>::InternalRelease((__int64 *)this + 10, v4);
  CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 56);
  Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::InternalRelease((char *)this + 40);
  Microsoft::WRL::ComPtr<ITileItemDataSourceSink>::InternalRelease((char *)this + 32);
  Microsoft::WRL::ComPtr<ITileModel>::InternalRelease((CTileModel **)this + 3);
  *((_DWORD *)this + 5) = -1073741823;
}
