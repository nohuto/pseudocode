/*
 * XREFs of ?_AddSeparator@CLauncherTipContextMenu@@AEAAXXZ @ 0x180373948
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1803740A4 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA?AV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@XZ @ 0x180371BAC (--$CreateRefCountedObj@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@YA-AV-$ComPtr@V-$CRefC.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CLauncherTipContextMenu::_AddSeparator(CLauncherTipContextMenu *this)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  CreateRefCountedObj<CLauncherTipContextMenu::LauncherTipMenuCommand>(&v6);
  v2 = v6;
  if ( v6 )
  {
    v3 = (_QWORD *)((char *)this + 144);
    *(_BYTE *)(v6 + 8) = 1;
    v4 = v3[1];
    if ( v4 != v3[3]
      || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                v3,
                v4 + 1) >= 0 )
    {
      v5 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v5 )
      {
        *v5 = v2;
        Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
