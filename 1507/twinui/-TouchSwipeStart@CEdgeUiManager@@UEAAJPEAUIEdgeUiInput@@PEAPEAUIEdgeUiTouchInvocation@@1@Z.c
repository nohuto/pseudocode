/*
 * XREFs of ?TouchSwipeStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@PEAPEAUIEdgeUiTouchInvocation@@1@Z @ 0x18024A700
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180008610 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x1801B66E8 (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@@@Z @ 0x18024A8D8 (-_AcquireTouchInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiTouchInvocation@.c)
 *     IsDirectXAppRunningFullScreen @ 0x18051A97C (IsDirectXAppRunningFullScreen.c)
 */

__int64 __fastcall CEdgeUiManager::TouchSwipeStart(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        struct IEdgeUiTouchInvocation **a3,
        struct IEdgeUiTouchInvocation **a4)
{
  char *v4; // rbx
  int v9; // esi
  unsigned int v10; // eax
  __int64 v11; // rbp
  LPVOID ppv; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v4 = (char *)this - 120;
  *a4 = 0LL;
  v9 = -2147024809;
  v10 = CEdgeUiManager::_IndexFromEdgeInput((__int64)this - 120, a2);
  v11 = (int)v10;
  if ( v10 <= 3 )
  {
    if ( (unsigned int)IsDirectXAppRunningFullScreen() )
    {
      return (unsigned int)-2147467259;
    }
    else
    {
      v9 = CEdgeUiManager::_AcquireTouchInvokerForEdge(v4, (unsigned int)v11, a3);
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 35, (__int64)a2);
        if ( (_DWORD)v11 == 2 )
          CEdgeUiManager::_AcquireInvokerForComponent((__int64)v4, 4, &GUID_7e567aed_92f2_4ad4_be89_4be989ec6cef, a4);
        ppv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        if ( CoCreateInstance(&CLSID_UIHostNoLaunch, 0LL, 4u, &GUID_37c994e7_432b_4834_a2f7_dce1f13b834b, &ppv) >= 0 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &EdgeUi_Invoke_Continuous_Start, dword_1806875E0[v11]);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  return (unsigned int)v9;
}
