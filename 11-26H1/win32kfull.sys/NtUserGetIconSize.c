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
  __int64 v12; // r8
  __int64 v13; // r9
  struct tagCURSOR *VirtualizedDpiCursor; // rax
  __int64 v15; // r9
  int v17; // [rsp+20h] [rbp-28h] BYREF
  int v18[3]; // [rsp+24h] [rbp-24h] BYREF
  __int64 v19[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = 0;
  v17 = 0;
  v18[0] = 0;
  EnterLeaveCritShared::EnterLeaveCritShared(v19, 1LL);
  v9 = (struct tagCURSOR *)HMValidateHandleWithDescriptor((__int64)IconOrCursorHandle, 3u, 0);
  if ( v9 )
  {
    VirtualizedDpiCursor = GetVirtualizedDpiCursor(v9, v10, v12, v13);
    if ( (*((_DWORD *)VirtualizedDpiCursor + 20) & 8) == 0
      || (VirtualizedDpiCursor = GetAnimatedCursorFrame(VirtualizedDpiCursor, IsCursorHandle)) != 0LL )
    {
      GetVirtualizedCursorSize(VirtualizedDpiCursor, &v17, v18, v15);
      RtlWriteULongToUser(XX, v17);
      RtlWriteULongToUser(YY, v18[0]);
      v8 = 1;
      v18[1] = 1;
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v8;
}
