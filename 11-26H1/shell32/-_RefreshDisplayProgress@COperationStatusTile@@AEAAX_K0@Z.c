/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1800C8A28
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1800C8B6C (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x1800CD928 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // edi
  double v5; // xmm6_8
  double v6; // xmm0_8
  double v7; // xmm6_8
  double Next; // xmm0_8
  bool v9; // bl

  v3 = *((_DWORD *)this + 54);
  if ( !a2 || v3 == 5 || v3 == 2 )
  {
    v9 = 0;
    if ( a2 || v3 != 10 )
      goto LABEL_11;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 48LL))(*((_QWORD *)this + 45));
LABEL_15:
    COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4LL);
    goto LABEL_11;
  }
  if ( v3 == 10 )
  {
    v7 = DOUBLE_1000_0;
  }
  else
  {
    if ( 1000 * a2 < 0 )
      v5 = (double)(int)((unsigned __int64)(1000 * a2) >> 1) + (double)(int)((unsigned __int64)(1000 * a2) >> 1);
    else
      v5 = (double)(1000 * (int)a2);
    if ( a3 < 0 )
      v6 = (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1)) + (double)(int)(a3 & 1 | ((unsigned __int64)a3 >> 1));
    else
      v6 = (double)(int)a3;
    v7 = fmin(v5 / v6, 990.0);
  }
  Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 67), v7);
  *((_DWORD *)this + 125) = (int)Next;
  v9 = (int)v7 != (int)Next;
  if ( (int)Next == 1000 && v3 == 10 )
    goto LABEL_15;
LABEL_11:
  *((_BYTE *)this + 504) = v9;
}
