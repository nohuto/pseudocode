/*
 * XREFs of ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5404 (--$s_EnumAdaptor@V_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 *     ?NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z @ 0x1802EB0E0 (-NotifyScalingStatusChanged@CGridTower@@QEAAJW4GRID_SCALING_STATE@@_N11@Z.c)
 *     ?OnGroupChanged@CGridTower@@UEAAXH_N@Z @ 0x1802EB180 (-OnGroupChanged@CGridTower@@UEAAXH_N@Z.c)
 *     ?OnPropertyChanged@CGridTower@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802EB210 (-OnPropertyChanged@CGridTower@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ @ 0x1802EC180 (-_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ.c)
 *     ?SetEnabled@CScaledBehavior@@QEAAX_N@Z @ 0x18057ED54 (-SetEnabled@CScaledBehavior@@QEAAX_N@Z.c)
 */

void __fastcall CGridTower::_UpdateCustomHitTesting(CGridTower *this)
{
  bool v1; // zf
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int128 v4; // [rsp+30h] [rbp-18h]

  v1 = *((_DWORD *)this + 69) == 0;
  v3 = 0LL;
  if ( v1
    && *((_DWORD *)this + 68)
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 26) + 568LL))(
         *((_QWORD *)this + 26),
         *((_QWORD *)this + 31),
         *((unsigned int *)this + 64),
         &v3) >= 0 )
  {
    LODWORD(v4) = (int)(float)(*(float *)&v3 + 0.5);
    DWORD1(v4) = (int)(float)(*((float *)&v3 + 1) + 0.5);
    DWORD2(v4) = (int)(float)(*((float *)&v3 + 2) + 0.5);
    HIDWORD(v4) = (int)(float)(*((float *)&v3 + 3) + 0.5);
    *(_OWORD *)(*((_QWORD *)this + 43) + 32LL) = v4;
    CScaledBehavior::SetEnabled(*((CScaledBehavior **)this + 43), 1);
    CGridTower::_UpdateScaledBoundsForChildren(this);
  }
  else
  {
    CScaledBehavior::SetEnabled(*((CScaledBehavior **)this + 43), 0);
  }
}
