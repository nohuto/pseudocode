/*
 * XREFs of ?xxxSetHost@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 * Callers:
 *     NtUserSetCoreWindowPartner
 * Callees:
 *     ??$GetProp@VCoreWindowProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCoreWindowProp@@@Z
 *     ?AddComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?GetOrCreate@CoreWindowProp@@KAJPEAUtagWND@@PEAPEAV1@@Z
 *     ?IsPwndComponentWebview@@YA_NPEBUtagWND@@@Z
 *     ?RemoveComponent@CoreWindowProp@@SAJPEAUtagWND@@0@Z
 *     ?xxxEstablishWebviewHostComponentRelationship@@YAXPEAUtagWND@@0@Z
 *     UserSetLastError
 */

__int64 __fastcall CoreWindowProp::xxxSetHost(struct tagWND *a1, struct tagWND *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  __int64 v7; // r9
  struct CoreWindowProp *v8; // rsi
  struct tagWND *v9; // rcx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  struct CoreWindowProp *v17; // [rsp+40h] [rbp+18h] BYREF

  v17 = 0LL;
  if ( (unsigned int)CWindowProp::GetProp<CoreWindowProp>((__int64)a1, (__int64 *)&v17, a3, a4)
    && (v8 = v17, *((_DWORD *)v17 + 7)) )
  {
    v9 = (struct tagWND *)*((_QWORD *)v17 + 4);
    if ( !v9 || (v10 = CoreWindowProp::RemoveComponent(v9, a1, v6, v7), v10 >= 0) )
    {
      v17 = 0LL;
      v10 = CoreWindowProp::GetOrCreate(a2, &v17, v6, v7);
      if ( v10 >= 0 )
      {
        *((_DWORD *)v17 + 6) = 1;
        v10 = CoreWindowProp::AddComponent(a2, a1, v11, v12);
        if ( v10 >= 0 )
        {
          *((_QWORD *)v8 + 4) = a2;
          v10 = 0;
          if ( IsPwndComponentWebview(a1, v13, v14, v15) )
          {
            xxxEstablishWebviewHostComponentRelationship(a1, a2);
          }
        }
      }
    }
  }
  else
  {
    UserSetLastError(5);
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v10;
}
