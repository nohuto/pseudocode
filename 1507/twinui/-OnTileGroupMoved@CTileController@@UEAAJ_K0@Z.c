/*
 * XREFs of ?OnTileGroupMoved@CTileController@@UEAAJ_K0@Z @ 0x18058E490
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::OnTileGroupMoved(CTileController *this, __int64 a2, __int64 a3)
{
  int v6; // esi
  char v8; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 8) + 64LL))(
    *((_QWORD *)this + 8),
    1LL,
    4LL,
    &v8);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 16) + 560LL))(
         *((_QWORD *)this + 16),
         a2,
         a3);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 240LL))(
           *((_QWORD *)this + 8),
           a2,
           a3);
    if ( v6 >= 0 )
      v6 = CTileController::_PerformRealization((__int64)this - 16, 0);
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 8) + 72LL))(*((_QWORD *)this + 8), &v8);
  return (unsigned int)v6;
}
