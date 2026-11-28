/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CBDD4
 * Callers:
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800CBDC0 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x1800CD800 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1803F5980 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1803F8420 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x1800CBF54 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x1800CC01C (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CC294 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x1800CD7A8 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x1800CD860 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  int refreshed; // esi
  bool v6; // dl
  int v7; // ebx
  char v8; // bl
  struct IShellItem *v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, struct IShellItem **); // r9
  struct IShellItem *v11; // [rsp+20h] [rbp-38h] BYREF

  CUICommandStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 192));
  if ( a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this) )
  {
    LODWORD(v11) = 7;
LABEL_5:
    refreshed = COperationStatusTileCache::_RefreshCachedValues((char *)this + 408);
    if ( refreshed < 0 )
      return (unsigned int)refreshed;
    *((_DWORD *)this + 122) |= (unsigned int)v11;
    goto LABEL_7;
  }
  LODWORD(v11) = 0;
  refreshed = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem **))(**((_QWORD **)this + 51) + 24LL))(
                *((_QWORD *)this + 51),
                &v11);
  if ( refreshed < 0 )
    return (unsigned int)refreshed;
  v6 = (char)v11;
  if ( (_DWORD)v11 )
    goto LABEL_5;
LABEL_7:
  v7 = *((_DWORD *)this + 122);
  refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(this, v6);
  if ( (v7 & 2) != 0 )
  {
    v8 = 0;
    v9 = 0LL;
    v11 = 0LL;
    refreshed = 0;
    if ( (*((_BYTE *)this + 492) & 2) == 0 )
    {
      refreshed = COperationStatusTileCache::_RefreshCachedValues((char *)this + 408);
      v9 = v11;
    }
    if ( refreshed >= 0 )
    {
      v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItem **))*((_QWORD *)this + 60);
      if ( v10 )
      {
        refreshed = (**v10)(*((_QWORD *)this + 60), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v11);
        v9 = v11;
      }
      *((_DWORD *)this + 122) &= ~2u;
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v9);
        v8 = 1;
        v9 = v11;
      }
    }
    if ( v9 )
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    if ( v8 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
  }
  return (unsigned int)refreshed;
}
