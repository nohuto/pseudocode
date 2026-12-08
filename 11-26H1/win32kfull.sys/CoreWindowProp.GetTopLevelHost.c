/*
 * XREFs of ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callees:
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetTopLevelHost(const struct tagWND *a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdx

  v2 = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2) )
  {
    return CoreWindowProp::GetTopLevelHostForComponent(a1, v5);
  }
  if ( (unsigned int)CoreWindowProp::IsHost(a1) )
  {
    return a1;
  }
  return (struct tagWND *)v2;
}
