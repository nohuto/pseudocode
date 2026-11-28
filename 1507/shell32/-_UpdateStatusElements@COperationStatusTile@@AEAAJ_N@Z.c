/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180343BB0
 * Callers:
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x180333430 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180336BE0 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x180336C40 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x180337700 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z @ 0x180331DC0 (-GetCurrentItem@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z @ 0x180335444 (-RefreshCache@COperationStatusTileCache@@QEAAJ_N@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x18033886C (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1803433B0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x18044C778 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180457B0C (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x180484664 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::_UpdateStatusElements(DirectUI::Element **this, char a2)
{
  _DWORD *v2; // rbx
  char v5; // dl
  int refreshed; // ebp
  int v7; // ebx
  char v8; // r14
  __int64 v9; // rdx
  struct IShellItem *v10; // rbx
  unsigned __int16 v11; // ax
  ShellItemLink *Descendent; // rax
  struct IShellItem *v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = this + 23;
  CUIDisplayStateMachine::SetOnTimerEvent((CUIDisplayStateMachine *)(this + 26));
  *v2 = 5;
  CUICommandStateMachine::_EvaluateEvent(v2, 0LL);
  v5 = a2 && COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)this);
  refreshed = COperationStatusTileCache::RefreshCache((COperationStatusTileCache *)(this + 52), v5);
  if ( refreshed >= 0 )
  {
    v7 = *((_DWORD *)this + 124);
    v8 = 0;
    refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded((DirectUI::Element ***)this);
    if ( (v7 & 2) != 0 )
    {
      v14 = 0LL;
      refreshed = COperationStatusTileCache::GetCurrentItem((COperationStatusTileCache *)(this + 52), &v14);
      if ( refreshed >= 0 )
      {
        v10 = v14;
        v11 = StrToID(L"eltItemName", v9);
        Descendent = DirectUI::Element::FindDescendent(this[19], v11);
        ShellItemLink::SetTarget(Descendent, v10);
        v8 = 1;
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v14);
      if ( v8 )
        (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[44] + 40LL))(this[44]);
    }
  }
  return (unsigned int)refreshed;
}
