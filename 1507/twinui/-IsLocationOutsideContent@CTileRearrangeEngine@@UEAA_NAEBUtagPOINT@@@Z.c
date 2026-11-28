/*
 * XREFs of ?IsLocationOutsideContent@CTileRearrangeEngine@@UEAA_NAEBUtagPOINT@@@Z @ 0x1802F72B0
 * Callers:
 *     ?FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION@@PEA_N33@Z @ 0x1802F65E0 (-FindRearrangeTarget@CTileRearrangeEngine@@UEAAJPEAURearrangeEvent@@HPEAIPEAW4TILE_MOVE_LOCATION.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileRearrangeEngine::IsLocationOutsideContent(CTileRearrangeEngine *this, const struct tagPOINT *a2)
{
  __int64 v2; // rdi
  char v5; // si
  LONG y; // eax
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 28);
  v8 = 0LL;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v2 + 256LL))(v2, &v8) >= 0
    && (*(int (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 216LL))(*((_QWORD *)this + 3), &v8) >= 0 )
  {
    y = a2->y;
    if ( y < SDWORD1(v8) || y >= SHIDWORD(v8) )
      return 1;
  }
  return v5;
}
