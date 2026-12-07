/*
 * XREFs of ?RemoveComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callers:
 *     ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     NtUserSetCoreWindowPartner
 * Callees:
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 *     UserSetLastError
 */

__int64 __fastcall CoreWindowProp::RemoveComponent(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx

  v4 = CoreWindowProp::RemoveComponentInternal(a1, a2, a3, a4);
  if ( v4 )
  {
    UserSetLastError(1168);
  }
  return v4;
}
