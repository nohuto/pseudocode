/*
 * XREFs of ?_DoWindowsOldUIToast@CLowDiskSpaceUI@@AEAAJXZ @ 0x18021C90C
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C384 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$?0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z @ 0x18021B8F8 (--$-0$0BAE@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0BAE@G@Z.c)
 *     ??$As@UIXmlNode@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021B99C (--$As@UIXmlNode@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlText@Dom@Xml@Data@Windows@@@WRL@Microsoft@@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18021B9F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_DoWindowsOldUIToast(CLowDiskSpaceUI *this)
{
  __int64 v1; // rbx
  int ActivationFactory; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  signed int LastError; // eax
  __int64 v18; // rsi
  unsigned int v19; // r8d
  HSTRING_HEADER *v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int64 v23; // rsi
  unsigned int v24; // r8d
  HSTRING_HEADER *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rsi
  __int64 v33; // rdi
  __int64 v34; // rsi
  __int64 v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rdi
  __int64 v38; // rdi
  __int64 v39; // rdi
  HSTRING_HEADER v41; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+40h] [rbp-C8h]
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h]
  __int64 v45; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h] BYREF
  __int64 v48; // [rsp+80h] [rbp-88h] BYREF
  __int64 v49; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-78h] BYREF
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v54; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-50h] BYREF
  __int64 (__fastcall ***v56)(_QWORD, GUID *, __int64 *); // [rsp+C0h] [rbp-48h] BYREF
  __int64 v57; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-30h] BYREF
  int v60; // [rsp+E0h] [rbp-28h] BYREF
  WCHAR Buffer; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v62[526]; // [rsp+EAh] [rbp-1Eh] BYREF
  WCHAR v63; // [rsp+2F8h] [rbp+1F0h] BYREF
  _BYTE v64[526]; // [rsp+2FAh] [rbp+1F2h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v51 = 0LL;
  v58 = 0LL;
  v45 = 0LL;
  v59 = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v44 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v1 = v44;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v51);
  ActivationFactory = RoGetActivationFactory(v1, &GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v51);
  v3 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v5 = v51;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v58);
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      0x54u,
      0x53u);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, v44, &v58);
    v3 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v4 = 585LL;
      goto LABEL_7;
    }
    v6 = v51;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v45);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, 5LL, &v45);
    v3 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v4 = 587LL;
      goto LABEL_7;
    }
    v7 = v45;
    v52 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v60 = 0;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v52);
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"binding", 8u, 7u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 128LL))(v7, v44, &v52);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 595LL;
LABEL_18:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v9,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v8);
LABEL_66:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v56);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v52);
      goto LABEL_67;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v52 + 48LL))(v52, &v60);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 596LL;
      goto LABEL_18;
    }
    v10 = v52;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v56);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 56LL))(v10, 0LL, &v56);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 597LL;
      goto LABEL_18;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v57);
    v8 = (**v56)(v56, &GUID_2dfb8a1f_6b10_4ef8_9f83_efcce8faec37, &v57);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 598LL;
      goto LABEL_18;
    }
    v11 = v57;
    v44 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"ToastGeneric", 0xDu, 0xCu);
    v12 = v44;
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"template", 9u, 8u);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, v42, v12);
    v3 = v8;
    if ( v8 < 0 )
    {
      v9 = 599LL;
      goto LABEL_18;
    }
    v53 = 0LL;
    v47 = 0LL;
    v46 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    Buffer = 0;
    memset_0(v62, 0, 0x206uLL);
    v63 = 0;
    memset_0(v64, 0, 0x206uLL);
    v13 = v45;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v53);
    v42 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"text", 5u, 4u);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 128LL))(v13, v42, &v53);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 610LL;
LABEL_41:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v14);
LABEL_65:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v54);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v47);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v53);
      goto LABEL_66;
    }
    v16 = v53;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v47);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 56LL))(v16, 0LL, &v47);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 612LL;
      goto LABEL_41;
    }
    if ( !LoadStringW(g_hinst, 0xC901u, &Buffer, 260) || !LoadStringW(g_hinst, 0xC902u, &v63, 260) )
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_65;
    }
    v18 = v45;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v46);
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &Buffer, v19);
    v14 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v18 + 88LL))(
            v18,
            v20[1].Reserved.Reserved1,
            &v46);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 624LL;
      goto LABEL_41;
    }
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v46, &v54);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 625LL;
      goto LABEL_41;
    }
    v21 = v47;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 176LL))(v21, v54, &v55);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 626LL;
      goto LABEL_41;
    }
    v22 = v53;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v47);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 56LL))(v22, 1LL, &v47);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 628LL;
      goto LABEL_41;
    }
    v23 = v45;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v46);
    v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, &v63, v24);
    v14 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v23 + 88LL))(
            v23,
            v25[1].Reserved.Reserved1,
            &v46);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 629LL;
      goto LABEL_41;
    }
    v14 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlText>::As<Windows::Data::Xml::Dom::IXmlNode>(&v46, &v54);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 630LL;
      goto LABEL_41;
    }
    v26 = v47;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v55);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 176LL))(v26, v54, &v55);
    v3 = v14;
    if ( v14 < 0 )
    {
      v15 = 631LL;
      goto LABEL_41;
    }
    v27 = v45;
    v48 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v48);
    v28 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 64LL))(v27, &v48);
    v3 = v28;
    if ( v28 >= 0 )
    {
      v30 = v48;
      v42 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"ms-settings:storagesense", 0x19u, 0x18u);
      v31 = v42;
      v44 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"launch", 7u, 6u);
      v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v30 + 64LL))(v30, v44, v31);
      v3 = v28;
      if ( v28 >= 0 )
      {
        v32 = v48;
        v42 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"long", 5u, 4u);
        v33 = v42;
        v44 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"duration", 9u, 8u);
        v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v32 + 64LL))(v32, v44, v33);
        v3 = v28;
        if ( v28 >= 0 )
        {
          v34 = v48;
          v42 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"protocol", 9u, 8u);
          v35 = v42;
          v44 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"activationType", 0xFu, 0xEu);
          v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v34 + 64LL))(v34, v44, v35);
          v3 = v28;
          if ( v28 >= 0 )
          {
            v42 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &v41,
              L"Windows.UI.Notifications.ToastNotification",
              0x2Bu,
              0x2Au);
            v36 = v42;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v59);
            v28 = RoGetActivationFactory(v36, &GUID_04124b20_82c6_4229_b109_fd9ed4662b53, &v59);
            v3 = v28;
            if ( v28 >= 0 )
            {
              v37 = v59;
              Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v50);
              v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v37 + 48LL))(v37, v45, &v50);
              v3 = v28;
              if ( v28 >= 0 )
              {
                Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v49);
                v28 = (**v50)(v50, &GUID_9dfb9fd1_143a_490e_90bf_b9fba7132de7, &v49);
                v3 = v28;
                if ( v28 >= 0 )
                {
                  v38 = v49;
                  v42 = 0LL;
                  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"MSStorGroup", 0xCu, 0xBu);
                  v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v38 + 64LL))(v38, v42);
                  v3 = v28;
                  if ( v28 >= 0 )
                  {
                    v39 = v49;
                    v42 = 0LL;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v41, L"MSStorTag", 0xAu, 9u);
                    v28 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 48LL))(v39, v42);
                    v3 = v28;
                    if ( v28 >= 0 )
                    {
                      v28 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v58 + 48LL))(
                              v58,
                              v50);
                      v3 = v28;
                      if ( v28 >= 0 )
                      {
                        v3 = 0;
                        goto LABEL_64;
                      }
                      v29 = 652LL;
                    }
                    else
                    {
                      v29 = 649LL;
                    }
                  }
                  else
                  {
                    v29 = 648LL;
                  }
                }
                else
                {
                  v29 = 647LL;
                }
              }
              else
              {
                v29 = 644LL;
              }
            }
            else
            {
              v29 = 642LL;
            }
          }
          else
          {
            v29 = 638LL;
          }
        }
        else
        {
          v29 = 637LL;
        }
      }
      else
      {
        v29 = 636LL;
      }
    }
    else
    {
      v29 = 635LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v29,
      (__int64)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v28);
LABEL_64:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v48);
    goto LABEL_65;
  }
  v4 = 580LL;
LABEL_7:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (__int64)"shell\\shell32\\lowdisk.cpp",
    (const char *)(unsigned int)ActivationFactory);
LABEL_67:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v49);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v50);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v59);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v58);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v51);
  return v3;
}
