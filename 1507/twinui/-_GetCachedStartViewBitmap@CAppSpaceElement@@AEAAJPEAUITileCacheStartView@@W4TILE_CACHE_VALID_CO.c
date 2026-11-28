/*
 * XREFs of ?_GetCachedStartViewBitmap@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@W4TILE_CACHE_VALID_CONTENTS@@PEAHPEAPEAUHBITMAP__@@@Z @ 0x180352B00
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_GetCachedStartViewBitmap(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        _QWORD *a5)
{
  _QWORD *v6; // r15
  __int64 result; // rax
  char v9; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+18h] BYREF

  v10 = 0;
  v6 = a5;
  *a5 = 0LL;
  *a4 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a2 + 80LL))(
             a2,
             *(_QWORD *)(a1 + 416),
             &v10);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, char *, _QWORD **, _QWORD *, _DWORD *))(*(_QWORD *)a2 + 192LL))(
             a2,
             v10,
             0x10000LL,
             &v9,
             &a5,
             v6,
             a4);
  return result;
}
