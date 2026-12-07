/*
 * XREFs of ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callers:
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     NtUserSetForegroundWindowForApplication
 * Callees:
 *     ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall CoreWindowProp::IsPartOfCompositeApplication(
        const struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  bool v9; // zf

  v4 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2, a3, a4) )
  {
    v9 = CoreWindowProp::GetTopLevelHost(a1, v6, v7, v8) == 0LL;
  }
  else
  {
    v9 = (unsigned int)CoreWindowProp::IsHost(a1, v6, v7, v8) == 0;
  }
  LOBYTE(v4) = !v9;
  return v4;
}
