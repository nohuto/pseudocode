/*
 * XREFs of ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800C8610
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ @ 0x1800C89D8 (-_ShouldUpdateTextFields@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1800C8A28 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z @ 0x1800C8CA8 (-_UpdateTimerState@COperationStatusTileProgressTimer@@AEAAX_K00000N@Z.c)
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1800C8F74 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1800C918C (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z @ 0x1800C91E8 (-_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z.c)
 *     ?_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B64 (-_IsInUpdatingState@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1800C9B84 (-_IsVisible@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z @ 0x1800C9CBC (-_UpdateRemainingItemsAndSize@COperationStatusTile@@AEAAJ_K000@Z.c)
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800C9DB0 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z @ 0x1800CA0C8 (-_CalculateCore@COperationStatusTileRateCalculator@@AEAAJ_K00000PEAN1@Z.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x1800CC294 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     ?_SetRateType@COperationStatusTileRateChart@@AEAAJXZ @ 0x1803FDFE0 (-_SetRateType@COperationStatusTileRateChart@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::RefreshStatusElements(COperationStatusTile *this)
{
  int refreshed; // r15d
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rbx
  char v12; // r14
  int v13; // r12d
  unsigned int v14; // edx
  int v15; // r8d
  int v16; // ecx
  __int64 v17; // rcx
  COperationStatusTileProgressTimer *v18; // rbx
  DirectUI::Element *v19; // rsi
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v21; // rbx
  ULONGLONG v23; // rax
  unsigned __int64 v24; // [rsp+20h] [rbp-98h]
  unsigned __int64 v25; // [rsp+30h] [rbp-88h]
  unsigned __int64 v26; // [rsp+30h] [rbp-88h]
  ULONGLONG TickCount64; // [rsp+50h] [rbp-68h]
  unsigned __int64 v28; // [rsp+C0h] [rbp+8h]
  unsigned __int64 v29; // [rsp+C8h] [rbp+10h]
  double v30; // [rsp+D0h] [rbp+18h] BYREF
  unsigned __int64 v31; // [rsp+D8h] [rbp+20h]

  refreshed = 0;
  if ( (*((_BYTE *)this + 468) & 4) != 0
    || (refreshed = COperationStatusTileCache::_RefreshCachedValues((char *)this + 384), refreshed >= 0) )
  {
    v3 = *((_QWORD *)this + 49);
    v4 = *((_QWORD *)this + 52);
    v5 = *((_QWORD *)this + 50);
    v6 = *((_QWORD *)this + 54);
    v7 = *((_QWORD *)this + 51);
    v8 = *((_QWORD *)this + 53);
    *((_DWORD *)this + 116) &= ~4u;
    v28 = v3;
    v29 = v5;
    v31 = v4;
    COperationStatusTile::_RefreshDisplayProgress((COperationStatusTile *)((char *)this - 24), v3, v5);
    if ( COperationStatusTile::_ShouldUpdateTextFields((COperationStatusTile *)((char *)this - 24)) )
    {
      COperationStatusTile::_UpdateSummaryFromValues((COperationStatusTile *)((char *)this - 24), v9, v10, v6, v7, v4);
      COperationStatusTile::_UpdateRemainingItemsAndSize((COperationStatusTile *)((char *)this - 24), v6, v7, v8, v4);
    }
    v11 = *((_QWORD *)this + 19);
    v12 = 0;
    v30 = 0.0;
    if ( v3 && v29 )
    {
      v13 = *((_DWORD *)this + 119);
      TickCount64 = GetTickCount64();
      if ( *(_QWORD *)(v11 + 104) < TickCount64 )
      {
        if ( COperationStatusTileRateChart::_IsInUpdatingState((COperationStatusTileRateChart *)v11) )
        {
          v14 = *(_DWORD *)(v11 + 172);
          v15 = *(_DWORD *)(v11 + 76);
          *(_DWORD *)(v11 + 72) = v15;
          v16 = (int)((double)(int)(v14 - 1) * ((double)v13 / 1000.0));
          if ( v16 < v14 )
          {
            *(_BYTE *)(v11 + 120) = v16 < v15;
            if ( v16 > v15 || v16 < v15 )
            {
              *(_DWORD *)(v11 + 76) = v16;
              if ( v16 <= 0 )
              {
                if ( v16 < v15 )
                {
                  *(_QWORD *)(v11 + 88) = 0LL;
                  *(_QWORD *)(v11 + 96) = 0LL;
                }
              }
              else
              {
                ++*(_QWORD *)(v11 + 88);
              }
              v12 = 1;
              *(_DWORD *)(v11 + 112) = v13;
              *(_DWORD *)(v11 + 116) = 1000;
            }
          }
          v26 = v31;
          *(_QWORD *)(v11 + 128) = 0LL;
          if ( (int)COperationStatusTileRateCalculator::_CalculateCore(
                      (COperationStatusTileRateCalculator *)(v11 + 208),
                      v28,
                      v29,
                      v6,
                      v7,
                      v8,
                      v26,
                      (double *)(v11 + 128),
                      &v30) >= 0
            && *(double *)(v11 + 128) > 0.0 )
          {
            v12 = 1;
            if ( *(int *)(v11 + 76) > 0 )
              ++*(_QWORD *)(v11 + 96);
          }
        }
        else
        {
          v23 = GetTickCount64();
          if ( (v6 || v8) && v23 )
          {
            *(_QWORD *)(v11 + 216) = v6;
            *(_QWORD *)(v11 + 224) = v8;
            *(_QWORD *)(v11 + 240) = v23;
          }
        }
        *(_QWORD *)(v11 + 104) = TickCount64;
        if ( v6 || v8 )
        {
          v17 = *(_QWORD *)(v11 + 80);
          *(_QWORD *)(v11 + 80) = v17 + 1;
          if ( !v17 )
            COperationStatusTileRateChart::_SetRateType((COperationStatusTileRateChart *)v11);
        }
      }
      v3 = v28;
    }
    if ( !*(_BYTE *)(v11 + 168) && *(_QWORD *)(v11 + 88) )
      *(_BYTE *)(v11 + 168) = 1;
    if ( v12 )
    {
      COperationStatusTileRateChart::_UpdatingRefresh(v11, 1LL);
    }
    else if ( !*(_BYTE *)(v11 + 65) && COperationStatusTileRateChart::_IsVisible((COperationStatusTileRateChart *)v11) )
    {
      COperationStatusTileRateChart::_RefreshCore(v11, *(_BYTE *)(v11 + 2029) != 0 ? 2 : 0);
    }
    v18 = (COperationStatusTileProgressTimer *)*((_QWORD *)this + 20);
    COperationStatusTileProgressTimer::_UpdateTimerState(v18, v3, v29, v6, v24, v8, v25, v30);
    if ( !*((_BYTE *)v18 + 155) )
      COperationStatusTileProgressTimer::_UpdateTimeRemaining(v18);
    v19 = (DirectUI::Element *)*((_QWORD *)this + 16);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)this + 119), 0LL);
    v21 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v19, OperationTileElement::ProgressPositionProp, 1, Int);
      DirectUI::Value::Release(v21);
    }
  }
  return (unsigned int)refreshed;
}
