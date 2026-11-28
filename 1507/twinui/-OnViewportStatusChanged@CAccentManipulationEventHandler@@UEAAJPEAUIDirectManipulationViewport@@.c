/*
 * XREFs of ?OnViewportStatusChanged@CAccentManipulationEventHandler@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x180299200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccentManipulationEventHandler::OnViewportStatusChanged(__int64 a1, __int64 a2, int a3, int a4)
{
  if ( (unsigned int)(a4 - 3) <= 1 && (unsigned int)(a3 - 3) > 1 )
    *(_BYTE *)(a1 + 64) = 0;
  return 0LL;
}
