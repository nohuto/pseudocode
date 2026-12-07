/*
 * XREFs of ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     GetMonitorWorkRectForWindow
 */

char __fastcall xxxGetArrangeRectFromHitTarget(__int64 a1, __int64 a2, int a3, int a4, __m128i *a5)
{
  __int32 v9; // r8d
  __int32 v10; // eax
  __int32 v11; // r9d
  __int32 v12; // edx
  __int32 v13; // ecx
  __int32 v14; // eax
  __int32 v15; // r9d
  int v16; // edx
  int v17; // r8d
  int v18; // eax
  int v19; // ecx
  __m128i v20; // [rsp+20h] [rbp-18h] BYREF

  if ( xxxGetArrangeRectFromShell(a1, a2, a3, (__int64)a5) )
  {
    return 1;
  }
  if ( !a4 )
  {
    *a5 = *GetMonitorWorkRectForWindow(&v20, a2, *(const struct tagWND **)(a1 + 16));
    v9 = *(_DWORD *)(a1 + 116);
    v10 = v9;
    v11 = a5->m128i_i32[1];
    v12 = a5->m128i_i32[3] - v11;
    v13 = *(_DWORD *)(a1 + 108);
    if ( v9 >= v12 )
    {
      v10 = a5->m128i_i32[3] - v11;
    }
    if ( v13 <= v10 )
    {
      v13 = a5->m128i_i32[3] - v11;
      if ( v9 < v12 )
      {
        v13 = *(_DWORD *)(a1 + 116);
      }
    }
    v14 = v11 + v13;
    v15 = a5->m128i_i32[0];
    v16 = a5->m128i_i32[2] - a5->m128i_i32[0];
    a5->m128i_i32[3] = v14;
    v17 = *(_DWORD *)(a1 + 112);
    v18 = v17;
    v19 = *(_DWORD *)(a1 + 104);
    if ( v17 >= v16 )
    {
      v18 = v16;
    }
    if ( v19 <= v18 )
    {
      v19 = v16;
      if ( v17 < v16 )
      {
        v19 = *(_DWORD *)(a1 + 112);
      }
    }
    a5->m128i_i32[2] = v15 + v19;
    return 1;
  }
  return 0;
}
