/*
 * XREFs of ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18049BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1804A1A74 (-ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA-AUCRect@Geometry@@PEAUIApplicationView@@AEBU23.c)
 */

__int64 __fastcall CShellSnapComponent::SnapWindow(
        CShellSnapComponent *this,
        HWND a2,
        const struct tagRECT *a3,
        unsigned int a4)
{
  unsigned int v8; // ebx
  HMONITOR v9; // rax
  __int64 v10; // rsi
  HMONITOR v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v16; // [rsp+20h] [rbp-58h] BYREF
  __int64 v17; // [rsp+28h] [rbp-50h] BYREF
  _DWORD v18[4]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl )
  {
    v19[0] = 0LL;
    v19[1] = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    v9 = MonitorFromRect(a3, 1u);
    v10 = *((_QWORD *)this + 4);
    v11 = v9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v12 = (*(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v11, &v16);
    v8 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v16 + 88LL))(v16, v19);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v14 = *((_QWORD *)this + 5);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        v12 = (*(__int64 (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, a2, &v17);
        v8 = v12;
        if ( v12 >= 0 )
        {
          v18[0] = a3->left;
          v18[1] = a3->top;
          v18[2] = a3->right;
          v18[3] = a3->bottom;
          SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(v20, v17, v18);
          v12 = (*(__int64 (__fastcall **)(__int64, HWND, _BYTE *, _QWORD))(*(_QWORD *)CShellSnapComponent::s_spTrustedComponentForegroundControl
                                                                          + 48LL))(
                  CShellSnapComponent::s_spTrustedComponentForegroundControl,
                  a2,
                  v20,
                  a4);
          v8 = v12;
          if ( v12 >= 0 )
          {
LABEL_12:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
            return v8;
          }
          v13 = 319LL;
        }
        else
        {
          v13 = 316LL;
        }
      }
      else
      {
        v13 = 315LL;
      }
    }
    else
    {
      v13 = 314LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_12;
  }
  v8 = -2147019873;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x130,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)0x8007139FLL);
  return v8;
}
