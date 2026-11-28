/*
 * XREFs of ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18026843C
 * Callers:
 *     _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180267278 (_lambda_93dca31ea19bab29293211be26f69c10_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@79@UIDependentExperienceHandler@ModalExperienceHelpers@79@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18000F6FC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C4688 (--$As@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIInspecta.c)
 *     ??$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@$$QEAPEAUHWND__@@@Z @ 0x180264B50 (--$MakeAndInitialize@VSimpleWindowChainLink@@UIInspectable@@PEAUHWND__@@@Details@WRL@Microsoft@@.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180266E3C (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::ComputeNewTargetOwner(
        ModalExperienceDialog *this,
        int a2,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow **a3)
{
  HWND v4; // rsi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, GUID *, __int64 *); // rdi
  __int64 v12; // r9
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, _QWORD, _QWORD); // rdi
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  int v22; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v23; // rax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v25; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HWND Ancestor; // [rsp+80h] [rbp+30h] BYREF
  int v30; // [rsp+90h] [rbp+40h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp+48h] BYREF

  v4 = (HWND)a2;
  *a3 = 0LL;
  v27[0] = 0LL;
  v26 = 0LL;
  v6 = *((_QWORD *)this + 20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager,IPrivilegedOperationsConsumer,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveSessionIdleNotification,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>>(
         v6,
         &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
         &v26);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = v26;
    v11 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
    v7 = v11(v10, &unk_180442BF8, &GUID_0f9d5f79_22ef_4898_88f4_9b5c3ad2b5fe, v27);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 3380LL;
      goto LABEL_5;
    }
    if ( !(_DWORD)v4 )
    {
      v8 = -2147023728;
      v12 = 2147943568LL;
      v9 = 3383LL;
      goto LABEL_6;
    }
    v31 = 0LL;
    v13 = v27[0];
    v14 = *(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v27[0] + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
    if ( v14(v13, (unsigned int)v4, &v31) < 0 )
    {
      if ( (*((_BYTE *)this + 232) & 1) == 0 && !(unsigned int)IsShellManagedWindow(v4) )
      {
        v8 = -2147024809;
        v15 = 2147942487LL;
        v16 = 3397LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)v15);
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        goto LABEL_28;
      }
      Ancestor = GetAncestor(v4, 2u);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
      v17 = Microsoft::WRL::Details::MakeAndInitialize<SimpleWindowChainLink,IInspectable,HWND__ *>(
              &v31,
              (__int64 *)&Ancestor);
      v8 = v17;
      if ( v17 < 0 )
      {
        v15 = (unsigned int)v17;
        v16 = 3392LL;
        goto LABEL_15;
      }
    }
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>(
      &v31,
      (__int64 *)&v25);
    if ( v25 )
    {
      v30 = 0;
      v20 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *, int *))(*(_QWORD *)v25 + 48LL))(
              v25,
              &v30);
      v8 = v20;
      if ( v20 >= 0 )
      {
        v21 = *((_QWORD *)this + 30);
        if ( v21 )
        {
          LODWORD(Ancestor) = 0;
          v22 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v21 + 48LL))(v21, &Ancestor);
          v8 = v22;
          if ( v22 < 0 )
          {
            v18 = (unsigned int)v22;
            v19 = 3414LL;
            goto LABEL_19;
          }
          if ( v30 == (_DWORD)Ancestor )
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
              (__int64 *)&v25,
              (__int64 *)this + 30);
        }
        v23 = v25;
        v25 = 0LL;
        *a3 = v23;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v31);
        v8 = 0;
        goto LABEL_28;
      }
      v18 = (unsigned int)v20;
      v19 = 3406LL;
    }
    else
    {
      v8 = -2147023728;
      v18 = 2147943568LL;
      v19 = 3403LL;
    }
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    goto LABEL_16;
  }
  v9 = 3379LL;
LABEL_5:
  v12 = (unsigned int)v7;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)v12);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
  return v8;
}
