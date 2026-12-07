/*
 * XREFs of ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     bDynamicProcessAllDriverRealizations
 *     GreSetSolidBrushLight
 * Callees:
 *     <none>
 */

__int64 __fastcall BRUSH::ulGlobalBrushUnique(BRUSH *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(this) + 88)
                                                                       + 664LL));
}
