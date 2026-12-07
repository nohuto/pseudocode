/*
 * XREFs of NtUserLinkDpiCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?FindDPICursor@@YAPEAUtagCURSOR@@PEAU1@I@Z
 *     ?LinkDpiCursor@@YAXPEAUtagCURSOR@@0I@Z
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall NtUserLinkDpiCursor(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rax
  struct tagCURSOR *v11; // rcx
  struct tagCURSOR *v12; // r9

  EnterCrit(0LL, 0LL);
  v6 = 0LL;
  if ( !a3 )
  {
    goto LABEL_9;
  }
  v9 = HMValidateHandleWithDescriptor(a1, 3u, 0);
  if ( v9 )
  {
    v10 = HMValidateHandleWithDescriptor(a2, 3u, 0);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 80) & 0x1000) != 0
        && (*(_DWORD *)(v9 + 80) & 0x1800) == 0
        && *(_QWORD *)(v10 + 48) == v10
        && !FindDPICursor((struct tagCURSOR *)v9, a3) )
      {
        LinkDpiCursor(v11, v12, a3);
        v6 = 1LL;
        goto LABEL_10;
      }
LABEL_9:
      UserSetLastError(87);
    }
  }
LABEL_10:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v6;
}
