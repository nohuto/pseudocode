/*
 * XREFs of NtUserGetIconSize
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetAnimatedCursorFrame@@YAPEAUtagCURSOR@@QEAUtagACON@@H@Z
 *     ?GetVirtualizedCursorSize@@YAXPEAUtagCURSOR@@PECH1@Z
 *     ?GetVirtualizedDpiCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     HMValidateHandleWithDescriptor
 *     RtlWriteULongToUser
 */

BOOL NtUserGetIconSize(HGDIOBJ IconOrCursorHandle, LOGICAL IsCursorHandle, PULONG XX, PULONG YY)
{
  BOOL v8; // edi
  struct tagCURSOR *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  int v14; // [rsp+20h] [rbp-28h] BYREF
  int v15[3]; // [rsp+24h] [rbp-24h] BYREF
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  v14 = 0;
  v15[0] = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  v9 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)IconOrCursorHandle, 3u, 0);
  if ( v9 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v9, v10);
    if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
      || (VirtualizedDpiCursor = GetAnimatedCursorFrame(VirtualizedDpiCursor, IsCursorHandle)) != 0LL )
    {
      GetVirtualizedCursorSize(VirtualizedDpiCursor, &v14, v15);
      RtlWriteULongToUser(XX, v14);
      RtlWriteULongToUser(YY, v15[0]);
      v8 = 1;
      v15[1] = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
