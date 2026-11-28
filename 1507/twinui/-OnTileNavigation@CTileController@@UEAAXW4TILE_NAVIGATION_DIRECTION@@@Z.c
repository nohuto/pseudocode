/*
 * XREFs of ?OnTileNavigation@CTileController@@UEAAXW4TILE_NAVIGATION_DIRECTION@@@Z @ 0x18058E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ScrollView@CTileController@@AEAAJW4SCROLL_VIEW_MODE@@I@Z @ 0x18059187C (-_ScrollView@CTileController@@AEAAJW4SCROLL_VIEW_MODE@@I@Z.c)
 */

__int64 __fastcall CTileController::OnTileNavigation(__int64 a1, int a2)
{
  __int64 v4; // r15
  __int64 result; // rax
  char v6; // al
  __int64 v7; // r8
  unsigned int v8; // ebp
  __int64 v9; // r8
  char v10; // al
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+60h] [rbp+18h] BYREF

  v4 = (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 360LL))(*(_QWORD *)(a1 + 56));
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 120) + 72LL))(
             *(_QWORD *)(a1 + 120),
             v4,
             (unsigned int)a2,
             &v11);
  if ( (int)result < 0 )
    return result;
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 152LL))(*(_QWORD *)(a1 + 120), v11);
  v8 = 2;
  if ( (_DWORD)v4 == v11 || (v6 & 3) != 0 )
  {
    if ( (v6 & 1) != 0 )
      goto LABEL_8;
    if ( (v6 & 2) != 0 )
    {
      a2 = 8;
      goto LABEL_11;
    }
    if ( a2 == 1 )
    {
LABEL_8:
      a2 = 7;
      goto LABEL_11;
    }
    if ( a2 == 2 )
      a2 = 8;
  }
LABEL_11:
  LOBYTE(v7) = 1;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 280LL))(
             *(_QWORD *)(a1 + 56),
             v11,
             v7);
  if ( (int)result < 0 )
    return result;
  v9 = v11;
  if ( v11 == -1 )
    return result;
  if ( a2 >= 5 )
  {
    if ( a2 <= 6 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 352LL))(*(_QWORD *)(a1 + 56));
      v9 = v11;
      v8 = v10 != 0 ? 3 : 0;
    }
    else
    {
      if ( a2 == 7 )
      {
        v8 = 0;
        goto LABEL_21;
      }
      if ( a2 == 8 )
      {
        v8 = 1;
LABEL_21:
        *(_BYTE *)(a1 + 744) = 1;
        goto LABEL_22;
      }
    }
  }
  if ( (unsigned int)(a2 - 7) <= 1 )
    goto LABEL_21;
LABEL_22:
  result = CTileController::_ScrollView(a1 - 24, v8, v9);
  if ( (_DWORD)v4 != v11 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
      *(_QWORD *)(a1 + 56),
      1LL,
      0LL,
      &v12);
    CTileController::_PerformRealization(a1 - 24, 1);
    result = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), &v12);
  }
  *(_BYTE *)(a1 + 744) = 0;
  return result;
}
