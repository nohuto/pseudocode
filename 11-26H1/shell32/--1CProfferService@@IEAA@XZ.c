/*
 * XREFs of ??1CProfferService@@IEAA@XZ @ 0x18009379C
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18009351C (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CNavigationSite@@UEAA@XZ @ 0x18032299C (--1CNavigationSite@@UEAA@XZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804D2E38 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     _CNavigationSite::CNavigationSite_::_1_::dtor$0 @ 0x1805CD120 (_CNavigationSite--CNavigationSite_--_1_--dtor$0.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$0 @ 0x1805CDB5A (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18002EFFC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CProfferService::~CProfferService(CProfferService *this)
{
  unsigned __int64 v1; // rdi
  __int64 *v3; // rcx
  __int64 v4; // rcx

  v1 = 0LL;
  for ( *(_QWORD *)this = &CProfferService::`vftable'; v1 < *((_QWORD *)this + 2); ++v1 )
  {
    v3 = (__int64 *)(*((_QWORD *)this + 1) + 32 * v1);
    if ( v3 )
    {
      v4 = *v3;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 8);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 8);
}
