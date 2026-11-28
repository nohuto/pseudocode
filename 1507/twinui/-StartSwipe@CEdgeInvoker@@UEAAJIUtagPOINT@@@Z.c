/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024D660
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000A0E4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::StartSwipe(IUnknown **this, __int64 a2, struct tagPOINT a3)
{
  IUnknown **v3; // rdi
  int updated; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  IUnknown *v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this - 3;
  updated = CEdgeInvoker::_UpdateMonitorState(this - 3);
  v7 = updated;
  if ( updated >= 0 )
  {
    v9 = *v3;
    *((_BYTE *)this + 33) = 1;
    LOBYTE(v6) = 1;
    ((void (__fastcall *)(IUnknown **, __int64, struct tagPOINT, __int64))v9[7].__vftable)(v3, v6, a3, 4LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xCE,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated);
    return v7;
  }
}
