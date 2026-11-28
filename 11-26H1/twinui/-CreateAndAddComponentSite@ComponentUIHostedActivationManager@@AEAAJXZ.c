/*
 * XREFs of ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029AF44
 * Callers:
 *     ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18029BC30 (-EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180299AB0 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180299B30 (--$ActivateInstance@V-$ComPtr@UICompositionDevice@Private@Foundation@Windows@@@WRL@Microsoft@@@F.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299BD8 (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299C28 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299C78 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall ComponentUIHostedActivationManager::CreateAndAddComponentSite(
        ComponentUIHostedActivationManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD); // rdi
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, char *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 *v14; // rax
  int v15; // eax
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rdx
  __int64 (__fastcall ***v21)(_QWORD, GUID *, char *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  __int64 v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  __int64 v25; // [rsp+40h] [rbp-40h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h] BYREF
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v26 = 0LL;
  v2 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 32,
         &v26);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v21 = 0LL;
    v27 = 0LL;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49), &v27);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 285LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_6:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      goto LABEL_36;
    }
    v6 = v26;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
    v4 = v7(v6, v27, &v21);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 286LL;
      goto LABEL_5;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, char *)))(*(_QWORD *)v26 + 64LL))(
           v26,
           v21);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 289LL;
      goto LABEL_5;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v21;
    v9 = **v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 34);
    v4 = v9(v8, &GUID_9e987a71_7f34_4d85_9738_d1498fa9fbda, (char *)this + 272);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 292LL;
      goto LABEL_5;
    }
    v22 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
            &v22);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 294LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v10);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_6;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 88LL))(v22, (char *)this + 204);
    v3 = v10;
    if ( v10 < 0 )
    {
      v11 = 297LL;
      goto LABEL_15;
    }
    v23 = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 34,
            &v23);
    v3 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v23 + 48LL))(v23, (char *)this + 236);
      v3 = v12;
      if ( v12 >= 0 )
      {
        v24 = 0LL;
        v14 = (__int64 *)Windows::Internal::StringReference::StringReference(
                           &string,
                           L"Windows.Foundation.Private.CompositionDevice");
        v15 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionDevice>>(
                *v14,
                (__int64 *)&v24);
        v3 = v15;
        if ( v15 >= 0 )
        {
          v25 = 0LL;
          v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v24;
          v17 = **v24;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v18 = v17(v16, &GUID_2f4688bd_7f61_4b95_adcf_248d89e971bc, &v25);
          v3 = v18;
          if ( v18 >= 0 )
          {
            v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, *((_QWORD *)this + 35));
            v3 = v18;
            if ( v18 >= 0 )
            {
              v18 = (*(__int64 (__fastcall **)(_QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(**((_QWORD **)this + 34) + 64LL))(
                      *((_QWORD *)this + 34),
                      v24);
              v3 = v18;
              if ( v18 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
                v3 = 0;
                goto LABEL_36;
              }
              v19 = 314LL;
            }
            else
            {
              v19 = 312LL;
            }
          }
          else
          {
            v19 = 310LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x133,
            (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
            (const char *)(unsigned int)v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        goto LABEL_22;
      }
      v13 = 303LL;
    }
    else
    {
      v13 = 300LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x118,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v3;
}
