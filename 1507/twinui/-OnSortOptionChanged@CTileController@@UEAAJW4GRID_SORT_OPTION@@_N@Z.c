/*
 * XREFs of ?OnSortOptionChanged@CTileController@@UEAAJW4GRID_SORT_OPTION@@_N@Z @ 0x18058E010
 * Callers:
 *     <none>
 * Callees:
 *     ?BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@_N@Z @ 0x180117430 (-BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATIO.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EndContentTransition@CTileController@@UEAAJXZ @ 0x18058BAE0 (-EndContentTransition@CTileController@@UEAAJXZ.c)
 */

__int64 __fastcall CTileController::OnSortOptionChanged(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 681) = 1;
  if ( !a3
    || ((*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 712LL))(*(_QWORD *)(a1 + 72)),
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 560LL))(*(_QWORD *)(a1 + 72)),
        (int)result >= 0)
    && (result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 192LL))(*(_QWORD *)(a1 + 72)),
        (int)result >= 0)
    && (result = CTileController::BeginContentTransition(a1, 2u, 2u, 1), (int)result >= 0) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 880LL))(*(_QWORD *)(a1 + 72));
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 328LL))(*(_QWORD *)(a1 + 56), a2);
    if ( (int)result >= 0 && a3 )
      result = CTileController::EndContentTransition((CTileController *)a1);
  }
  *(_BYTE *)(a1 + 681) = 0;
  return result;
}
