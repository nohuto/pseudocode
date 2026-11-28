/*
 * XREFs of ?_UpdateInitialYOffset@CAccentBackground@@AEAAXXZ @ 0x18029AA74
 * Callers:
 *     ?OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z @ 0x180299220 (-OnWindowMoved@CAccentBackground@@QEAAXPEBUtagRECT@@@Z.c)
 *     ?RegisterVerticalManipulationEventHandler@CAccentBackground@@QEAAXPEAVTouchScrollViewer@DirectUI@@@Z @ 0x180299480 (-RegisterVerticalManipulationEventHandler@CAccentBackground@@QEAAXPEAVTouchScrollViewer@DirectUI.c)
 *     ?_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z @ 0x18029A100 (-_RebuildScene@CAccentBackground@@AEAAJIW4StartMotionBackgroundFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAccentBackground::_UpdateInitialYOffset(CAccentBackground *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi
  float v4; // xmm6_4
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v6[20]; // [rsp+28h] [rbp-40h] BYREF
  float v7; // [rsp+3Ch] [rbp-2Ch]

  v1 = *((_QWORD *)this + 42);
  if ( v1 )
  {
    v5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v1 + 128LL))(
           v1,
           &GUID_b89962cb_3d89_442b_bb58_5098fa0f9f16,
           &v5) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)v5 + 64LL))(v5, v6, 6LL) >= 0 )
    {
      v3 = *((_QWORD *)this + 31);
      v4 = v7;
      if ( v3 )
      {
        if ( v7 != 0.0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 72LL))(*((_QWORD *)this + 31));
          v4 = v7;
        }
      }
      *((float *)this + 98) = v4;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
}
