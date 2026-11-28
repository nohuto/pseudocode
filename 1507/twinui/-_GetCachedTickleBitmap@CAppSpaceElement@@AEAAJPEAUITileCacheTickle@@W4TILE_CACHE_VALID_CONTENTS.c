/*
 * XREFs of ?_GetCachedTickleBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@W4TILE_CACHE_VALID_CONTENTS@@IPEAHPEAPEAUHBITMAP__@@@Z @ 0x180352BB4
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 *     ?_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@PEAVElement@DirectUI@@PEBG16@Z @ 0x180351984 (-_CopyToTickleCache@CAppSpaceElement@@AEAAJPEAUITileRenderingData@@_NW4TILE_LAYOUT_SIZE@@AEBUTIL.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_GetCachedTickleBitmap(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6)
{
  _QWORD *v6; // r14
  _DWORD *v9; // r15
  __int64 result; // rax
  char v12; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  LODWORD(a6) = 0;
  v9 = a5;
  *v6 = 0LL;
  *v9 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)a2 + 80LL))(
             a2,
             *(_QWORD *)(a1 + 416),
             &a6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, char *, _DWORD **, _QWORD *, _DWORD *))(*(_QWORD *)a2 + 192LL))(
             a2,
             (unsigned int)a6,
             a4,
             a3,
             &v12,
             &a5,
             v6,
             v9);
  return result;
}
