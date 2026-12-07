/*
 * XREFs of ?GetNextComponentWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@0@Z
 * Callers:
 *     ?zzzSetWindowCompositionCloakWorker@@YAJPEAUtagWND@@W4CloakState@@@Z
 *     CoreWindowProp::ForEachDescendantInComponentHierarchy__lambda_bb5024e92f2af5f128f82535936e29d6___
 *     xxxSetBridgeWindowChild
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 */

struct tagWND *__fastcall CoreWindowProp::GetNextComponentWindow(
        const struct tagWND *a1,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rbx
  const struct tagWND **v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  if ( !(unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a1, &v8, a3, a4) )
  {
    return 0LL;
  }
  v6 = *(const struct tagWND ***)(v8 + 40);
  if ( a2 )
  {
    while ( v6 )
    {
      if ( a2 == v6[1] )
      {
        if ( *v6 )
        {
          return (struct tagWND *)*((_QWORD *)*v6 + 1);
        }
        return (struct tagWND *)v5;
      }
      v6 = (const struct tagWND **)*v6;
    }
    return 0LL;
  }
  if ( v6 )
  {
    return v6[1];
  }
  return (struct tagWND *)v5;
}
