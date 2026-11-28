/*
 * XREFs of ?_SaveScrollPosition@CTileController@@AEAAJPEAUCScrollPosition@@_N@Z @ 0x1801158A8
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x18058ECB0 (-OnTilesAdded@CTileController@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z @ 0x180116A40 (-_GetScrollPosition@CTileController@@AEAAJPEAI_N@Z.c)
 *     ?UpdateLayout@CTileLayout@@UEAAXXZ @ 0x180117EB0 (-UpdateLayout@CTileLayout@@UEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::_SaveScrollPosition(CTileController *this, struct CScrollPosition *a2, bool a3)
{
  void (__fastcall *v6)(CTileLayout *__hidden); // rdi
  __int64 result; // rax
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF

  v6 = *(void (__fastcall **)(CTileLayout *__hidden))(**((_QWORD **)this + 18) + 600LL);
  if ( v6 == CTileLayout::UpdateLayout )
    CTileLayout::UpdateLayout(*((CTileLayout **)this + 18));
  else
    v6(*((CTileLayout **)this + 18));
  result = CTileController::_GetScrollPosition(this, &v8, a3);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct CScrollPosition *, _QWORD, _QWORD))(**((_QWORD **)this + 18) + 32LL))(
               *((_QWORD *)this + 18),
               v8,
               0LL,
               a2,
               0LL,
               0LL);
    *((_BYTE *)a2 + 56) = 1;
  }
  else if ( (_DWORD)result == -2147023728 )
  {
    *((_BYTE *)a2 + 56) = 0;
    return 0LL;
  }
  return result;
}
