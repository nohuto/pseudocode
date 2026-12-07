/*
 * XREFs of ?GetOrCreate@CoreWindowProp@@KAJPEAUtagWND@@PEAPEAV1@@Z
 * Callers:
 *     ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callees:
 *     ??$CreateWindowProp@VCoreWindowProp@@@CWindowProp@@SAJPEAPEAVCoreWindowProp@@@Z
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CoreWindowProp::GetOrCreate(struct tagWND *a1, struct CoreWindowProp **a2, __int64 a3, __int64 a4)
{
  int Window; // ebx

  *a2 = 0LL;
  Window = 0;
  if ( !(unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a1, (__int64 *)a2, a3, a4) )
  {
    Window = CWindowProp::CreateWindowProp<CoreWindowProp>((__int64 *)a2);
    if ( Window >= 0 && !(unsigned int)CWindowProp::SetProp(*a2, (__int64)a1) )
    {
      (**(void (__fastcall ***)(_QWORD))*a2)(*a2);
      *a2 = 0LL;
      return (unsigned int)-1073741790;
    }
  }
  return (unsigned int)Window;
}
