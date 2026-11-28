/*
 * XREFs of ??1CGlobalRudeWindowManager@@MEAA@XZ @ 0x180106BF4
 * Callers:
 *     ??_GCGlobalRudeWindowManager@@MEAAPEAXI@Z @ 0x180106BBC (--_GCGlobalRudeWindowManager@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  unsigned __int64 v1; // rsi
  _QWORD *v2; // r14
  __int64 v4; // r15
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rsi

  v1 = 0LL;
  *(_QWORD *)this = &CGlobalRudeWindowManager::`vftable'{for `CImmersiveShellComponentWithSite'};
  v2 = (_QWORD *)((char *)this + 144);
  *((_QWORD *)this + 2) = &CGlobalRudeWindowManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IGlobalRudeWindowManager,IGlobalRudeWindowManagerPriv,IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 8) = &CGlobalRudeWindowManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManager,Microsoft::WRL::Details::InterfaceList<IGlobalRudeWindowManagerPriv,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &CGlobalRudeWindowManager::`vftable'{for `IGlobalRudeWindowManagerPriv'};
  *((_QWORD *)this + 10) = &CGlobalRudeWindowManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( *((_QWORD *)this + 19) )
  {
    do
    {
      v4 = *(_QWORD *)(*v2 + 8 * v1);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)(*v2 + 8 * v1));
      ++v1;
    }
    while ( v1 < v2[1] );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll(v2);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll(v2);
  v5 = (void *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_DWORD *)this + 23) = -1073741823;
  *((_QWORD *)this + 2) = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 3) = &CImmersiveShellComponent::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  v6 = (void *)*((_QWORD *)this + 4);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 4) = 0LL;
  }
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v8 = *((_QWORD *)this + 1);
  if ( v8 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
}
