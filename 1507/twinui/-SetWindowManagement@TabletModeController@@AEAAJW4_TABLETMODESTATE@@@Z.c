/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x1800C996C
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800C9C10 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4 (_lambda_98001968265346eae3f46a3d4dabcd02_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TabletModeController::SetWindowManagement(__int64 a1, int a2)
{
  unsigned int v2; // esi

  v2 = 0;
  if ( a2 == 1 )
    v2 = 63;
  return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 200) + 24LL))(
           *(_QWORD *)(a1 + 200),
           63LL,
           v2);
}
