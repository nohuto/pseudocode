/*
 * XREFs of ?_UpdateTileVisibility@CTileView@@AEAAJIPEAVElement@DirectUI@@@Z @ 0x1802DBC80
 * Callers:
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV34@PEA_N@Z @ 0x1802DA514 (-_UpdateExistingTile@CTileView@@AEAAJIPEAUITileRenderingDataBase@@PEAVElement@DirectUI@@PEAPEAV3.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBBB8 (--$element_interface_cast@UIAnimatableTileElement@@@@YAPEAUIAnimatableTileElement@@PEAVElement@D.c)
 */

__int64 __fastcall CTileView::_UpdateTileVisibility(CTileView *this, unsigned int a2, struct DirectUI::Element *a3)
{
  bool v4; // bp
  int v5; // r12d
  __int64 v7; // r15
  __int64 v8; // rdi
  int v9; // r13d
  int v10; // esi
  _DWORD *v11; // rax
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v15; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  v5 = 0;
  v7 = element_interface_cast<IAnimatableTileElement>((__int64)a3);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 31);
    v15 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v8 + 32LL))(
           v8,
           a2,
           0LL,
           0LL,
           0LL,
           &v15);
    if ( v5 >= 0 )
    {
      v9 = v15;
      v10 = DWORD2(v15);
      v11 = (_DWORD *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*((_QWORD *)this + 1) + 144LL))(
                        (char *)this + 8,
                        v14);
      if ( *v11 < v10 && v11[1] > v9 )
        v4 = *((_BYTE *)this + 1353) != 0;
      LOBYTE(v12) = v4;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v12);
    }
  }
  return (unsigned int)v5;
}
