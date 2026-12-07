/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeInvoker::HitCornerOrEdge(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, int a5)
{
  __int64 *v5; // rsi
  __int64 v8; // rdx
  int updated; // edi
  __int64 v10; // r8
  __int64 v11; // rdx
  bool v13; // zf
  __int64 v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (__int64 *)(a1 - 32);
  *a4 = (a5 != 0) + 2;
  updated = CEdgeInvoker::_UpdateMonitorState((IUnknown **)(a1 - 32));
  if ( updated < 0 )
  {
    v11 = 89LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  v13 = a5 == 0;
  if ( a5 )
  {
    if ( !*(_BYTE *)(a1 + 49) )
    {
      v14 = *v5;
      *(_BYTE *)(a1 + 86) = 1;
      LOBYTE(v8) = 1;
      updated = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(v14 + 56))(v5, v8, a3, 16LL);
      if ( updated < 0 )
      {
        v11 = 96LL;
        goto LABEL_3;
      }
    }
    v13 = a5 == 0;
  }
  LOBYTE(v10) = !v13;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*v5 + 72))(v5, a3, v10);
}
