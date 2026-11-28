/*
 * XREFs of ?_UpdateDisplayRate@COperationStatusTileRateChart@@AEAAXPEA_N0@Z @ 0x1800C94D0
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 * Callees:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x1800C84B0 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 *     ?GetNext@CPhysicsSmoother@@QEAANN@Z @ 0x1800C8B6C (-GetNext@CPhysicsSmoother@@QEAANN@Z.c)
 *     ?_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z @ 0x1800C9708 (-_UpdateWaterlineState@COperationStatusTileRateChart@@AEAANN@Z.c)
 *     ?_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ @ 0x1800C9900 (-_GetRateRescalingFactor@COperationStatusTileRateChart@@AEAANXZ.c)
 *     ?_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z @ 0x1801D2EBC (-_UpdateTargetElement@COperationStatusTileRateChartAccessibilityHelper@@AEAAJPEBG@Z.c)
 *     ?_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z @ 0x1803FEAC4 (-_UpdateAccessibilityCaption@COperationStatusTileRateChartAccessibilityHelper@@AEAAJIN@Z.c)
 */

void __fastcall COperationStatusTileRateChart::_UpdateDisplayRate(
        COperationStatusTileRateChart *this,
        bool *a2,
        bool *a3)
{
  double v4; // xmm6_8
  double v7; // xmm1_8
  double updated; // xmm0_8
  double v9; // xmm1_8
  double RateRescalingFactor; // xmm0_8
  double v11; // xmm6_8
  int v12; // ecx
  ULONGLONG v13; // rbp
  double *v14; // rdi
  unsigned int v15; // r15d
  ULONGLONG v16; // r14
  ULONGLONG TickCount64; // rax
  CPhysicsSmoother *v18; // rcx
  CFilterSmoother *v19; // rcx

  v4 = *((double *)this + 16);
  *a2 = 0;
  *a3 = 0;
  if ( v4 > 0.0 )
  {
    if ( *((_BYTE *)this + 2091) )
    {
      v18 = (CPhysicsSmoother *)*((_QWORD *)this + 266);
      if ( v18 )
        CPhysicsSmoother::GetNext(v18, v4);
      v19 = (CFilterSmoother *)*((_QWORD *)this + 269);
      if ( v19 )
        CFilterSmoother::GetNext(v19, v4);
      if ( *((_QWORD *)this + 266) && *((_QWORD *)this + 269) )
        *((_BYTE *)this + 2091) = 0;
    }
    v7 = *((double *)this + 16);
    *((_QWORD *)this + 18) = *((_QWORD *)this + 17);
    updated = COperationStatusTileRateChart::_UpdateWaterlineState(this, v7);
    v9 = *((double *)this + 18);
    *((double *)this + 17) = updated;
    *a2 = v9 != updated;
    *a3 = 0;
    RateRescalingFactor = COperationStatusTileRateChart::_GetRateRescalingFactor(this);
    v11 = *((double *)this + 17);
    if ( v11 > (1.0 - RateRescalingFactor) * *((double *)this + 7) )
    {
      *a3 = 1;
      *((double *)this + 268) = v11 / ((1.0 - RateRescalingFactor) * 0.7);
    }
    v12 = *((_DWORD *)this + 29);
    if ( *((_DWORD *)this + 28) <= (unsigned int)v12 )
    {
      if ( v12 )
      {
        if ( v11 >= 0.0 )
        {
          if ( *((_QWORD *)this + 110) )
          {
            v13 = *((unsigned int *)this + 222);
            if ( (_DWORD)v13 )
            {
              if ( !*((_DWORD *)this + 224) )
              {
                if ( *((_DWORD *)this + 223) )
                {
                  v14 = (double *)((char *)this + 928);
                  v15 = (int)((double)*((int *)this + 28) * 100.0 / (double)v12);
                  if ( v15 != *((_DWORD *)this + 230) || v11 != *v14 )
                  {
                    v16 = *((_QWORD *)this + 114);
                    TickCount64 = GetTickCount64();
                    if ( v16 < TickCount64 && TickCount64 - v16 >= v13 )
                    {
                      *((_QWORD *)this + 114) = TickCount64;
                      if ( (int)COperationStatusTileRateChartAccessibilityHelper::_UpdateAccessibilityCaption(
                                  (COperationStatusTileRateChart *)((char *)this + 880),
                                  v15,
                                  v11) >= 0 )
                        COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElement(
                          (COperationStatusTileRateChart *)((char *)this + 880),
                          (const unsigned __int16 *)this + 468);
                    }
                    *v14 = v11;
                    *((_DWORD *)this + 230) = v15;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
}
