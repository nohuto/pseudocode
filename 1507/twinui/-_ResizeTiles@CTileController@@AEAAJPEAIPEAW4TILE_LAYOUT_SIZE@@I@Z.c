/*
 * XREFs of ?_ResizeTiles@CTileController@@AEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x180591788
 * Callers:
 *     ?ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x18058FC20 (-ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ChangeTileLayoutSize@CTileController@@AEAAJIW4TILE_LAYOUT_SIZE@@@Z @ 0x180590BEC (-_ChangeTileLayoutSize@CTileController@@AEAAJIW4TILE_LAYOUT_SIZE@@@Z.c)
 */

__int64 __fastcall CTileController::_ResizeTiles(
        CTileController *this,
        enum TILE_LAYOUT_SIZE *a2,
        enum TILE_LAYOUT_SIZE *a3,
        unsigned int a4)
{
  unsigned __int64 v5; // rsi
  int v8; // ebp
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  __int64 v11; // r15
  int v12; // eax
  char v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = a4;
  v8 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 10) + 64LL))(
    *((_QWORD *)this + 10),
    1LL,
    4LL,
    &v14);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 18) + 456LL))(*((_QWORD *)this + 18), 0LL);
  v10 = 0LL;
  if ( (_DWORD)v5 )
  {
    v11 = a3 - a2;
    do
    {
      if ( v8 < 0 )
        break;
      v12 = CTileController::_ChangeTileLayoutSize((__int64)this, *(_DWORD *)a2, *(_DWORD *)((char *)a2 + v11));
      ++v10;
      a2 = (enum TILE_LAYOUT_SIZE *)((char *)a2 + 4);
      v8 = v12;
    }
    while ( v10 < v5 );
  }
  LOBYTE(v9) = 1;
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 456LL))(*((_QWORD *)this + 18), v9);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 10) + 72LL))(*((_QWORD *)this + 10), &v14);
  return (unsigned int)v8;
}
