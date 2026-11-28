/*
 * XREFs of ?_OnPointerUp@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x1801D1F64
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18003E580 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EEC8 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D17C8 (-_CancelTouchDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     ?_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z @ 0x1801D1874 (-_IsEdgeSwipeAllowedByTouchKeyboard@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnPointerUp(CEdgeUiInput *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  tagPOINT Point; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( *((_BYTE *)this + 153) )
  {
    v5 = (__int64 *)((char *)this + 96);
    if ( *((_QWORD *)this + 12) )
    {
      *((_BYTE *)this + 153) = 0;
      Point = a3;
      ClientToScreen(*((HWND *)this + 18), &Point);
      if ( CEdgeUiInput::_IsEdgeSwipeAllowedByTouchKeyboard(this, Point) )
      {
        (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)*v5 + 48LL))(*v5, a2, Point);
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Invoke_Continuous_Commit,
            v6,
            1u,
            (PEVENT_DATA_DESCRIPTOR)v10);
        v7 = *((_QWORD *)this + 13);
        if ( v7 )
          (*(void (__fastcall **)(__int64, _QWORD, tagPOINT))(*(_QWORD *)v7 + 48LL))(v7, a2, Point);
      }
      v9 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                  &v9) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(
          v9,
          ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
    CEdgeUiInput::_CancelTouchDrag(this);
  }
}
