/*
 * XREFs of ?MouseHitCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_NPEAPEAUIEdgeUiMouseInvocation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AcquireMouseInvokerForEdge@CEdgeUiManager@@AEAAJW4EDGEUI_INDEX@@PEAPEAUIEdgeUiMouseInvocation@@@Z
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_ShouldIgnoreEdgeDueToStartOrAllUpView@CEdgeUiManager@@AEAA_NW4EDGEUI_INDEX@@@Z
 *     ?_TryShowEdgeHint@CEdgeUiManager@@AEAAJPEAUIEdgeUiInput@@_N1UtagPOINT@@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0q_EventWriteTransfer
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
  IUnknown **v10; // r15
  int v11; // eax
  __int64 v12; // rsi
  struct IEdgeUiMouseInvocation *v13; // rbx
  int (__fastcall *v14)(struct IEdgeUiMouseInvocation *, GUID *, __int64 *); // rdi
  char v15; // r9
  __int64 v16; // rcx
  struct IEdgeUiMouseInvocation *v17; // rcx
  __int64 v19[3]; // [rsp+30h] [rbp-18h] BYREF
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
  v10 = (IUnknown **)((char *)this - 160);
  v11 = CEdgeUiManager::_IndexFromEdgeInput(
          (__int64)this - 160,
          (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v12 = v11;
  if ( ((unsigned int)(v11 - 2) <= 1 || (unsigned int)(v11 - 4) <= 3)
    && !CEdgeUiManager::_ShouldIgnoreEdgeDueToStartOrAllUpView(v10, v11) )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v9 = CEdgeUiManager::_AcquireMouseInvokerForEdge((__int64)v10, v12, &v20);
    if ( v9 >= 0 )
    {
      v19[0] = 0LL;
      v13 = v20;
      v14 = **(int (__fastcall ***)(struct IEdgeUiMouseInvocation *, GUID *, __int64 *))v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
      if ( (v14(v13, &GUID_dec04b18_357e_41d8_9b71_b991243bea34, v19) < 0
         || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19[0] + 32LL))(v19[0]))
        && (LOBYTE(a6) = 0, (int)CEdgeUiManager::_TryShowEdgeHint(v10, v21, v22, v15, a5, (struct IUnknown *)&a6) >= 0)
        && (_BYTE)a6
        && !v23 )
      {
        *v8 = 1;
        v9 = 0;
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 45);
        if ( v20 )
        {
          (*(void (__fastcall **)(struct IEdgeUiMouseInvocation *))(*(_QWORD *)v20 + 8LL))(v20);
        }
        *a7 = v20;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McTemplateU0q_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Mouse_HitSingleEdge,
            (unsigned int)dword_18041B6E0[v12]);
        }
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
