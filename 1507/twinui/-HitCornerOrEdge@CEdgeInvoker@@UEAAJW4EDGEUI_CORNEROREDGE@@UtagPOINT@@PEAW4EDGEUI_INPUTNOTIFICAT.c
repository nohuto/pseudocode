/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000A300
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z.c)
 * Callees:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180007DE0 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180007EF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000A0E4 (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::HitCornerOrEdge(__int64 a1, __int64 a2, struct IImmersiveMonitor *a3, int *a4, int a5)
{
  IUnknown **v5; // rdi
  int updated; // eax
  struct IUnknown *v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // ebx
  char v11; // bl
  IUnknown *v12; // rax
  __int64 (__fastcall *v13)(__int64, struct IUnknown *, struct IImmersiveMonitor *, unsigned int); // rsi
  int v14; // eax
  unsigned int v15; // esi
  __int64 (__fastcall *v16)(IUnknown **, struct tagPOINT, char); // rsi
  int v18; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (IUnknown **)(a1 - 16);
  *a4 = (a5 != 0) | 2;
  updated = CEdgeInvoker::_UpdateMonitorState((IUnknown **)(a1 - 16));
  v10 = updated;
  if ( updated < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x82,
      (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated,
      v18);
    return v10;
  }
  if ( a5 )
  {
    v11 = 1;
    if ( !*(_BYTE *)(a1 + 41) )
    {
      v12 = *v5;
      *(_BYTE *)(a1 + 77) = 1;
      v13 = (__int64 (__fastcall *)(__int64, struct IUnknown *, struct IImmersiveMonitor *, unsigned int))v12[7].__vftable;
      LOBYTE(v8) = 1;
      v14 = v13 == CTaskbarInvoker::v_Invoke
          ? CTaskbarInvoker::v_Invoke((__int64)v5, v8, a3, 0x10u)
          : v13((__int64)v5, v8, a3, 16u);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x89,
          (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeinvoker.cpp",
          (const char *)(unsigned int)v14,
          v18);
        return v15;
      }
    }
  }
  else
  {
    v11 = 0;
  }
  v16 = (__int64 (__fastcall *)(IUnknown **, struct tagPOINT, char))(*v5)[8].__vftable;
  if ( v16 == CTaskbarInvoker::v_HitCornerOrEdge )
    return CTaskbarInvoker::v_HitCornerOrEdge(v5, (struct tagPOINT)a3, v11);
  LOBYTE(v9) = v11;
  return ((__int64 (__fastcall *)(IUnknown **, struct IImmersiveMonitor *, __int64))v16)(v5, a3, v9);
}
