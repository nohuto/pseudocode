/*
 * XREFs of ?PerformRealization@CTileController@@UEAAJXZ @ 0x18058F630
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::PerformRealization(CTileController *this)
{
  unsigned int v2; // esi
  char v4; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 9) + 64LL))(
    *((_QWORD *)this + 9),
    1LL,
    0LL,
    &v4);
  v2 = CTileController::_PerformRealization((__int64)this - 8, 1);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 72LL))(*((_QWORD *)this + 9), &v4);
  return v2;
}
