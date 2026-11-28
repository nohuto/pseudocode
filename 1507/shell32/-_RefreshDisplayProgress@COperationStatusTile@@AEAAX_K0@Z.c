/*
 * XREFs of ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x18034037C
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1803354E0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180342288 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x180457414 (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 */

void __fastcall COperationStatusTile::_RefreshDisplayProgress(COperationStatusTile *this, __int64 a2, __int64 a3)
{
  int v3; // ebx
  bool v4; // bp
  double v6; // xmm6_8
  double v7; // xmm6_8
  double v8; // xmm0_8
  double Next; // xmm0_8

  v3 = *((_DWORD *)this + 52);
  v4 = 0;
  if ( a2 )
  {
    if ( v3 != 5 && v3 != 2 )
    {
      if ( v3 == 10 )
      {
        v6 = DOUBLE_1000_0;
      }
      else
      {
        v7 = (double)(1000 * (int)a2);
        if ( 1000 * a2 < 0 )
          v7 = v7 + 1.844674407370955e19;
        v8 = (double)(int)a3;
        if ( a3 < 0 )
          v8 = v8 + 1.844674407370955e19;
        v6 = v7 / v8;
        if ( v6 >= 990.0 )
          v6 = DOUBLE_990_0;
      }
      Next = CPhysicsSmoother::GetNext(*((CPhysicsSmoother **)this + 68), v6);
      *((_DWORD *)this + 127) = (int)Next;
      v4 = (int)v6 != (int)Next;
      if ( (int)Next == 1000 && v3 == 10 )
        goto LABEL_18;
    }
  }
  else if ( v3 == 10 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 44) + 48LL))(*((_QWORD *)this + 44));
LABEL_18:
    COperationStatusTile::_SetStateMachineOperationTileEvent(this, 4LL);
  }
  *((_BYTE *)this + 512) = v4;
}
