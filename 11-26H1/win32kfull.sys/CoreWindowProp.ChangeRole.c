/*
 * XREFs of ?ChangeRole@CoreWindowProp@@KAJPEAUtagWND@@W4COREWINDOWROLE@@_N@Z
 * Callers:
 *     ?RemoveComponentInternal@CoreWindowProp@@KAJPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetOrCreate@CoreWindowProp@@KAJPEAUtagWND@@PEAPEAV1@@Z
 *     UserSetLastError
 */

__int64 __fastcall CoreWindowProp::ChangeRole(struct tagWND *a1, int a2, unsigned __int8 a3)
{
  int v4; // edi
  int v5; // edx
  int v7; // ebx
  struct CoreWindowProp *v8; // [rsp+48h] [rbp+20h] BYREF

  v4 = a3;
  v8 = 0LL;
  v5 = CoreWindowProp::GetOrCreate(a1, &v8);
  if ( v5 >= 0 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        *((_DWORD *)v8 + 6) = v4;
      }
      else
      {
        UserSetLastError(87);
        return (unsigned int)-1073741811;
      }
    }
    else
    {
      *((_DWORD *)v8 + 7) = v4;
    }
  }
  return (unsigned int)v5;
}
