/*
 * XREFs of VidSchiResume
 * Callers:
 *     VidSchiHandleControlEvent
 * Callees:
 *     <none>
 */

LONG __fastcall VidSchiResume(__int64 a1)
{
  LONG result; // eax

  *(_DWORD *)(a1 + 376) = 1;
  *(_QWORD *)(a1 + 1608) = SharedUserData.TickCountQuad;
  KeSetEvent((PRKEVENT)(a1 + 1576), 0, 0);
  result = *(_DWORD *)(a1 + 788);
  if ( result )
  {
    *(_QWORD *)(a1 + 1496) = SharedUserData.TickCountQuad;
    return KeSetEvent((PRKEVENT)(a1 + 1464), 0, 0);
  }
  return result;
}
