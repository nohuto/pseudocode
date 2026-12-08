/*
 * XREFs of ?AdjustMouseCoordinates@@YAXPEAUtagWND@@PEA_J@Z
 * Callers:
 *     xxxHandleMenuMessages
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PhysicalToLogicalInPlacePointWithParent
 */

void __fastcall AdjustMouseCoordinates(struct tagWND *a1, __int64 *a2)
{
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rbx
  struct tagPOINT v6; // [rsp+30h] [rbp+8h] BYREF

  v5 = PtiCurrent();
  if ( *((_QWORD *)a1 + 27)
    && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) == 1
    && (W32GetCurrentThreadDpiAwarenessContext(v4) & 0xF) == 2
    && *((_DWORD *)v5 + 197) == *((_DWORD *)v5 + 200)
    && *((_DWORD *)v5 + 198) == *((_DWORD *)v5 + 201) )
  {
    v6.x = *(__int16 *)a2;
    v6.y = *((__int16 *)a2 + 1);
    PhysicalToLogicalInPlacePointWithParent(a1, &v6, 0LL);
    *a2 = (LOWORD(v6.y) << 16) | LOWORD(v6.x);
  }
}
