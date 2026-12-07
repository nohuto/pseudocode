/*
 * XREFs of ?GetTopLevelHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 * Callers:
 *     ?IsPartOfCompositeApplication@CoreWindowProp@@SAHPEBUtagWND@@@Z
 * Callees:
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHost@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetTopLevelHost(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v4 = 0LL;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (unsigned int)CoreWindowProp::IsComponent(a1, a2, a3, a4) )
  {
    return CoreWindowProp::GetTopLevelHostForComponent(a1, v7, v8, v9);
  }
  if ( (unsigned int)CoreWindowProp::IsHost(a1, v7, v8, v9) )
  {
    return a1;
  }
  return (struct tagWND *)v4;
}
