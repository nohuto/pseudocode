/*
 * XREFs of ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callers:
 *     ?SizeRect@@YAHPEAUMOVESIZEDATA@@KPEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?ComputeSizeOutcome@@YA?AW4_MOUSE_SIZE_OUTCOME@@QEBUMOVESIZEDATA@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 *     ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 */

void __fastcall SnapSizeRect(struct MOVESIZEDATA *a1, struct CHECKPOINT *a2, struct tagMONITOR *a3, unsigned int *a4)
{
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  int v11; // eax
  int v12; // esi
  const struct tagWND *v13; // rcx
  int v14; // eax
  __int64 v15[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF
  int v17; // [rsp+64h] [rbp+1Ch]

  v17 = HIDWORD(a3);
  v15[0] = 0LL;
  v16 = 0;
  v7 = ComputeSizeOutcome((__int64)a1, v15, &v16) - 2;
  if ( !v7 )
  {
    VerticalSizeRectFromHitTarget((__int64)a1, v15[0], v16, v9, *((_DWORD *)a1 + 63));
    return;
  }
  v10 = v7 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        HandleNoTargetToDockTargetSizing((__int64)a1, v15[0], v8, v16, a4);
      }
      return;
    }
LABEL_10:
    HandleSizingAwayFromDockTarget(a1, a2, a4);
    return;
  }
  v12 = *((_DWORD *)a1 + 62);
  v13 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 30) = v15[0];
  *((_DWORD *)a1 + 62) = v16;
  if ( !IsArranged(v13) )
  {
    goto LABEL_10;
  }
  v14 = *((_DWORD *)a1 + 62);
  if ( v14 == v12 || v14 && v14 != 3 )
  {
    goto LABEL_10;
  }
}
