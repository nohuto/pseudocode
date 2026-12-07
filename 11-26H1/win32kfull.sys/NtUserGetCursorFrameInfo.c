/*
 * XREFs of NtUserGetCursorFrameInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     HMValidateHandleWithDescriptor
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtUserGetCursorFrameInfo(__int64 a1, int a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v4; // r14
  int v6; // esi
  struct tagCURSOR *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rbx
  struct tagCURSOR *VirtualizedDpiCursor; // rdi
  int ULongFromUser; // eax
  int v15; // eax
  struct tagCURSOR *AnimatedCursorFrame; // rax
  __int64 v18[7]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  v6 = 1;
  EnterLeaveCritShared::EnterLeaveCritShared(v18, 1LL);
  v7 = (struct tagCURSOR *)HMValidateHandleWithDescriptor(a1, 3u, 0);
  v12 = 0LL;
  if ( v7 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v7, v8, v10, v11);
    ULongFromUser = RtlReadULongFromUser(a3);
    RtlWriteULongToUser(a3, ULongFromUser);
    v15 = RtlReadULongFromUser(a4);
    RtlWriteULongToUser(a4, v15);
    if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) != 0 )
    {
      AnimatedCursorFrame = GetAnimatedCursorFrame(VirtualizedDpiCursor, v4);
      if ( !AnimatedCursorFrame )
      {
        goto LABEL_6;
      }
      v6 = *((_DWORD *)VirtualizedDpiCursor + 23);
      v9 = *(unsigned int *)(*((_QWORD *)VirtualizedDpiCursor + 14) + 4 * v4);
      VirtualizedDpiCursor = AnimatedCursorFrame;
    }
    else
    {
      v9 = 0LL;
    }
    if ( VirtualizedDpiCursor )
    {
      v12 = *(_QWORD *)VirtualizedDpiCursor;
      *a3 = v9;
      *a4 = v6;
    }
  }
LABEL_6:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v12;
}
