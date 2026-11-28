/*
 * XREFs of ?_CalculateUnderTile@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@PEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F7EFC
 * Callers:
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802F9E7C (-_HandleRearrangeMove@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F80B8 (-_CalculateUnderTileHelper@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@IHPEAIPEAW4TILE_MOVE_L.c)
 *     ?_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1802F8EFC (-_GetTileIDFromElement@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall CTileRearrangeEngine::_CalculateUnderTile(
        CTileRearrangeEngine *this,
        struct DirectUI::Element **a2,
        unsigned int *a3,
        enum TILE_MOVE_LOCATION *a4,
        bool *a5,
        bool *a6,
        bool *a7)
{
  bool *v8; // r13
  bool *v9; // rdi
  bool *v11; // rax
  int v14; // ebx
  int TileIDFromElement; // ebp
  __int64 v16; // rdi
  int v17; // eax

  *a3 = -1;
  v8 = a5;
  v9 = a6;
  v11 = a7;
  v14 = 0;
  *a5 = 0;
  *(_DWORD *)a4 = 1;
  *v9 = 1;
  *v11 = 0;
  if ( !*((_BYTE *)this + 356) || !*((_BYTE *)this + 357) )
  {
    TileIDFromElement = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 632LL))(
                          *((_QWORD *)this + 28),
                          *((unsigned int *)this + 64));
    if ( TileIDFromElement < 0 )
      goto LABEL_8;
    v16 = *((_QWORD *)this + 28);
    a5 = 0LL;
    TileIDFromElement = (*(__int64 (__fastcall **)(__int64, bool **, _QWORD))(*(_QWORD *)v16 + 240LL))(v16, &a5, 0LL);
    if ( TileIDFromElement < 0 )
      goto LABEL_8;
    v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 168LL))(*((_QWORD *)this + 3));
    v9 = a6;
    v14 = v17 - HIDWORD(a5);
  }
  TileIDFromElement = CTileRearrangeEngine::_GetTileIDFromElement(this, a2[7], (unsigned int *)&a6);
  if ( TileIDFromElement >= 0 )
    TileIDFromElement = CTileRearrangeEngine::_CalculateUnderTileHelper(
                          this,
                          (struct RearrangeEvent *)a2,
                          (unsigned int)a6,
                          v14,
                          a3,
                          a4,
                          v8,
                          v9,
                          a7);
LABEL_8:
  if ( !*((_BYTE *)this + 356) || !*((_BYTE *)this + 357) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 640LL))(
      *((_QWORD *)this + 28),
      *((unsigned int *)this + 64));
  return (unsigned int)TileIDFromElement;
}
