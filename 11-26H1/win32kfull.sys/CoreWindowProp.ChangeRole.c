/*
 * XREFs of ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 * Callers:
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetOrCreate@CoreWindowProp@@KAJPEAUtagWND@@PEAPEAV1@@Z
 *     UserSetLastError
 */

__int64 __fastcall CoreWindowProp::ChangeRole(struct tagWND *a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // edx
  int v8; // ebx
  struct CoreWindowProp *v9; // [rsp+48h] [rbp+20h] BYREF

  v5 = (unsigned __int8)a3;
  v9 = 0LL;
  v6 = CoreWindowProp::GetOrCreate(a1, &v9, a3, a4);
  if ( v6 >= 0 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        *((_DWORD *)v9 + 6) = v5;
      }
      else
      {
        UserSetLastError(87);
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      *((_DWORD *)v9 + 7) = v5;
    }
  }
  return (unsigned int)v6;
}
