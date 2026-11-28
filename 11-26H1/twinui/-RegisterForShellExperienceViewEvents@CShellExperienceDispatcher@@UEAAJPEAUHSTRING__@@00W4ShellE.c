/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x1800C7F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x180016894 (-Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV-$CRefCountedObject@VShellExperienc.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x18004B2F8 (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18004FCB8 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800787AC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18009B7A8 (wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___.c)
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ @ 0x18009C0D4 (--$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObjec.c)
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18009CA60 (-Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU-$ITypedEventHandler@PEAUIViewWrapper@Vie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180101B5C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CShellExperienceDispatcher::RegisterForShellExperienceViewEvents(
        __int64 a1,
        HSTRING a2,
        __int64 a3,
        HSTRING a4,
        char a5,
        struct IUnknown *a6,
        _QWORD *a7)
{
  HSTRING v9; // r14
  unsigned int v11; // ebx
  __int64 v12; // rdx
  HSTRING v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // r15
  __int64 v16; // r14
  HSTRING v17; // rcx
  unsigned int v18; // edi
  __int64 *RefCounted; // rax
  HSTRING v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  HSTRING v23; // r9
  int v24; // eax
  int v25; // eax
  unsigned int v27; // [rsp+20h] [rbp-A1h]
  HSTRING v28; // [rsp+30h] [rbp-91h] BYREF
  HSTRING v29; // [rsp+38h] [rbp-89h] BYREF
  _QWORD *v30; // [rsp+40h] [rbp-81h] BYREF
  RTL_SRWLOCK *v31; // [rsp+48h] [rbp-79h] BYREF
  HSTRING v32; // [rsp+50h] [rbp-71h]
  HSTRING v33; // [rsp+58h] [rbp-69h] BYREF
  struct IUnknown *v34; // [rsp+60h] [rbp-61h]
  HSTRING string; // [rsp+68h] [rbp-59h]
  HSTRING newString[2]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v37; // [rsp+80h] [rbp-41h]
  char v38; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  string = a4;
  v9 = a2;
  v32 = a2;
  v29 = a2;
  v33 = a4;
  v34 = a6;
  v30 = a7;
  LODWORD(v28) = 0;
  *a7 = 0LL;
  if ( !a6 || !v30 )
  {
    v11 = -2147467261;
    v12 = 413LL;
    goto LABEL_42;
  }
  if ( WindowsIsStringEmpty(a2) )
  {
    v11 = -2147024809;
    v12 = 414LL;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      (const char *)v11);
    return v11;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v11 = -2147024809;
    v12 = 415LL;
    goto LABEL_42;
  }
  wil::AcquireSRWLockExclusive(&v31, (RTL_SRWLOCK *)(a1 + 144));
  if ( *(_QWORD *)(a1 - 160 + 288) )
  {
    v13 = 0LL;
    v28 = 0LL;
    v14 = *(_QWORD *)(a1 + 56);
    v15 = *(_QWORD *)(a1 + 64);
    if ( v14 != v15 )
    {
      do
      {
        if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)(*(_QWORD *)(v14 + 8) + 8LL), &v29) )
        {
          if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)v14, &v33) )
          {
            v18 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1B4,
                    (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
                    (const char *)0xB7,
                    v27);
            if ( v13 )
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
            goto LABEL_40;
          }
          v16 = *(_QWORD *)(v14 + 8);
          if ( *(_DWORD *)(v16 + 16) != (a5 & 1) )
          {
            v18 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1B8,
                    (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\"
                                  "lib\\shellexperiencedispatcher.cpp",
                    (const char *)0x3EC,
                    v27);
            if ( v13 )
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
            goto LABEL_40;
          }
          if ( v13 != (HSTRING)v16 )
          {
            v28 = *(HSTRING *)(v14 + 8);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v28);
            v17 = v13;
            v13 = (HSTRING)v16;
            v28 = (HSTRING)v16;
            if ( v17 )
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        v14 += 40LL;
      }
      while ( v14 != v15 );
      if ( v13 )
        goto LABEL_34;
      v9 = v32;
    }
    if ( !a3 )
    {
      v40 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.TopLevelApplication",
        0x35u,
        0x34u);
      a3 = v40;
      v40 = 0LL;
    }
    RefCounted = CreateRefCountedObj<ShellExperienceAppidRegistration,>((__int64 *)&v29);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (__int64 *)&v28,
      (char *)RefCounted);
    v20 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v13 = v28;
    if ( v28 )
    {
      v21 = a1 - 8;
      if ( a1 == 160 )
        v21 = 0LL;
      v22 = ShellExperienceAppidRegistration::Initialize((HSTRING *)v28 + 1, v21, v9, a3, a5, *(HSTRING *)(a1 + 128));
      v18 = v22;
      if ( v22 >= 0 )
      {
LABEL_34:
        *(_OWORD *)newString = 0LL;
        v37 = 0LL;
        v38 = 0;
        v23 = (HSTRING)(*(_QWORD *)(a1 + 136) + 1LL);
        *(_QWORD *)(a1 + 136) = v23;
        v24 = ShellExperienceListener::Initialize(newString, string, v13, v23, v34);
        v18 = v24;
        if ( v24 >= 0 )
        {
          hstringHeader.Reserved.Reserved1 = (PVOID)(a1 - 160);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = newString;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v30;
          v25 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(&hstringHeader);
          v18 = v25;
          if ( v25 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1DB,
              (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
              (const char *)(unsigned int)v25);
          ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1D5,
            (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
            (const char *)(unsigned int)v24);
          ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CE,
          (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
          (const char *)(unsigned int)v22);
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v18 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CD,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v18 = -2147483629;
  }
LABEL_40:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v31);
  return v18;
}
