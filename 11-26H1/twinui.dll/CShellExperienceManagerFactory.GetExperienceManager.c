/*
 * XREFs of ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?PerformDelayedInitialization@CShellExperienceManagerFactory@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@UIInspectable@@@WRL@Microsoft@@YAJPEAUIInspectable@@PEAVWeakRef@01@@Z
 *     ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ActionCenterExperienceManager_CreateInstance
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceManagerFactory::GetExperienceManager(
        RTL_SRWLOCK *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // r14
  unsigned __int64 i; // rdi
  const WCHAR *v9; // rcx
  unsigned __int64 v10; // rdx
  HRESULT v11; // eax
  HRESULT v12; // eax
  RTL_SRWLOCK *v13; // rsi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rax
  PVOID Ptr; // rcx
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v19)(_QWORD, GUID *, _QWORD); // r12
  __int64 v20; // rcx
  unsigned int v21; // edi
  __int64 (__fastcall ***v22)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v23; // rcx
  __int64 v25; // rcx
  struct IInspectable *v26; // rax
  __int64 (__fastcall *v27)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v28; // eax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // rax
  PVOID v30; // rcx
  PVOID v31; // rcx
  int v32; // eax
  __int64 (__fastcall ***v33)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v34; // rcx
  __int64 (__fastcall ***v35)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, _QWORD); // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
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
    {
      ReleaseSRWLockShared(v6);
    }
    v7 = 0LL;
    for ( i = 0LL; ; i += 3LL )
    {
      if ( i >= 93 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          248LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
      string = 0LL;
      v9 = (&off_1803D0E70)[i];
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v9[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
      if ( (int)v10 + 1 < (unsigned int)v10 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
      v11 = WindowsCreateStringReference(v9, v10, &hstringHeader, &string);
      if ( v11 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11);
        __debugbreak();
      }
      result[0] = 0;
      v12 = WindowsCompareStringOrdinal(string, a2, result);
      if ( v12 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
        __debugbreak();
      }
      if ( !result[0] )
      {
        break;
      }
      ++v7;
    }
    v13 = &this[v7];
    v37 = 0LL;
    AcquireSRWLockExclusive(v6);
    v14 = 0LL;
    v35 = 0LL;
    Ptr = v13[5].Ptr;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)Ptr + 24LL))(
        Ptr,
        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
        &v35);
      v14 = v35;
    }
    v16 = 0LL;
    v35 = 0LL;
    v17 = v37;
    v37 = v14;
    if ( v17 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v17)[2])(v17);
      v16 = (__int64)v35;
    }
    if ( v16 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v6 )
    {
      ReleaseSRWLockExclusive(v6);
    }
    if ( !v37 )
    {
      v35 = 0LL;
      v36 = 0LL;
      result[0] = 2;
      (*((void (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD)))this[-14].Ptr
       + 4))(
        this - 14,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v36);
      v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v36;
      v19 = **v36;
      v20 = (__int64)v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = v19(v18, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v35);
      v22 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v36;
      if ( v36 )
      {
        v36 = 0LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v22)[2])(v22);
      }
      if ( (v21 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          265LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)v21);
        v23 = (__int64)v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        goto LABEL_32;
      }
      v27 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))*(&funcs_18003C2F7 + 3 * v7);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v37);
      v28 = v27(v35, &v37);
      v21 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          270LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v28);
        v34 = (__int64)v35;
        if ( v35 )
        {
          v35 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        goto LABEL_32;
      }
      AcquireSRWLockExclusive(v6);
      *(_QWORD *)result = v6;
      if ( LOBYTE(this[3].Ptr) )
      {
        v36 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
        v29 = 0LL;
        v36 = 0LL;
        v30 = v13[5].Ptr;
        if ( v30 )
        {
          (*(void (__fastcall **)(PVOID, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD)))(*(_QWORD *)v30 + 24LL))(
            v30,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v36);
          v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v36;
        }
        v36 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD))v29;
        if ( v29 )
        {
          v33 = v37;
          v37 = v29;
          v36 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD))v33;
          goto LABEL_45;
        }
        v31 = v13[5].Ptr;
        v13[5].Ptr = 0LL;
        if ( v31 )
        {
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v32 = Microsoft::WRL::AsWeak<IInspectable>(v37, (__int64 *)&v13[5]);
        v21 = v32;
        if ( v32 >= 0 )
        {
LABEL_45:
          ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v36);
          if ( v6 )
          {
            ReleaseSRWLockExclusive(v6);
          }
          v25 = (__int64)v35;
          if ( v35 )
          {
            v35 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
          goto LABEL_36;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          288LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)(unsigned int)v32);
        ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v36);
      }
      else
      {
        v21 = -2147019873;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          277LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
          (const char *)0x8007139FLL);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)result);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
LABEL_32:
      ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v37);
      return v21;
    }
LABEL_36:
    v26 = (struct IInspectable *)v37;
    v37 = 0LL;
    *a3 = v26;
    ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>((__int64 *)&v37);
    return 0LL;
  }
  else
  {
    v21 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      233LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)0x8007139FLL);
    if ( v6 )
    {
      ReleaseSRWLockShared(v6);
    }
    return v21;
  }
}
