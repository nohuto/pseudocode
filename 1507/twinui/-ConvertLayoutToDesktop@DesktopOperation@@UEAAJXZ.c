/*
 * XREFs of ?ConvertLayoutToDesktop@DesktopOperation@@UEAAJXZ @ 0x1804962D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180012C70 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18007C530 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1805726DC (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall DesktopOperation::ConvertLayoutToDesktop(DesktopOperation *this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdi
  int v10; // eax
  int v12[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v13; // [rsp+40h] [rbp-21h] BYREF
  __int64 v14; // [rsp+48h] [rbp-19h] BYREF
  LPCRITICAL_SECTION v15; // [rsp+50h] [rbp-11h] BYREF
  int v16; // [rsp+58h] [rbp-9h]
  __int64 v17; // [rsp+60h] [rbp-1h]
  __int128 v18; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v19[2]; // [rsp+78h] [rbp+17h] BYREF
  __int128 v20; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v17 = -2LL;
  if ( this == (DesktopOperation *)160 )
    v2 = 0LL;
  else
    v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v15 = v2;
  v16 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  v3 = CAppLayoutOperation::_VerifyAndPrepareLayout((DesktopOperation *)((char *)this - 144), 0LL, 1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 14) + 80LL))(
           *((_QWORD *)this - 14),
           2LL) )
    {
      *(_QWORD *)v12 = 0LL;
      v5 = *((_QWORD *)this - 14);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v12);
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, GUID *, int *))(*(_QWORD *)v5 + 96LL))(
             v5,
             0LL,
             2LL,
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             v12);
      v4 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x39,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
          (const char *)(unsigned int)v6);
LABEL_14:
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(v12);
        goto LABEL_17;
      }
      v20 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)v12 + 48LL))(*(_QWORD *)v12, 0LL, &v20);
      v14 = 0LL;
      v7 = *((_QWORD *)this - 14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 104LL))(
             v7,
             *(_QWORD *)v12,
             0xFFFFFFFFLL,
             5LL,
             &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
             &v14);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x3F,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
          (const char *)(unsigned int)v8);
LABEL_13:
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v14);
        goto LABEL_14;
      }
      v18 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v14 + 48LL))(v14, 0LL, &v18);
      DWORD2(v18) += (DWORD2(v20) - (int)v20) / 2;
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v14 + 96LL))(v14, 0LL, &v18);
      v13 = 0LL;
      v9 = *((_QWORD *)this - 14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v9 + 104LL))(v9, *(_QWORD *)v12, 1LL);
      v4 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x47,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v13);
        goto LABEL_13;
      }
      v19[0] = 0LL;
      v19[1] = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v13 + 48LL))(v13, 0LL, v19);
      LODWORD(v19[0]) = DWORD2(v18);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v13 + 96LL))(v13, 0LL, v19);
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this - 14) + 248LL))(*((_QWORD *)this - 14), 2LL);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v13);
      Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v14);
      Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(v12);
    }
    *((_DWORD *)this - 18) = 33;
    v4 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x30,
    (__int64)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
    (const char *)(unsigned int)v3);
LABEL_17:
  CThreadUseDetector::~CThreadUseDetector(&v15);
  return v4;
}
