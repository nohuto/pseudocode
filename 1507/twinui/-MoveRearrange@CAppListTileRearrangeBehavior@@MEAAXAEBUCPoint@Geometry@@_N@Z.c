/*
 * XREFs of ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18034DA50 (-_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPo.c)
 *     ?_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18034DB94 (-_CalculateRearrangePoint@CAppListTileRearrangeBehavior@@AEAA-AUtagPOINT@@AEBUCPoint@Geometry@@@.c)
 *     ?_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x18034DDDC (-_UpdatePlaceholderPosition@CAppListTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z @ 0x180547504 (-DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z.c)
 */

void __fastcall CAppListTileRearrangeBehavior::MoveRearrange(
        CAppListTileRearrangeBehavior *this,
        const struct tagPOINT *a2,
        char a3)
{
  __int64 v3; // rsi
  struct tagPOINT v7; // rax
  int v8; // ebx
  int v9; // edi
  __int64 Location; // rax
  int v11; // edi
  struct tagPOINT v12; // rax
  const struct Geometry::CPoint *v13; // rdx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF
  int v16; // [rsp+6Ch] [rbp+24h]

  v3 = *((_QWORD *)this + 5);
  v7 = CAppListTileRearrangeBehavior::_CalculateRearrangePoint(this, (const struct Geometry::CPoint *)&v15);
  v9 = *(_DWORD *)(*(_QWORD *)&v7 + 4LL);
  LODWORD(v14) = *(_DWORD *)v7.x;
  v8 = v14;
  HIDWORD(v14) = v9;
  Location = DUI_GetLocation(v3, 1LL);
  v11 = v9 - *((_DWORD *)this + 40);
  v15 = v8 + Location - *((_DWORD *)this + 39);
  v16 = v11 + HIDWORD(Location);
  *(_QWORD *)((char *)this + 156) = v14;
  v12 = CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
          this,
          (const struct Geometry::CPoint *)&v14);
  DUI_SetLocation(v3, 1LL, *(unsigned int *)v12.x, *(unsigned int *)(*(_QWORD *)&v12 + 4LL));
  CAppListTileRearrangeBehavior::_UpdatePlaceholderPosition(this, v13);
  CRearrangeBehavior::MoveRearrange(this, a2, a3);
}
