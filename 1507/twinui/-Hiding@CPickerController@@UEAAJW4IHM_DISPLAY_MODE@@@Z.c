/*
 * XREFs of ?Hiding@CPickerController@@UEAAJW4IHM_DISPLAY_MODE@@@Z @ 0x180415560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPickerController::Hiding(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 408);
  *(_BYTE *)(a1 + 988) = 0;
  *(_BYTE *)(v1 + 456) = 0;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 616) + 32LL))(
           *(_QWORD *)(a1 + 616),
           0LL,
           0LL);
}
