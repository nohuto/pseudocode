/*
 * XREFs of ?SetWindowOwner@DialogManager@@UEAAJPEAUHWND__@@0@Z @ 0x1801C4C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801C4D5C (-_GetAppFrameWindow@DialogManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DialogManager::SetWindowOwner(DialogManager *this, HWND a2, HWND a3)
{
  unsigned int v3; // edi
  HWND v4; // rsi
  HWND v7; // rbx
  HWND Ancestor; // rax
  HWND PropW; // rbp
  int v10; // eax
  HWND v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = a3;
  v7 = a3;
  if ( a3 )
  {
    Ancestor = GetAncestor(a3, 2u);
    v12 = Ancestor;
    v7 = Ancestor;
    if ( !Ancestor || !(unsigned int)IsShellFrameWindow(Ancestor) )
    {
      PropW = (HWND)GetPropW(v4, L"CrossProcessParentHWND");
      if ( !PropW || GetPropW(v4, L"NonComponentUIWindow") )
      {
        if ( DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v4, &v12) >= 0
          || DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 104), v7, &v12) >= 0 )
        {
          v7 = v12;
        }
        else
        {
          if ( (unsigned int)IsShellManagedWindow(v7) )
            v4 = v7;
          v7 = v4;
        }
      }
      else
      {
        v7 = GetAncestor(PropW, 2u);
      }
    }
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND))(**((_QWORD **)this + 8) + 24LL))(*((_QWORD *)this + 8), a2, v7);
  if ( v10 < 0 )
    return (unsigned int)v10;
  return v3;
}
