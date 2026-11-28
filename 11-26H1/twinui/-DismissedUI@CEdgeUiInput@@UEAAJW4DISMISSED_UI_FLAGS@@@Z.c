/*
 * XREFs of ?DismissedUI@CEdgeUiInput@@UEAAJW4DISMISSED_UI_FLAGS@@@Z @ 0x18003DDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x18003DF90 (-_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiInput::DismissedUI(__int64 a1, char a2)
{
  _QWORD *v4; // r15
  bool IsPointInWindow; // al
  bool v6; // r13
  int v7; // r12d
  char v8; // cl
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  void *v11; // rcx
  __int64 v12; // rcx
  HWND v13; // rbx
  void *ppvOut; // [rsp+60h] [rbp+40h] BYREF
  __int64 v16; // [rsp+70h] [rbp+50h] BYREF
  tagPOINT Point; // [rsp+78h] [rbp+58h] BYREF

  Point = 0LL;
  GetPhysicalCursorPos(&Point);
  v4 = (_QWORD *)(a1 - 24 + 176);
  if ( *v4 )
  {
    IsPointInWindow = CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)(a1 - 24), Point);
    v6 = IsPointInWindow;
    v7 = a2 & 1;
    if ( v7 || (v8 = 1, !IsPointInWindow) )
      v8 = 0;
    *(_BYTE *)(a1 + 134) = v8;
    if ( !v8 )
    {
      v16 = 0LL;
      v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 - 8);
      v10 = **v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( v10(v9, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v16) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 80LL))(v16, a1 & -(__int64)(a1 != 24));
        if ( *(_BYTE *)(a1 + 133) )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(
                 *(IUnknown **)(a1 - 8),
                 (const GUID *const)&SID_ImmersiveRawInputProvider,
                 &GUID_c1235996_b084_4af2_8663_28f19352097e,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *(unsigned int *)(a1 + 140)) >= 0 )
          {
            *(_DWORD *)(a1 + 140) = 0;
            *(_BYTE *)(a1 + 133) = 0;
          }
          v11 = ppvOut;
          if ( ppvOut )
          {
            ppvOut = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        if ( *v4 )
        {
          KillTimer(*(HWND *)(a1 + 120), 1uLL);
          *v4 = 0LL;
        }
      }
      v12 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( !v7 || !v6 )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 88));
  }
  else if ( !*(_BYTE *)(a1 + 131) )
  {
    v13 = *(HWND *)(a1 + 120);
    if ( WindowFromPhysicalPoint(Point) == v13 )
      *(_BYTE *)(a1 + 131) = 1;
  }
  return 0LL;
}
