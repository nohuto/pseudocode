/*
 * XREFs of NtUserDrawIconEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _DrawIconEx
 *     HMValidateHandleWithDescriptor
 *     SetLastNtError
 */

__int64 __fastcall NtUserDrawIconEx(
        Gre::Base *a1,
        unsigned int a2,
        LONG a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        INT a9,
        int a10,
        volatile int *Address)
{
  int v15; // edi
  __int64 v16; // rdx
  struct tagCURSOR *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  struct tagCURSOR *AnimatedCursorFrame; // rsi
  __int64 CurrentProcessWow64Process; // rax
  _BYTE v24[8]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v25; // [rsp+68h] [rbp-20h]

  v15 = 1;
  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v24, v16);
  v17 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(a4, 3u, 0);
  if ( !v17 )
  {
    goto LABEL_9;
  }
  VirtualizedDpiCursor = GetVirtualizedDpiCursor(v17, v18);
  AnimatedCursorFrame = VirtualizedDpiCursor;
  if ( !a10 )
  {
    v15 = DrawIconEx(a1, a2, a3, (__int64)VirtualizedDpiCursor, a5, a6, a7, a8, a9);
    goto LABEL_4;
  }
  if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
    || (AnimatedCursorFrame = GetAnimatedCursorFrame(VirtualizedDpiCursor, 0)) != 0LL )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(Address, 0x28uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    *(_QWORD *)Address = *((_QWORD *)AnimatedCursorFrame + 11);
    *((_QWORD *)Address + 1) = *((_QWORD *)AnimatedCursorFrame + 12);
    *((_QWORD *)Address + 4) = *((_QWORD *)AnimatedCursorFrame + 16);
    GetVirtualizedCursorSize(AnimatedCursorFrame, Address + 6, Address + 7);
    *((_DWORD *)Address + 4) = *((_DWORD *)AnimatedCursorFrame + 35);
    *((_DWORD *)Address + 5) = *((_DWORD *)AnimatedCursorFrame + 36);
  }
  else
  {
LABEL_9:
    v15 = 0;
  }
LABEL_4:
  if ( v24[0] )
  {
    v19 = v25;
    --*(_DWORD *)(v25 + 28);
  }
  UserSessionSwitchLeaveCrit(v19, v18);
  return v15;
}
