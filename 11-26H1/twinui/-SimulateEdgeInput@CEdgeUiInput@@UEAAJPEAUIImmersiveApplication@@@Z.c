/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800A9EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18003DAD8 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(CEdgeUiInput *this, struct IImmersiveApplication *a2)
{
  char *v2; // rdi
  __int64 v4; // r9
  unsigned int v5; // edx
  unsigned int v6; // ebx
  tagPOINT v7; // r8
  __int64 v8; // rax
  __int128 v10; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)this - 24;
  v4 = *((int *)this + 28);
  v5 = -2147467259;
  v6 = dword_180424B10[v4];
  if ( (_DWORD)v4 == 3 )
  {
    v6 = 4;
  }
  else if ( (_DWORD)v4 == 2 )
  {
    v6 = 5;
  }
  if ( v6 != -1 && !*((_QWORD *)this + 19) )
  {
    if ( a2 )
    {
      v8 = *(_QWORD *)a2;
      v10 = 0LL;
      (*(void (__fastcall **)(struct IImmersiveApplication *, __int128 *))(v8 + 200))(a2, &v10);
      v7 = (tagPOINT)v10;
    }
    else
    {
      v7 = (tagPOINT)*((_QWORD *)this + 22);
    }
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)v2, v6, v7, 1, 1u, 1);
  }
  return v5;
}
