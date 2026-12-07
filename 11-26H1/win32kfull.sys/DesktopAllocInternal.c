/*
 * XREFs of DesktopAllocInternal
 * Callers:
 *     ?ClassAlloc@@YAPEAXPEAUtagDESKTOP@@KK@Z
 *     ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 *     DesktopAlloc
 *     InternalRegisterClassEx
 *     zzzSetDesktop
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

PVOID __fastcall DesktopAllocInternal(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  PVOID Heap; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  char v9; // di
  char v10; // si
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rax

  Heap = RtlAllocateHeap(*(PVOID *)(a1 + 136), 0, a2);
  if ( !Heap )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, WPP_GLOBAL_Control, v6, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 70528),
        2u,
        8u,
        0xAu,
        (GUID *)&WPP_83de95121a0239a064d552f3d72a58e7_Traceguids);
    }
    if ( a4 )
    {
      v12 = PtiCurrent();
      *(_QWORD *)(*((_QWORD *)v12 + 64) + 224LL) |= 0x2000uLL;
    }
  }
  return Heap;
}
