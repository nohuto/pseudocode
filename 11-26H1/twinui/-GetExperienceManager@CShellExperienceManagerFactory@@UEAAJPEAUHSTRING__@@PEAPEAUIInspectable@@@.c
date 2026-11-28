/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003C000
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ @ 0x180094C10 (-PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x18003C4CC (--1-$ClosableComPtr@UIInspectable@@@@QEAA@XZ.c)
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z @ 0x18003C64C (--$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ActionCenterExperienceManager_CreateInstance @ 0x1800CB630 (ActionCenterExperienceManager_CreateInstance.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // rbx
  unsigned int v7; // r8d
  __int64 v8; // r14
  unsigned __int64 i; // rdi
  const WCHAR *v10; // rcx
  unsigned __int64 v11; // rdx
  HRESULT v12; // eax
  int v13; // edx
  unsigned int v14; // r8d
  HRESULT v15; // eax
  int v16; // edx
  RTL_SRWLOCK *v17; // rsi
  __int64 v18; // rax
  PVOID Ptr; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // r12
  __int64 v24; // rcx
  unsigned int v25; // edi
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v27; // rcx
  __int64 v29; // rcx
  struct IInspectable *v30; // rax
  __int64 (__fastcall *v31)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v32; // eax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rax
  PVOID v34; // rcx
  PVOID v35; // rcx
  int v36; // eax
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v38; // rcx
  __int64 v39; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  INT32 result[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  result[0] = 0;
  *a3 = 0LL;
  v6 = this + 4;
  AcquireSRWLockShared(this + 4);
  if ( LOBYTE(this[3].Ptr) )
  {
    if ( v6 )
      ReleaseSRWLockShared(v6);
    v8 = 0LL;
    for ( i = 0LL; ; i += 3LL )
    {
      if ( i >= 93 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF8,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      string = 0LL;
      v10 = (const WCHAR *)(&off_1803D0E70)[i];
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      if ( v11 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11, v7);
        __debugbreak();
      }
      if ( (int)v11 + 1 < (unsigned int)v11 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v11, v7);
        __debugbreak();
      }
      v12 = WindowsCreateStringReference(v10, v11, &hstringHeader, &string);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12, v13, v14);
        __debugbreak();
      }
      result[0] = 0;
      v15 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v15 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v7);
        __debugbreak();
      }
      if ( !result[0] )
        break;
      ++v8;
    }
    v17 = &this[v8];
    v41 = 0LL;
    AcquireSRWLockExclusive(v6);
    v18 = 0LL;
    v39 = 0LL;
    Ptr = v17[5].Ptr;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 24LL))(
        Ptr,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v39);
      v18 = v39;
    }
    v20 = 0LL;
    v39 = 0LL;
    v21 = (__int64)v41;
    v41 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v18;
    if ( v21 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v20 = v39;
    }
    if ( v20 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    if ( !v41 )
    {
      v39 = 0LL;
      v40 = 0LL;
      result[0] = 2;
      (*((void (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))this[-14].Ptr
       + 4))(
        this - 14,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v40);
      v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v40;
      v23 = **v40;
      v24 = v39;
      if ( v39 )
      {
        v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = v23(v22, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v39);
      v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v40;
      if ( v40 )
      {
        v40 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v26)[2])(v26);
      }
      if ( (v25 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x109,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)v25);
        v27 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        goto LABEL_32;
      }
      v31 = (__int64 (__fastcall *)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))*(&funcs_18003C2F7 + 3 * v8);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v41);
      v32 = v31(v39, &v41);
      v25 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10E,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v32);
        v38 = v39;
        if ( v39 )
        {
          v39 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
        }
        goto LABEL_32;
      }
      AcquireSRWLockExclusive(v6);
      *(_QWORD *)result = v6;
      if ( LOBYTE(this[3].Ptr) )
      {
        v40 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v40);
        v33 = 0LL;
        v40 = 0LL;
        v34 = v17[5].Ptr;
        if ( v34 )
        {
          (*(void (__fastcall **)(PVOID, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v34 + 24LL))(
            v34,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v40);
          v33 = v40;
        }
        v40 = v33;
        if ( v33 )
        {
          v37 = v41;
          v41 = v33;
          v40 = v37;
          goto LABEL_45;
        }
        v35 = v17[5].Ptr;
        v17[5].Ptr = 0LL;
        if ( v35 )
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v35 + 16LL))(v35);
        v36 = Microsoft::WRL::AsWeak<IInspectable>(v41, &v17[5]);
        v25 = v36;
        if ( v36 >= 0 )
        {
LABEL_45:
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v40);
          if ( v6 )
            ReleaseSRWLockExclusive(v6);
          v29 = v39;
          if ( v39 )
          {
            v39 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          goto LABEL_36;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x120,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v36);
        ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v40);
      }
      else
      {
        v25 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x115,
          (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x8007139FLL);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)result);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
LABEL_32:
      ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v41);
      return v25;
    }
LABEL_36:
    v30 = (struct IInspectable *)v41;
    v41 = 0LL;
    *a3 = v30;
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(&v41);
    return 0LL;
  }
  else
  {
    v25 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE9,
      (int)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    if ( v6 )
      ReleaseSRWLockShared(v6);
    return v25;
  }
}
