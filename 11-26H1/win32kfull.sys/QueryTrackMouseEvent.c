/*
 * XREFs of QueryTrackMouseEvent
 * Callers:
 *     NtUserTrackMouseEvent
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall QueryTrackMouseEvent(tagTRACKMOUSEEVENT *a1)
{
  struct tagTHREADINFO *v2; // r8
  __int64 v3; // rdx

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 61);
  *(_OWORD *)&a1->cbSize = 0LL;
  *(_QWORD *)&a1->dwHoverTime = 0LL;
  a1->cbSize = 24;
  if ( (*(_DWORD *)(v3 + 48) & 0xC0) != 0
    && *((_QWORD *)v2 + 58) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 192) + 16LL) + 464LL) )
  {
    if ( *(_DWORD *)(v3 + 200) != 1 )
    {
      a1->dwFlags |= 0x10u;
    }
    if ( (*(_DWORD *)(v3 + 48) & 0x80u) != 0 )
    {
      a1->dwFlags |= 2u;
    }
    if ( (*(_DWORD *)(v3 + 48) & 0x40) != 0 )
    {
      a1->dwFlags |= 1u;
      a1->dwHoverTime = *(_DWORD *)(v3 + 220);
    }
    a1->hwndTrack = **(HWND **)(v3 + 192);
  }
  return 1LL;
}
