/*
 * XREFs of ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 * Callers:
 *     ?Delete@CoreWindowProp@@UEAAXXZ
 *     ?RemoveComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?FindComponent@CoreWindowProp@@KAPEAUComponent@1@PEAUtagWND@@0PEAPEAU21@@Z
 *     ?UnlinkAndDestroyComponent@CoreWindowProp@@IEAAXPEAUComponent@1@0@Z
 */

__int64 __fastcall CoreWindowProp::RemoveComponentInternal(
        struct tagWND *a1,
        struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // edi
  __int64 v7; // r9
  struct CoreWindowProp::Component *Component; // rax
  __int64 v9; // r9
  CoreWindowProp *v10; // rbx
  __int64 v11; // r9
  struct CoreWindowProp::Component *v13; // [rsp+40h] [rbp+18h] BYREF
  CoreWindowProp *v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0LL;
  v6 = -1073741275;
  if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a1, (__int64 *)&v14, a3, a4) )
  {
    v13 = 0LL;
    Component = CoreWindowProp::FindComponent(a1, a2, &v13, v7);
    if ( Component )
    {
      v10 = v14;
      CoreWindowProp::UnlinkAndDestroyComponent(v14, Component, v13, v9);
      v6 = 0;
      if ( !*((_DWORD *)v10 + 12) )
      {
        CoreWindowProp::ChangeRole(a1, 2, 0LL, v11);
      }
    }
  }
  return v6;
}
