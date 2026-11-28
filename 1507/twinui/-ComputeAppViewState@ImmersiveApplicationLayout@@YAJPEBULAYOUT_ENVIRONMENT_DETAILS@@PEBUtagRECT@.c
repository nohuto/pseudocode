/*
 * XREFs of ?ComputeAppViewState@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAW4APPLICATION_VIEW_STATE@@@Z @ 0x18052BAEC
 * Callers:
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18052BA58 (-ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@.c)
 * Callees:
 *     ?ComputeRectAlignment@ImmersiveApplicationLayout@@YA?AW4RectAlignment@1@PEBUtagRECT@@00@Z @ 0x18052BD70 (-ComputeRectAlignment@ImmersiveApplicationLayout@@YA-AW4RectAlignment@1@PEBUtagRECT@@00@Z.c)
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeAppViewState(
        ImmersiveApplicationLayout *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  int v5; // ebx
  int v7; // r8d
  int v8; // edi
  int v9; // r10d
  int v10; // esi
  int v11; // r9d
  int v12; // eax
  _DWORD *v13; // r11
  _DWORD v15[4]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v16[6]; // [rsp+30h] [rbp-18h] BYREF

  v5 = *(_DWORD *)a2;
  v7 = *((_DWORD *)a2 + 2);
  v8 = *((_DWORD *)this + 4);
  v9 = v7 - *(_DWORD *)a2;
  v10 = *((_DWORD *)a2 + 1);
  v11 = *((_DWORD *)a2 + 3);
  v16[0] = *(_DWORD *)this;
  v16[1] = *((_DWORD *)this + 1);
  v16[2] = *((_DWORD *)this + 2);
  v16[3] = *((_DWORD *)this + 3);
  v15[0] = v5;
  v15[1] = v10;
  v15[2] = v7;
  v15[3] = v11;
  if ( v9 < 320 * v8 / 100 || v9 >= 500 * v8 / 100 )
  {
    if ( v7 - v5 >= v11 - v10 )
    {
      v12 = ImmersiveApplicationLayout::ComputeRectAlignment(v16, v15, a3);
      *v13 = v12 != 1;
    }
    else
    {
      a4->left = 3;
    }
  }
  else
  {
    a4->left = 2;
  }
  return 0LL;
}
