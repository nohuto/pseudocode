/*
 * XREFs of ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0
 * Callers:
 *     ?NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x1802F49A0 (-NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAUIGridLayout@@@Z @ 0x1802F4DE4 (-StartRearranging@CGroupRearrangePreview@@QEAAXPEAVCGridGroup@@PEAV-$CSimpleHashTable@_KPEAVCGri.c)
 *     ?_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F56BC (-_EnableGroupActions@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 *     ?_GetGroups@CTileRearrangeEngine@@AEAAPEAV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@XZ @ 0x1802F57D4 (-_GetGroups@CTileRearrangeEngine@@AEAAPEAV-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPo.c)
 *     ?_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z @ 0x1802F5CCC (-_LayerRearrangingGroupTiles@CGroupRearrangeEngine@@AEAAX_N@Z.c)
 *     ?_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z @ 0x1802F5FB4 (-_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ @ 0x1802F60E8 (-_UpdateDropEffectHint@CGroupRearrangeEngine@@AEAAXXZ.c)
 */

__int64 __fastcall CGroupRearrangeEngine::_HandleStart(
        CGroupRearrangeEngine *this,
        struct CGridGroup *a2,
        const struct tagPOINT *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 Groups; // rax

  *((_QWORD *)this + 7) = a2;
  CGroupRearrangeEngine::_LayerRearrangingGroupTiles(this, 1);
  CGroupRearrangeEngine::_EnableGroupActions(this, 0);
  LOBYTE(v6) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 3) + 128LL))(*((_QWORD *)this + 3), v6);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 192LL))(*((_QWORD *)this + 3), 0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 248LL))(
    *((_QWORD *)this + 6),
    *((_QWORD *)a2 + 30));
  v7 = *((_QWORD *)this + 4);
  Groups = CTileRearrangeEngine::_GetGroups((__int64)this);
  CGroupRearrangePreview::StartRearranging((__int64)this + 64, a2, Groups, v7);
  *((_DWORD *)this + 38) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 64LL))(*((_QWORD *)this + 3));
  CGroupRearrangeEngine::_TriggerDragAnimation(this, a3);
  CGroupRearrangeEngine::_UpdateDropEffectHint(this);
  return 0LL;
}
