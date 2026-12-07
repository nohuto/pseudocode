/*
 * XREFs of ?_OnPointerDown@CDragVisual@@AEAAXIUtagPOINT@@@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CDragVisual::_OnPointerDown(CDragVisual *this, UINT32 pointerId, struct tagPOINT a3)
{
  HWND v6; // rdi
  POINT ptHimetricLocation; // rax
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-68h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 21) )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 2),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  }
  else
  {
    v6 = (HWND)*((_QWORD *)this + 19);
    if ( GetCapture() != v6 && !*((_DWORD *)this + 82) )
    {
      memset_0(&pointerInfo, 0, sizeof(pointerInfo));
      if ( GetPointerInfo(pointerId, &pointerInfo) )
      {
        ppvOut = (void *)pointerInfo.ptHimetricLocation;
        ptHimetricLocation = pointerInfo.ptHimetricLocation;
        *(POINT *)((char *)this + 316) = pointerInfo.ptHimetricLocation;
        *(POINT *)((char *)this + 308) = ptHimetricLocation;
        *((_DWORD *)this + 82) = pointerId;
        *(struct tagPOINT *)((char *)this + 300) = a3;
      }
      if ( *((_DWORD *)this + 37) == 6 )
      {
        CDragVisual::_OnPressDown(this, a3);
      }
    }
  }
}
