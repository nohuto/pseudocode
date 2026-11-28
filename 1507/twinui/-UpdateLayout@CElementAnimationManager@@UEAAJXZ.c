/*
 * XREFs of ?UpdateLayout@CElementAnimationManager@@UEAAJXZ @ 0x180131670
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802F4450 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 */

__int64 __fastcall CElementAnimationManager::UpdateLayout(CElementAnimationManager *this)
{
  int v1; // ebp
  int v3; // esi
  __int64 v4; // r14
  _QWORD *v6; // r12

  v1 = 0;
  if ( !*((_BYTE *)this + 48) )
  {
    v3 = *((_DWORD *)this + 6) - 1;
    v4 = 8LL * v3;
    do
    {
      if ( v3 < 0 )
        break;
      v6 = (_QWORD *)((char *)this + 16);
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + *((_QWORD *)this + 2)) + 104LL))(*(_QWORD *)(v4 + *((_QWORD *)this + 2))) == 2 )
        v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + *v6) + 160LL))(*(_QWORD *)(v4 + *v6));
      if ( v1 >= 0
        && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + *v6) + 104LL))(*(_QWORD *)(v4 + *v6)) == 4 )
      {
        v1 = CTSimpleArray<Microsoft::WRL::ComPtr<IElementAnimationGroup>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>>::RemoveAt(
               (char *)this + 16,
               v3);
      }
      --v3;
      v4 -= 8LL;
    }
    while ( v1 >= 0 );
  }
  return (unsigned int)v1;
}
