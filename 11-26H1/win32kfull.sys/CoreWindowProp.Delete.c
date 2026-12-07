/*
 * XREFs of ?Delete@CoreWindowProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 *     ?UnlinkAndDestroyComponent@CoreWindowProp@@IEAAXPEAUComponent@1@0@Z
 */

void __fastcall CoreWindowProp::Delete(CoreWindowProp *this, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND *v5; // rcx

  v5 = (struct tagWND *)*((_QWORD *)this + 4);
  if ( v5 )
  {
    CoreWindowProp::RemoveComponentInternal(v5, *((struct tagWND **)this + 2), a3, a4);
  }
  *((_QWORD *)this + 4) = 0LL;
  while ( *((_QWORD *)this + 5) )
  {
    CoreWindowProp::UnlinkAndDestroyComponent(this, *((struct CoreWindowProp::Component **)this + 5), 0LL, a4);
  }
  Win32FreePool(this);
}
