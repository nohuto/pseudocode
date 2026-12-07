/*
 * XREFs of ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@VShellExperienceAppidRegistration@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ShellExperienceListener@@QEAA@XZ
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z
 *     ?Initialize@ShellExperienceListener@@QEAAJPEAUHSTRING__@@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEventRegistrationToken@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@Windows@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___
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
  HSTRING v27; // [rsp+30h] [rbp-91h] BYREF
  HSTRING v28; // [rsp+38h] [rbp-89h] BYREF
  _QWORD *v29; // [rsp+40h] [rbp-81h] BYREF
  RTL_SRWLOCK *v30; // [rsp+48h] [rbp-79h] BYREF
  HSTRING v31; // [rsp+50h] [rbp-71h]
  HSTRING v32; // [rsp+58h] [rbp-69h] BYREF
  struct IUnknown *v33; // [rsp+60h] [rbp-61h]
  HSTRING string; // [rsp+68h] [rbp-59h]
  HSTRING newString[2]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v36; // [rsp+80h] [rbp-41h]
  char v37; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-29h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  string = a4;
  v9 = a2;
  v31 = a2;
  v28 = a2;
  v32 = a4;
  v33 = a6;
  v29 = a7;
  LODWORD(v27) = 0;
  *a7 = 0LL;
  if ( !a6 || !v29 )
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
      v12,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)v11);
    return v11;
  }
  if ( WindowsIsStringEmpty(a4) )
  {
    v11 = -2147024809;
    v12 = 415LL;
    goto LABEL_42;
  }
  wil::AcquireSRWLockExclusive(&v30, (RTL_SRWLOCK *)(a1 + 144));
  if ( *(_QWORD *)(a1 - 160 + 288) )
  {
    v13 = 0LL;
    v27 = 0LL;
    v14 = *(_QWORD *)(a1 + 56);
    v15 = *(_QWORD *)(a1 + 64);
    if ( v14 != v15 )
    {
      do
      {
        if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)(*(_QWORD *)(v14 + 8) + 8LL), &v28) )
        {
          if ( Microsoft::WRL::Wrappers::operator==((HSTRING *)v14, &v32) )
          {
            v18 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    436LL,
                    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                             "shellexperiencedispatcher.cpp",
                    (const char *)0xB7);
            if ( v13 )
            {
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
            }
            goto LABEL_40;
          }
          v16 = *(_QWORD *)(v14 + 8);
          if ( *(_DWORD *)(v16 + 16) != (a5 & 1) )
          {
            v18 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    440LL,
                    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\"
                             "shellexperiencedispatcher.cpp",
                    (const char *)0x3EC);
            if ( v13 )
            {
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
            }
            goto LABEL_40;
          }
          if ( v13 != (HSTRING)v16 )
          {
            v27 = *(HSTRING *)(v14 + 8);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
            v17 = v13;
            v13 = (HSTRING)v16;
            v27 = (HSTRING)v16;
            if ( v17 )
            {
              (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v17 + 16LL))(v17);
            }
          }
        }
        v14 += 40LL;
      }
      while ( v14 != v15 );
      if ( v13 )
      {
        goto LABEL_34;
      }
      v9 = v31;
    }
    if ( !a3 )
    {
      v39 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.ShellExperience.TopLevelApplication",
        0x35u,
        0x34u);
      a3 = v39;
      v39 = 0LL;
    }
    RefCounted = CreateRefCountedObj<ShellExperienceAppidRegistration,>((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
      (__int64 *)&v27,
      (char *)RefCounted);
    v20 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v13 = v27;
    if ( v27 )
    {
      v21 = a1 - 8;
      if ( a1 == 160 )
      {
        v21 = 0LL;
      }
      v22 = ShellExperienceAppidRegistration::Initialize(
              (HSTRING *)v27 + 1,
              v21,
              v9,
              a3,
              a5,
              *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 128));
      v18 = v22;
      if ( v22 >= 0 )
      {
LABEL_34:
        *(_OWORD *)newString = 0LL;
        v36 = 0LL;
        v37 = 0;
        v23 = (HSTRING)(*(_QWORD *)(a1 + 136) + 1LL);
        *(_QWORD *)(a1 + 136) = v23;
        v24 = ShellExperienceListener::Initialize(newString, string, v13, v23, v33);
        v18 = v24;
        if ( v24 >= 0 )
        {
          hstringHeader.Reserved.Reserved1 = (PVOID)(a1 - 160);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = newString;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v29;
          v25 = wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___((__int64)&hstringHeader);
          v18 = v25;
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              475LL,
              (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shell"
                       "experiencedispatcher.cpp",
              (const char *)(unsigned int)v25);
          }
          ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            469LL,
            (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellex"
                     "periencedispatcher.cpp",
            (const char *)(unsigned int)v24);
          ShellExperienceListener::~ShellExperienceListener((ShellExperienceListener *)newString);
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          462LL,
          (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexpe"
                   "riencedispatcher.cpp",
          (const char *)(unsigned int)v22);
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v18 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        461LL,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)0x8007000ELL);
    }
  }
  else
  {
    v18 = -2147483629;
  }
LABEL_40:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v30);
  return v18;
}
