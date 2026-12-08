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

__int64 __fastcall CoreWindowProp::IsPartOfCompositeApplication(const struct tagWND *a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  bool v5; // zf

  v2 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2) )
  {
    v5 = CoreWindowProp::GetTopLevelHost(a1, v4) == 0LL;
  }
  else
  {
    v5 = (unsigned int)CoreWindowProp::IsHost(a1) == 0;
  }
  LOBYTE(v2) = !v5;
  return v2;
}
