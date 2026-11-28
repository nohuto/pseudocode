/*
 * XREFs of ?EnsureTileRealized@CTileController@@UEAAJI@Z @ 0x18058BD90
 * Callers:
 *     <none>
 * Callees:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 */

__int64 __fastcall CTileController::EnsureTileRealized(CTileController *this, int a2)
{
  int v3; // esi
  char v5; // [rsp+40h] [rbp+8h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**((_QWORD **)this + 7) + 64LL))(
    *((_QWORD *)this + 7),
    1LL,
    0LL,
    &v5);
  v3 = 0;
  if ( (int)CSet<unsigned int>::Contains((__int64 *)this + 22, (__int64)&v6) < 0 )
  {
    v3 = CSet<unsigned int>::Add((__int64 *)this + 22, (__int64)&v6);
    if ( v3 >= 0 )
      v3 = CTileController::_PerformRealization((__int64)this - 24, 1);
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 72LL))(*((_QWORD *)this + 7), &v5);
  return (unsigned int)v3;
}
