/*
 * XREFs of ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJXZ @ 0x1800CEF84
 * Callers:
 *     ?RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ @ 0x1800A9254 (-RuntimeClassInitialize@JumpListBrokered@StartScreen@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800192E0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUnknown@@PEAPEAUIJumpListItem@235@@Z @ 0x18001B624 (-CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AEAAJPEAUIUn.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800273F8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInternalCustomDestinationList@@@?$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInternalCustomDestinationList@@@WRL@Microsoft@@@Details@12@@Z @ 0x180093BDC (--$As@UIInternalCustomDestinationList@@@-$ComPtr@UICustomDestinationList@@@WRL@Microsoft@@QEBAJV.c)
 *     ??$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180096574 (--$As@UIJumpListSerializationStatics@StartScreen@UI@Internal@Windows@@@-$ComPtr@UIJumpListStatic.c)
 *     ??$?0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z @ 0x1800C2C48 (--$-0$0CA@@StringReference@Internal@Windows@@QEAA@AEAY0CA@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800FD054 (--$GetActivationFactory@V-$ComPtr@UIJumpListStatics@StartScreen@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokered::LoadJumpList(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  HSTRING v5; // rcx
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, PCWSTR); // rdi
  PCWSTR StringRawBuffer; // rax
  int v9; // eax
  const unsigned __int16 *v10; // rdx
  HSTRING *v11; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING, _QWORD); // rdi
  int v16; // eax
  __int64 (__fastcall ***v17)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v18)(_QWORD, GUID *, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  unsigned int v21; // r15d
  unsigned int v22; // r14d
  int v23; // eax
  void *v24; // rcx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v27; // rax
  int v28; // eax
  unsigned int v29; // esi
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v32; // rax
  int v33; // eax
  int v34; // eax
  __int64 v35; // rdx
  LPVOID v36; // rbx
  __int64 (__fastcall *v37)(LPVOID, int *, GUID *, __int64 *); // rdi
  int v38; // eax
  __int64 v39; // rdx
  unsigned int v40; // esi
  __int64 v41; // rbx
  __int64 (__fastcall *v42)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 *v43; // rax
  int v44; // eax
  struct Windows::UI::StartScreen::IJumpListItem *v45; // rbx
  __int64 (__fastcall *v46)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, __int64 *); // rdi
  int v47; // eax
  __int64 v48; // rdx
  __int64 (__fastcall ***v49)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v50)(_QWORD, GUID *, __int64 *); // rdi
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, char *); // rsi
  __int64 v57; // [rsp+38h] [rbp-89h] BYREF
  __int64 (__fastcall ***v58)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-81h] BYREF
  __int64 (__fastcall ***v59)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-79h] BYREF
  __int64 v60; // [rsp+50h] [rbp-71h] BYREF
  __int64 v61; // [rsp+58h] [rbp-69h] BYREF
  __int64 v62; // [rsp+60h] [rbp-61h] BYREF
  __int64 v63; // [rsp+68h] [rbp-59h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v64; // [rsp+70h] [rbp-51h] BYREF
  unsigned int v65; // [rsp+78h] [rbp-49h] BYREF
  unsigned int v66; // [rsp+7Ch] [rbp-45h] BYREF
  unsigned int v67; // [rsp+80h] [rbp-41h] BYREF
  __int64 v68; // [rsp+88h] [rbp-39h] BYREF
  __int64 v69; // [rsp+90h] [rbp-31h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp-29h] BYREF
  struct Windows::UI::StartScreen::IJumpListItem *v71; // [rsp+A0h] [rbp-21h] BYREF
  struct IUnknown *v72; // [rsp+A8h] [rbp-19h] BYREF
  struct IUnknown *v73; // [rsp+B0h] [rbp-11h] BYREF
  char v74; // [rsp+B8h] [rbp-9h]
  int v75; // [rsp+C0h] [rbp-1h] BYREF
  LPVOID pv[2]; // [rsp+C8h] [rbp+7h] BYREF
  __int64 v77; // [rsp+D8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_DestinationListBoth, 0LL, 3u, &GUID_6332debf_87b5_4670_90c0_5e57b408a49e, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 545LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_84;
  }
  v5 = (HSTRING)*((_QWORD *)this + 8);
  if ( v5 )
  {
    v6 = ppv;
    v7 = *(__int64 (__fastcall **)(LPVOID, PCWSTR))(*(_QWORD *)ppv + 24LL);
    StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
    v2 = v7(v6, StringRawBuffer);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 549LL;
      goto LABEL_6;
    }
  }
  v57 = 0LL;
  v9 = Microsoft::WRL::ComPtr<ICustomDestinationList>::As<IInternalCustomDestinationList>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
         &v57);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x229,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_9;
  }
  v59 = 0LL;
  v11 = Windows::Internal::StringReference::StringReference((HSTRING *)pv, (const unsigned __int16 (*)[32])v10);
  v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>>(
          *v11,
          &v59);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22C,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_12;
  }
  v61 = 0LL;
  v13 = Microsoft::WRL::ComPtr<Windows::UI::StartScreen::IJumpListStatics>::As<Windows::Internal::UI::StartScreen::IJumpListSerializationStatics>(
          &v59,
          &v61);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22F,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_15;
  }
  v58 = 0LL;
  v14 = v61;
  v15 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v61 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
  v16 = v15(v14, string, &v58);
  v3 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x232,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_18;
  }
  v60 = 0LL;
  v17 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
  v18 = (*v58)[6];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
  v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64 *))v18)(v17, &v60);
  v3 = v19;
  if ( v19 < 0 )
  {
    v20 = 565LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_22;
  }
  v21 = 2;
  v66 = 0;
  v19 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v57 + 48LL))(v57, &v66);
  v3 = v19;
  if ( v19 < 0 )
  {
    v20 = 570LL;
    goto LABEL_21;
  }
  v22 = 0;
  if ( !v66 )
  {
LABEL_47:
    v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v58)[8])(v58, v21);
    v3 = v19;
    if ( v19 < 0 )
    {
      v20 = 621LL;
      goto LABEL_21;
    }
    v75 = 0;
    v62 = 0LL;
    v36 = ppv;
    v37 = *(__int64 (__fastcall **)(LPVOID, int *, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v62);
    v38 = v37(v36, &v75, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v62);
    v3 = v38;
    if ( v38 >= 0 )
    {
      v67 = 0;
      v38 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v62 + 24LL))(v62, &v67);
      v3 = v38;
      if ( v38 >= 0 )
      {
        v40 = 0;
        if ( v67 )
        {
          while ( 1 )
          {
            v73 = 0LL;
            v41 = v62;
            v42 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v62 + 32LL);
            v43 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v73);
            v44 = v42(v41, v40, &GUID_00000000_0000_0000_c000_000000000046, v43);
            v3 = v44;
            if ( v44 < 0 )
              break;
            v64 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
            if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
                        this,
                        v73,
                        &v64) >= 0 )
            {
              v68 = 0LL;
              v45 = v64;
              v46 = **(__int64 (__fastcall ***)(struct Windows::UI::StartScreen::IJumpListItem *, GUID *, __int64 *))v64;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
              v47 = v46(v45, &GUID_64384f1c_d1b5_43eb_a2b3_2befbde9a7a2, &v68);
              v3 = v47;
              if ( v47 < 0 )
              {
                v53 = 639LL;
                goto LABEL_78;
              }
              LOBYTE(v48) = 1;
              v47 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 48LL))(v68, v48);
              v3 = v47;
              if ( v47 < 0 )
              {
                v53 = 641LL;
                goto LABEL_78;
              }
              v47 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v60 + 104LL))(
                      v60,
                      v64);
              v3 = v47;
              if ( v47 < 0 )
              {
                v53 = 643LL;
LABEL_78:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v53,
                  (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
                  (const char *)(unsigned int)v47);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
                goto LABEL_80;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v68);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v64);
            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v73);
            if ( ++v40 >= v67 )
              goto LABEL_72;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x279,
            (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v44);
LABEL_80:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v73);
        }
        else
        {
LABEL_72:
          v69 = 0LL;
          v49 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v58;
          v50 = **v58;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
          v51 = v50(v49, &GUID_fa29c8a5_125f_4162_806b_3a7ffdb40eed, &v69);
          v3 = v51;
          if ( v51 >= 0 )
          {
            v54 = v69;
            v55 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v69 + 48LL);
            WindowsDeleteString(*((HSTRING *)this + 10));
            *((_QWORD *)this + 10) = 0LL;
            v51 = v55(v54, (char *)this + 80);
            v3 = v51;
            if ( v51 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v62);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
              v3 = 0;
              goto LABEL_84;
            }
            v52 = 650LL;
          }
          else
          {
            v52 = 649LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v52,
            (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
            (const char *)(unsigned int)v51);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v69);
        }
LABEL_61:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v62);
        goto LABEL_22;
      }
      v39 = 629LL;
    }
    else
    {
      v39 = 625LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v39,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v38);
    goto LABEL_61;
  }
  while ( 1 )
  {
    *(_OWORD *)pv = 0LL;
    v77 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPVOID *))(*(_QWORD *)v57 + 56LL))(v57, v22, 1LL, pv);
    v3 = v19;
    if ( v19 < 0 )
    {
      v20 = 574LL;
      goto LABEL_21;
    }
    v73 = (struct IUnknown *)pv;
    v74 = 1;
    v23 = (int)pv[0];
    if ( LODWORD(pv[0]) == 1 )
    {
      v24 = pv[1];
      switch ( LODWORD(pv[1]) )
      {
        case 2:
          v21 = (unsigned int)pv[1];
          break;
        case 1:
          v21 = 1;
          break;
        case 0xFFFFFFFF:
          v21 = 0;
          break;
      }
      goto LABEL_44;
    }
    if ( ((__int64)pv[0] & 0xFFFFFFFD) == 0 )
      break;
LABEL_43:
    v24 = pv[1];
LABEL_44:
    v74 = 0;
    if ( !v23 )
      CoTaskMemFree(v24);
    if ( ++v22 >= v66 )
      goto LABEL_47;
  }
  v63 = 0LL;
  v25 = v57;
  v26 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v57 + 72LL);
  v27 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v63);
  v28 = v26(v25, v22, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, v27);
  v3 = v28;
  if ( v28 < 0 )
  {
    v35 = 603LL;
    goto LABEL_54;
  }
  v65 = 0;
  v28 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v63 + 24LL))(v63, &v65);
  v3 = v28;
  if ( v28 < 0 )
  {
    v35 = 606LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      (const char *)(unsigned int)v28);
    goto LABEL_55;
  }
  v29 = 0;
  if ( !v65 )
  {
LABEL_42:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
    v23 = (int)pv[0];
    goto LABEL_43;
  }
  while ( 1 )
  {
    v72 = 0LL;
    v30 = v63;
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v63 + 32LL);
    v32 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&v72);
    v33 = v31(v30, v29, &GUID_00000000_0000_0000_c000_000000000046, v32);
    v3 = v33;
    if ( v33 < 0 )
      break;
    v71 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    if ( (int)Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(this, v72, &v71) >= 0 )
    {
      v34 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::StartScreen::IJumpListItem *))(*(_QWORD *)v60 + 104LL))(
              v60,
              v71);
      v3 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x267,
          (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
          (const char *)(unsigned int)v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
        goto LABEL_51;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v71);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v72);
    if ( ++v29 >= v65 )
      goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x262,
    (int)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
    (const char *)(unsigned int)v33);
LABEL_51:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v72);
LABEL_55:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v63);
  if ( !LODWORD(pv[0]) )
    CoTaskMemFree(pv[1]);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
LABEL_18:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v58);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v61);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
LABEL_84:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
