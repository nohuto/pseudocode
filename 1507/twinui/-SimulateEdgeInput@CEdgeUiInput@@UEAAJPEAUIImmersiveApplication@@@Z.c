/*
 * XREFs of ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180008CE0
 * Callers:
 *     ?BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z @ 0x180008020 (-BeginInputObservation@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiInput::SimulateEdgeInput(
        CEdgeUiInput *this,
        struct IImmersiveApplication *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbp
  unsigned int v6; // edx
  unsigned int v7; // edi
  __int64 v9; // r8
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = (char *)this - 16;
  v6 = -2147467259;
  v7 = dword_180614480[*((int *)this + 24)];
  if ( *((_DWORD *)this + 24) == 3 )
  {
    v7 = 4;
  }
  else if ( *((_DWORD *)v4 + 28) == 2 )
  {
    v7 = 5;
  }
  if ( v7 != -1 && !*((_QWORD *)this + 16) )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 200LL))(a2, &v10);
      v9 = v10;
    }
    else
    {
      v9 = *((_QWORD *)this + 19);
    }
    LOBYTE(a4) = 1;
    return (unsigned int)CEdgeUiInput::_MouseMoveToCornerOrEdge(v4, v7, v9, a4, 1);
  }
  return v6;
}
