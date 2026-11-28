/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x1804BF81C
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x1804BFBB0 (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009DF30 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180154F60 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180255568 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMessageDialogHelper@@AEAPEAUHWND__@@$$QEAW4ActivationType@3@@Z @ 0x1804BE68C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Mi.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1804BED80 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1804BF6B0 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1804BF724 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 */

__int64 __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // r15d
  int v6; // ebx
  CMessageDialogHelper *v7; // rbx
  __int64 v8; // r14
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  __int64 v11; // r8
  int v12; // edi
  unsigned int v13; // edx
  int v14; // edi
  int v15; // eax
  __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // eax
  enum tagCOWAIT_FLAGS v21; // edx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  BOOL v26; // [rsp+38h] [rbp-39h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-31h] BYREF
  CMessageDialogHelper *v28; // [rsp+48h] [rbp-29h] BYREF
  HSTRING_HEADER v29; // [rsp+50h] [rbp-21h] BYREF
  __int64 v30; // [rsp+68h] [rbp-9h]
  unsigned __int16 *v31[3]; // [rsp+70h] [rbp-1h] BYREF
  LPVOID v32[3]; // [rsp+88h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v27 = a2;
  v28 = 0LL;
  v26 = 0;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         &v28,
         (__int64 *)&v27,
         (unsigned int *)&v26);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v5 = -2147467259;
    memset(v32, 0, sizeof(v32));
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            0xC8E1u,
            v4,
            (const unsigned __int16 **)&v27,
            (unsigned __int16 *)&v26)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v32,
                 (__int64)v27,
                 v26),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x46,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
      v5 = v6;
      goto LABEL_28;
    }
    v7 = v28;
    v27 = (unsigned __int16 *)v32[0];
    v8 = *((_QWORD *)v28 + 4);
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&v27);
    v10 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v8 + 56LL))(v8, v9[1].Reserved.Reserved1);
    v30 = 0LL;
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x47,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v10);
      v5 = v12;
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      goto LABEL_29;
    }
    if ( !a1 || (v13 = 51428, a1 != 1) )
      v13 = 51426;
    memset(v31, 0, sizeof(v31));
    v14 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            v13,
            v11,
            (const unsigned __int16 **)&v27,
            (unsigned __int16 *)&v26)
      || (v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)v31,
                  (__int64)v27,
                  v26),
          v14 < 0) )
    {
      v17 = (unsigned int)v14;
      v18 = 87LL;
      goto LABEL_25;
    }
    v15 = CMessageDialogHelper::SetContent(v7, v31[0]);
    v14 = v15;
    if ( v15 < 0 )
    {
      v17 = (unsigned int)v15;
      v18 = 88LL;
LABEL_25:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v18,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)v17);
      v5 = v14;
      goto LABEL_26;
    }
    memset(&v29, 0, sizeof(v29));
    if ( Windows::Internal::ResourceString::FindAndSize(
           g_hinst,
           0xC8E3u,
           v16,
           (const unsigned __int16 **)&v27,
           (unsigned __int16 *)&v26)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &v29.Reserved.Reserved1,
                 (__int64)v27,
                 v26),
          v5 >= 0) )
    {
      v20 = CMessageDialogHelper::AddButton(v7, v19, (const unsigned __int16 *)v29.Reserved.Reserved1);
      v5 = v20;
      if ( v20 >= 0 )
      {
        v24 = CMessageDialogHelper::ShowMessageDialogAndWait(v7, v21);
        v5 = v24;
        if ( v24 >= 0 )
        {
          v5 = 0;
LABEL_23:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
          goto LABEL_28;
        }
        v22 = (unsigned int)v24;
        v23 = 94LL;
      }
      else
      {
        v22 = (unsigned int)v20;
        v23 = 92LL;
      }
    }
    else
    {
      v22 = (unsigned int)v5;
      v23 = 91LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v23,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)v22);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x43,
    (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
    (const char *)(unsigned int)v3);
LABEL_29:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v28);
  return (unsigned int)v5;
}
