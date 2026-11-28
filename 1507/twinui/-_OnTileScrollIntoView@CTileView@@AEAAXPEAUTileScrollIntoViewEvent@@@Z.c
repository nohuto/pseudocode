/*
 * XREFs of ?_OnTileScrollIntoView@CTileView@@AEAAXPEAUTileScrollIntoViewEvent@@@Z @ 0x1802D8B2C
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::_OnTileScrollIntoView(CTileView *this, struct TileScrollIntoViewEvent *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  int v5; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+34h] [rbp-44h]
  unsigned int v7; // [rsp+38h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 34) + 24LL))(
         *((_QWORD *)this + 34),
         *((_QWORD *)a2 + 5),
         &v7) >= 0 )
  {
    v3 = *((_QWORD *)this + 31);
    v8 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)v3 + 32LL))(
           v3,
           v7,
           0LL,
           0LL,
           0LL,
           &v8) >= 0 )
    {
      (*(void (__fastcall **)(char *, int *))(*((_QWORD *)this + 1) + 144LL))((char *)this + 8, &v5);
      v4 = v8;
      if ( (int)v8 >= v5 )
      {
        if ( SDWORD2(v8) <= v6 )
          return;
        v4 = v5 + DWORD2(v8) - v6;
      }
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 2) + 80LL))((char *)this + 16, v4);
    }
  }
}
