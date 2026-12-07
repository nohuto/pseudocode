/*
 * XREFs of ?FindComponent@CoreWindowProp@@KAPEAUComponent@1@PEAUtagWND@@0PEAPEAU21@@Z
 * Callers:
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 */

struct CoreWindowProp::Component *__fastcall CoreWindowProp::FindComponent(
        struct tagWND *a1,
        struct tagWND *a2,
        struct CoreWindowProp::Component **a3,
        __int64 a4)
{
  struct CoreWindowProp::Component *v6; // rcx
  struct CoreWindowProp::Component *result; // rax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a1, &v8, (__int64)a3, a4) )
  {
    v6 = 0LL;
    for ( result = *(struct CoreWindowProp::Component **)(v8 + 40);
          result;
          result = *(struct CoreWindowProp::Component **)result )
    {
      if ( a2 == *((struct tagWND **)result + 1) )
      {
        if ( a3 )
        {
          *a3 = v6;
        }
        return result;
      }
      v6 = result;
    }
  }
  return 0LL;
}
