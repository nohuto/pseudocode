/*
 * XREFs of ?_AdjustElementPositionForBoundsAndRails@CAppListTileRearrangeBehavior@@AEAA?AUtagPOINT@@AEBUCPoint@Geometry@@@Z @ 0x18034DA50
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D7B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ??$MinMax@JHJ@@YAJJHJ@Z @ 0x18034D60C (--$MinMax@JHJ@@YAJJHJ@Z.c)
 *     ?DUI_GetElementExtent@@YA?AUtagSIZE@@PEAVElement@DirectUI@@@Z @ 0x180546D04 (-DUI_GetElementExtent@@YA-AUtagSIZE@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180546F30 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

struct tagPOINT __fastcall CAppListTileRearrangeBehavior::_AdjustElementPositionForBoundsAndRails(
        CAppListTileRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        __int64 *a3)
{
  struct DirectUI::Element *v3; // r14
  struct DirectUI::Element *Parent; // rax
  int v7; // esi
  struct tagSIZE v8; // rdx
  int v9; // eax
  int v10; // esi
  LONG v11; // r15d
  LONG v12; // edi
  int v13; // r12d
  bool v14; // r14
  __int64 Location; // kr00_8
  __int64 v16; // rax
  bool v17; // al
  struct DirectUI::Element *v19; // [rsp+20h] [rbp-28h]
  __int64 v20; // [rsp+28h] [rbp-20h] BYREF
  __int64 v21; // [rsp+30h] [rbp-18h]
  __int64 v23; // [rsp+98h] [rbp+50h]
  struct tagSIZE v24; // [rsp+A0h] [rbp+58h]
  struct tagSIZE ElementExtent; // [rsp+A8h] [rbp+60h]

  v3 = (struct DirectUI::Element *)*((_QWORD *)this + 5);
  v23 = *a3;
  v19 = v3;
  ElementExtent = DUI_GetElementExtent(v3);
  Parent = DirectUI::Element::GetParent(v3);
  v7 = 0;
  v24 = DUI_GetElementExtent(Parent);
  v20 = 0LL;
  v9 = 0;
  v21 = 0LL;
  if ( *((_BYTE *)this + 48) )
  {
    DUI_GetPadding(v3, 0LL, &v20);
    v9 = v21;
    v7 = v20;
  }
  v10 = -v7;
  v11 = v9 - ElementExtent.cx + v24.cx;
  v12 = v23;
  if ( (int)v23 >= v10 )
  {
    if ( (int)v23 > v11 )
      v12 = v9 - ElementExtent.cx + v24.cx;
    LODWORD(v23) = v12;
  }
  else
  {
    v12 = v10;
    LODWORD(v23) = v10;
  }
  v13 = MinMax<long,int,long>(SHIDWORD(v23), *(_QWORD *)&v8, v24.cy - ElementExtent.cy);
  HIDWORD(v23) = v13;
  if ( *((_BYTE *)this + 48) )
  {
    v14 = 1;
    Location = DUI_GetLocation(v19, 1LL);
    v16 = DUI_GetLocation(*((_QWORD *)this + 18), 1LL);
    if ( (_DWORD)Location != v10 )
      v14 = (_DWORD)Location == v11;
    v17 = HIDWORD(Location) == HIDWORD(v16);
    if ( v14 )
    {
      if ( HIDWORD(Location) != HIDWORD(v16) )
      {
LABEL_18:
        LODWORD(v23) = Location;
        goto LABEL_19;
      }
      if ( v13 != HIDWORD(Location) && v12 != (_DWORD)Location )
        v17 = 0;
    }
    else
    {
      HIDWORD(v23) = HIDWORD(Location);
    }
    if ( !v17 )
      goto LABEL_18;
  }
LABEL_19:
  *(_QWORD *)a2 = v23;
  return (struct tagPOINT)a2;
}
