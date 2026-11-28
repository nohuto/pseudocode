/*
 * XREFs of ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x1802640A4
 * Callers:
 *     ?HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ @ 0x180263A68 (-HandleEnterSizeMove@CStartSizingFrame@@AEAA_JXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIDXGIDevice1@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice1@@@WRL@Microsoft@@@Details@12@@Z @ 0x180262CCC (--$As@UIDXGIDevice1@@@-$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIDXGI.c)
 *     ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x1802647E0 (-UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ.c)
 *     ?UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z @ 0x1802648BC (-UpdateBackgroundTransform@CStartSizingFrame@@AEAAJAEBUtagRECT@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStartSizingFrame::InitializeDComp(CStartSizingFrame *this, HWND a2)
{
  int Device3; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // r15
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  int updated; // eax
  __int64 v10; // rdx
  __int64 v11; // rdi
  _QWORD *v12; // r12
  __int64 v13; // rdi
  __int64 v15[2]; // [rsp+50h] [rbp-20h] BYREF
  struct tagRECT v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+C0h] [rbp+50h] BYREF
  ID3D11Device *ppDevice; // [rsp+C8h] [rbp+58h] BYREF

  v15[1] = -2LL;
  ppDevice = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  if ( D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL) >= 0
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice),
        Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL),
        v5 = Device3,
        Device3 >= 0) )
  {
    Device3 = Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice1>(&ppDevice, (__int64 *)this + 15);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 518LL;
      goto LABEL_10;
    }
    v7 = (_QWORD *)((char *)this + 112);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    Device3 = DCompositionCreateDevice3(
                *((_QWORD *)this + 15),
                &GUID_e669f781_4574_4472_86e9_d79eddfd50a4,
                (char *)this + 112);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 519LL;
      goto LABEL_10;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
    Device3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HWND, __int64, char *))(*v8)[24])(
                v8,
                a2,
                1LL,
                (char *)this + 128);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 522LL;
      goto LABEL_10;
    }
    v15[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    updated = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
                *v7,
                &GUID_0987cb06_f916_48bf_8d35_ce7641781bd9,
                v15);
    v5 = updated;
    if ( updated >= 0 )
    {
      v11 = v15[0];
      v12 = (_QWORD *)((char *)this + 136);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
      updated = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v11 + 48LL))(v11, (char *)this + 136);
      v5 = updated;
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 16) + 24LL))(
                    *((_QWORD *)this + 16),
                    *v12);
        v5 = updated;
        if ( updated >= 0 )
        {
          v13 = v15[0];
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
          updated = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 48LL))(v13, (char *)this + 152);
          v5 = updated;
          if ( updated >= 0 )
          {
            updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v12 + 128LL))(
                        *v12,
                        *((_QWORD *)this + 19),
                        1LL);
            v5 = updated;
            if ( updated >= 0 )
            {
              updated = CStartSizingFrame::UpdateBackgroundSurface(this);
              v5 = updated;
              if ( updated >= 0 )
              {
                *(_QWORD *)&v16.left = 0LL;
                *(_QWORD *)&v16.right = 0LL;
                updated = CStartSizingFrame::UpdateBackgroundTransform(this, &v16);
                v5 = updated;
                if ( updated >= 0 )
                {
                  updated = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
                  v5 = updated;
                  if ( updated >= 0 )
                  {
                    v5 = 0;
                    goto LABEL_29;
                  }
                  v10 = 544LL;
                }
                else
                {
                  v10 = 541LL;
                }
              }
              else
              {
                v10 = 539LL;
              }
            }
            else
            {
              v10 = 537LL;
            }
          }
          else
          {
            v10 = 534LL;
          }
        }
        else
        {
          v10 = 531LL;
        }
      }
      else
      {
        v10 = 528LL;
      }
    }
    else
    {
      v10 = 525LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
      (const char *)(unsigned int)updated);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    goto LABEL_30;
  }
  v6 = 515LL;
LABEL_10:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp",
    (const char *)(unsigned int)Device3);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppDevice);
  return v5;
}
