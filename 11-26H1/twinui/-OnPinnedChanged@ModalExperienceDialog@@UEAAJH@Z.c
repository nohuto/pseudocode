/*
 * XREFs of ?OnPinnedChanged@ModalExperienceDialog@@UEAAJH@Z @ 0x18026A750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180092FFC (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800BA974 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026B930 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOption.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalExperienceDialog::OnPinnedChanged(ModalExperienceDialog *this, int a2)
{
  char *v4; // r15
  __int64 result; // rax
  __int64 (*v6)(void); // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  RTL_SRWLOCK **v10; // rcx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  const char *v18; // r9
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r8d
  int v22; // eax
  int v23; // [rsp+20h] [rbp-68h]
  __int64 v24; // [rsp+30h] [rbp-58h] BYREF
  __int64 v25; // [rsp+38h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v27; // [rsp+48h] [rbp-40h] BYREF
  RTL_SRWLOCK *v28[7]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v30; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp+18h] BYREF
  void *v32; // [rsp+A8h] [rbp+20h] BYREF

  v26 = 0LL;
  ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88), &v27);
  v4 = (char *)this + 64;
  if ( std::operator==<InputGlobalToolHandler>((_QWORD *)this + 8) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    return 0LL;
  }
  v30 = *((_DWORD *)this + 44);
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=(&v26, (_QWORD *)(*(_QWORD *)v4 + 8LL));
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  v25 = 0LL;
  v6 = *(__int64 (**)(void))(*(_QWORD *)v26 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  try
  {
    v7 = v6();
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBCA,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7,
        v23);
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
    v8 = AgileGitPtr::CopyLocal(
           (ModalExperienceDialog *)((char *)this + 168),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &v32);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBCD,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        v23);
    if ( a2 )
    {
      if ( !v30 )
        goto LABEL_20;
      v9 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v32 + 40LL))(v32);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBD3,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v9,
          v23);
      ObjectWithSrwLock::LockExclusive(
        (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88),
        &v27);
      *((_DWORD *)this + 44) = 0;
      v10 = &v27;
    }
    else
    {
      v27 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v25 + 24LL))(v25, &v27);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBDC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v11,
          v23);
      HIDWORD(v28[0]) = 0;
      LOBYTE(v12) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_ModalExperienceManagerRestoreDialogOptions>::GetImpl'::`2'::impl,
        v12);
      LODWORD(v28[0]) = *(_DWORD *)(*(_QWORD *)v4 + 96LL);
      v28[1] = v27;
      if ( v30 )
      {
        v20 = (*(__int64 (__fastcall **)(void *, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)v32 + 32LL))(v32, v30, v28);
        if ( v20 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xBF3,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v20,
            v23);
        goto LABEL_20;
      }
      v13 = (*(__int64 (__fastcall **)(void *, RTL_SRWLOCK **, unsigned __int64, unsigned int *))(*(_QWORD *)v32 + 24LL))(
              v32,
              v28,
              ((unsigned __int64)this - 8) & -(__int64)(this != (ModalExperienceDialog *)104),
              &v30);
      if ( v13 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBEC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v13,
          v23);
      ObjectWithSrwLock::LockExclusive((RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this - 11) + 4LL) - 88), v28);
      *((_DWORD *)this + 44) = v30;
      v10 = v28;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v10);
LABEL_20:
    v24 = 0LL;
    v14 = v25;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v16 = v15(v14, &v24);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v31 = 0;
      v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v24 + 96LL))(v24, &v31);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBFC,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v19,
          v23);
      if ( a2 )
        v21 = v31 & 0xFFFFFCFF | 0x200;
      else
        v21 = v31 & 0xFFFFFCFF | 0x100;
      v31 = v21;
      v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 88LL))(v24, 1023LL);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xC09,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v22,
          v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBF9,
        (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      result = v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC0D,
                           (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v18);
  }
  return result;
}
