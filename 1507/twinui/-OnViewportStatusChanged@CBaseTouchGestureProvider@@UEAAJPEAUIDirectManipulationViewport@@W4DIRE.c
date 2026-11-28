/*
 * XREFs of ?OnViewportStatusChanged@CBaseTouchGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x180583250
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBaseTouchGestureProvider::OnViewportStatusChanged(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == 6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 152LL))(a1);
  return 0LL;
}
