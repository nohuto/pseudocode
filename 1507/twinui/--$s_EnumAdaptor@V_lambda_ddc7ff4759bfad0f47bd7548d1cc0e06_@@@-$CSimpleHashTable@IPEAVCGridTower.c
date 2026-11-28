/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E5404
 * Callers:
 *     ?UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z @ 0x1802E8374 (-UpdateForZoom@CGridGroup@@QEAAXW4TILE_ZOOM_LEVEL@@M_N1@Z.c)
 * Callees:
 *     ?_UpdateClipping@CGridTower@@AEAAX_N@Z @ 0x1802EBF44 (-_UpdateClipping@CGridTower@@AEAAX_N@Z.c)
 *     ?_UpdateCustomHitTesting@CGridTower@@AEAAXXZ @ 0x1802EC078 (-_UpdateCustomHitTesting@CGridTower@@AEAAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_ddc7ff4759bfad0f47bd7548d1cc0e06_>(
        __int64 a1,
        __int64 a2,
        CGridTower **a3)
{
  CGridTower *v3; // rbx
  int v4; // ecx

  v3 = *a3;
  v4 = *(_DWORD *)(*(_QWORD *)a1 + 600LL);
  if ( v4 != *((_DWORD *)*a3 + 69) )
  {
    *((_DWORD *)v3 + 69) = v4;
    CGridTower::_UpdateClipping(v3, 0);
    CGridTower::_UpdateCustomHitTesting(v3);
  }
  return 1LL;
}
