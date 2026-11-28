/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x1800099D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z @ 0x180009BDC (-_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180009D5C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z @ 0x180009E50 (-_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@.c)
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z @ 0x18000A2A0 (-_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CEdgeUiManager::MouseHitCornerOrEdge(
        CEdgeUiManager *this,
        struct IEdgeUiInput *a2,
        bool a3,
        char a4,
        struct tagPOINT a5,
        bool *a6,
        struct IEdgeUiMouseInvocation **a7)
{
  bool *v8; // r12
  int v9; // r14d
  CEdgeUiManager *v10; // r15
  unsigned int v11; // eax
  __int64 v12; // rsi
  struct IEdgeUiMouseInvocation *v13; // rbx
  int (__fastcall *v14)(struct IEdgeUiMouseInvocation *, GUID *, _QWORD *); // rdi
  bool v15; // r9
  __int64 v16; // rcx
  struct IEdgeUiMouseInvocation *v17; // rcx
  _QWORD v19[3]; // [rsp+30h] [rbp-18h] BYREF
  struct IEdgeUiMouseInvocation *v20; // [rsp+90h] [rbp+48h] BYREF
  struct IEdgeUiInput *v21; // [rsp+98h] [rbp+50h]
  bool v22; // [rsp+A0h] [rbp+58h]
  char v23; // [rsp+A8h] [rbp+60h]

  v23 = a4;
  v22 = a3;
  v21 = a2;
  v8 = a6;
  *a6 = 0;
  *a7 = 0LL;
  v9 = -2147024809;
  v10 = (CEdgeUiManager *)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput((char *)this - 160, a2);
  v12 = (int)v11;
  if ( (v11 - 2 <= 1 || v11 - 4 <= 3)
    && !(unsigned __int8)CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, v11) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v9 = CEdgeUiManager::_AcquireMouseInvokerForEdge(v10, (unsigned int)v12, &v20);
    if ( v9 >= 0 )
    {
      v19[0] = 0LL;
      v13 = v20;
      v14 = **(int (__fastcall ***)(struct IEdgeUiMouseInvocation *, GUID *, _QWORD *))v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      if ( (v14(v13, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, v19) < 0
         || (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)v19[0] + 32LL))(v19[0]))
        && (LOBYTE(a6) = 0, (int)CEdgeUiManager::_TryShowEdgeHint(v10, v21, v22, v15, a5, (bool *)&a6) >= 0)
        && (_BYTE)a6
        && !v23 )
      {
        *v8 = 1;
        v9 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 360);
        if ( v20 )
          (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v20 + 8LL))(v20);
        *a7 = v20;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            dword_18041B6E0[v12]);
      }
      v16 = v19[0];
      if ( v19[0] )
      {
        v19[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    v17 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  return (unsigned int)v9;
}
