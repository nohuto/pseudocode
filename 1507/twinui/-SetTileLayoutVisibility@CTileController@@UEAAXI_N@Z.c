/*
 * XREFs of ?SetTileLayoutVisibility@CTileController@@UEAAXI_N@Z @ 0x180590030
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::SetTileLayoutVisibility(CTileController *this, unsigned int a2, char a3)
{
  __int64 v6; // rax
  char v7; // [rsp+50h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, __int64, char *))(**((_QWORD **)this + 7) + 64LL))(
    *((_QWORD *)this + 7),
    1LL,
    4LL,
    &v7);
  v6 = **((_QWORD **)this + 15);
  if ( a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 640))(*((_QWORD *)this + 15), a2);
  else
    (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 632))(*((_QWORD *)this + 15), a2);
  CTileController::_PerformRealization((__int64)this - 24, 0);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7), &v7);
}
