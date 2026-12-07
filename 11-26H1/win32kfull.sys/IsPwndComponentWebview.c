/*
 * XREFs of ?IsPwndComponentWebview@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     NtUserNavigateFocus
 * Callees:
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     _GetParent
 */

bool __fastcall IsPwndComponentWebview(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *Host; // rax
  __int64 Parent; // rax

  Host = CoreWindowProp::GetHost(a1, a2, a3, a4);
  return Host && (Parent = GetParent(Host)) != 0 && (*(_BYTE *)(*(_QWORD *)(Parent + 40) + 233LL) & 8) != 0;
}
