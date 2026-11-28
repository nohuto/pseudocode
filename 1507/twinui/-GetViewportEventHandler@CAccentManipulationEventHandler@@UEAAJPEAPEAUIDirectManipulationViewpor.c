/*
 * XREFs of ?GetViewportEventHandler@CAccentManipulationEventHandler@@UEAAJPEAPEAUIDirectManipulationViewportEventHandler@@@Z @ 0x180298970
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAccentManipulationEventHandler::GetViewportEventHandler(
        CAccentManipulationEventHandler *this,
        struct IDirectManipulationViewportEventHandler **a2)
{
  *a2 = (CAccentManipulationEventHandler *)((char *)this - 8);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 1) + 8LL))((char *)this - 8);
  return 0LL;
}
