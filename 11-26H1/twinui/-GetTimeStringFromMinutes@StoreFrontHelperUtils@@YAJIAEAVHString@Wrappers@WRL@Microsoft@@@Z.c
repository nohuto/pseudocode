/*
 * XREFs of ?GetTimeStringFromMinutes@StoreFrontHelperUtils@@YAJIAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x18034F86C
 * Callers:
 *     ?ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z @ 0x180350C38 (-ShowNotification@StoreFrontNotificationHelper@@QEAAJW4NotificationType@@PEAUHSTRING__@@1I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18007E5D0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18034F598 (--$ActivateInstance@V-$ComPtr@UINumberFormatter@NumberFormatting@Globalization@Windows@@@WRL@Mic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetTimeStringFromMinutes(
        StoreFrontHelperUtils *this,
        HSTRING *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  unsigned int v4; // r14d
  int v5; // eax
  HRESULT v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rbx
  unsigned int v11; // r15d
  unsigned int v12; // esi
  unsigned int v13; // r14d
  __int64 (__fastcall *v14)(__int64, _QWORD, HSTRING *); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, _QWORD, HSTRING *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, HSTRING *); // rdi
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  PCWSTR v24; // rbx
  PCWSTR v25; // rax
  int v26; // eax
  PCWSTR v27; // rbx
  PCWSTR v28; // rax
  int v29; // eax
  PCWSTR v30; // rax
  int v31; // eax
  PCWSTR v32; // rbx
  PCWSTR v33; // rax
  int v34; // eax
  PCWSTR v35; // rbx
  PCWSTR v36; // rax
  int v37; // eax
  PCWSTR v38; // rax
  int v39; // eax
  PCWSTR v40; // rbx
  PCWSTR v41; // rax
  int v42; // eax
  PCWSTR v43; // rbx
  PCWSTR v44; // rax
  int v45; // eax
  PCWSTR v46; // rax
  int v47; // eax
  PCWSTR v48; // rbx
  PCWSTR v49; // rax
  int v50; // eax
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v52; // rax
  int v53; // eax
  PCWSTR v54; // rax
  int v55; // eax
  PCWSTR v56; // rax
  int v57; // eax
  PCWSTR v58; // rax
  int v59; // eax
  unsigned __int64 v60; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v63; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v64; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v65; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v66[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Buffer[256]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v68[256]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v66[0] = 0LL;
  v4 = (unsigned int)this;
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Globalization::NumberFormatting::INumberFormatter>>(
         (__int64)qword_1804DBFC8,
         v66);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = v66[0];
    v65 = 0LL;
    v8 = **(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v66[0];
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
    v9 = v8(v7, &GUID_80332d21_aee1_4a39_baa2_07ed8c96daf6, &v65);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (int)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v9);
LABEL_91:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
      goto LABEL_92;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v65 + 120LL))(v65, 0LL);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v65 + 88LL))(v65, 0LL);
    v10 = v66[0];
    v11 = v4 / 0x18;
    v12 = v4 / 0x3C % 0x18;
    v13 = v4 % 0x3C;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v66[0] + 56LL);
    WindowsDeleteString(0LL);
    v63 = 0LL;
    v15 = v14(v10, v11 / 0x3C, &v63);
    v6 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x77,
        (int)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v15);
LABEL_90:
      WindowsDeleteString(v63);
      v63 = 0LL;
      goto LABEL_91;
    }
    v16 = v66[0];
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v66[0] + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v18 = v17(v16, v12, &string);
    v6 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (int)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)(unsigned int)v18);
LABEL_89:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_90;
    }
    v19 = v66[0];
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v66[0] + 56LL);
    WindowsDeleteString(0LL);
    v64 = 0LL;
    v21 = v20(v19, v13, &v64);
    v6 = v21;
    if ( v21 < 0 )
    {
      v22 = (unsigned int)v21;
      v23 = 125LL;
LABEL_88:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
        (const char *)v22);
      WindowsDeleteString(v64);
      v64 = 0LL;
      goto LABEL_89;
    }
    if ( v11 < 0x78 )
    {
      if ( v11 - 60 >= 0x3C )
      {
        if ( v12 <= 1 )
        {
          if ( v12 == 1 )
          {
            if ( v13 <= 1 )
            {
              if ( v13 == 1 )
              {
                if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3466u, Buffer, 256) - 1) > 0xFF )
                {
                  v6 = -2147024774;
                  v23 = 203LL;
                  goto LABEL_87;
                }
                StringRawBuffer = WindowsGetStringRawBuffer(v64, 0LL);
                v52 = WindowsGetStringRawBuffer(string, 0LL);
                v53 = StringCchPrintfW(
                        (unsigned __int16 *)v68,
                        256LL,
                        (const unsigned __int16 *)Buffer,
                        v52,
                        StringRawBuffer);
                v6 = v53;
                if ( v53 < 0 )
                {
                  v22 = (unsigned int)v53;
                  v23 = 204LL;
                  goto LABEL_88;
                }
              }
              else
              {
                if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3467u, Buffer, 256) - 1) > 0xFF )
                {
                  v6 = -2147024774;
                  v23 = 209LL;
                  goto LABEL_87;
                }
                v54 = WindowsGetStringRawBuffer(string, 0LL);
                v55 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v54);
                v6 = v55;
                if ( v55 < 0 )
                {
                  v22 = (unsigned int)v55;
                  v23 = 210LL;
                  goto LABEL_88;
                }
              }
            }
            else
            {
              if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3465u, Buffer, 256) - 1) > 0xFF )
              {
                v6 = -2147024774;
                v23 = 197LL;
                goto LABEL_87;
              }
              v48 = WindowsGetStringRawBuffer(v64, 0LL);
              v49 = WindowsGetStringRawBuffer(string, 0LL);
              v50 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v49, v48);
              v6 = v50;
              if ( v50 < 0 )
              {
                v22 = (unsigned int)v50;
                v23 = 198LL;
                goto LABEL_88;
              }
            }
          }
          else if ( v13 <= 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3469u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v23 = 224LL;
              goto LABEL_87;
            }
            v58 = WindowsGetStringRawBuffer(v64, 0LL);
            v59 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v58);
            v6 = v59;
            if ( v59 < 0 )
            {
              v22 = (unsigned int)v59;
              v23 = 225LL;
              goto LABEL_88;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3468u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v23 = 218LL;
              goto LABEL_87;
            }
            v56 = WindowsGetStringRawBuffer(v64, 0LL);
            v57 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v56);
            v6 = v57;
            if ( v57 < 0 )
            {
              v22 = (unsigned int)v57;
              v23 = 219LL;
              goto LABEL_88;
            }
          }
        }
        else if ( v13 <= 1 )
        {
          if ( v13 == 1 )
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3463u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v23 = 182LL;
              goto LABEL_87;
            }
            v43 = WindowsGetStringRawBuffer(v64, 0LL);
            v44 = WindowsGetStringRawBuffer(string, 0LL);
            v45 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v44, v43);
            v6 = v45;
            if ( v45 < 0 )
            {
              v22 = (unsigned int)v45;
              v23 = 183LL;
              goto LABEL_88;
            }
          }
          else
          {
            if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3464u, Buffer, 256) - 1) > 0xFF )
            {
              v6 = -2147024774;
              v23 = 188LL;
              goto LABEL_87;
            }
            v46 = WindowsGetStringRawBuffer(string, 0LL);
            v47 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v46);
            v6 = v47;
            if ( v47 < 0 )
            {
              v22 = (unsigned int)v47;
              v23 = 189LL;
              goto LABEL_88;
            }
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3462u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v23 = 176LL;
            goto LABEL_87;
          }
          v40 = WindowsGetStringRawBuffer(v64, 0LL);
          v41 = WindowsGetStringRawBuffer(string, 0LL);
          v42 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v41, v40);
          v6 = v42;
          if ( v42 < 0 )
          {
            v22 = (unsigned int)v42;
            v23 = 177LL;
            goto LABEL_88;
          }
        }
      }
      else if ( v12 <= 1 )
      {
        if ( v12 == 1 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3460u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v23 = 159LL;
            goto LABEL_87;
          }
          v35 = WindowsGetStringRawBuffer(string, 0LL);
          v36 = WindowsGetStringRawBuffer(v63, 0LL);
          v37 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v36, v35);
          v6 = v37;
          if ( v37 < 0 )
          {
            v22 = (unsigned int)v37;
            v23 = 160LL;
            goto LABEL_88;
          }
        }
        else
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3461u, Buffer, 256) - 1) > 0xFF )
          {
            v6 = -2147024774;
            v23 = 165LL;
            goto LABEL_87;
          }
          v38 = WindowsGetStringRawBuffer(v63, 0LL);
          v39 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v38);
          v6 = v39;
          if ( v39 < 0 )
          {
            v22 = (unsigned int)v39;
            v23 = 166LL;
            goto LABEL_88;
          }
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Fu, Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v23 = 153LL;
          goto LABEL_87;
        }
        v32 = WindowsGetStringRawBuffer(string, 0LL);
        v33 = WindowsGetStringRawBuffer(v63, 0LL);
        v34 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v33, v32);
        v6 = v34;
        if ( v34 < 0 )
        {
          v22 = (unsigned int)v34;
          v23 = 154LL;
          goto LABEL_88;
        }
      }
    }
    else if ( v12 <= 1 )
    {
      if ( v12 == 1 )
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Du, Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v23 = 138LL;
          goto LABEL_87;
        }
        v27 = WindowsGetStringRawBuffer(string, 0LL);
        v28 = WindowsGetStringRawBuffer(v63, 0LL);
        v29 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v28, v27);
        v6 = v29;
        if ( v29 < 0 )
        {
          v22 = (unsigned int)v29;
          v23 = 139LL;
          goto LABEL_88;
        }
      }
      else
      {
        if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Eu, Buffer, 256) - 1) > 0xFF )
        {
          v6 = -2147024774;
          v23 = 144LL;
          goto LABEL_87;
        }
        v30 = WindowsGetStringRawBuffer(v63, 0LL);
        v31 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v30);
        v6 = v31;
        if ( v31 < 0 )
        {
          v22 = (unsigned int)v31;
          v23 = 145LL;
          goto LABEL_88;
        }
      }
    }
    else
    {
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x345Cu, Buffer, 256) - 1) > 0xFF )
      {
        v6 = -2147024774;
        v23 = 132LL;
LABEL_87:
        v22 = (unsigned int)v6;
        goto LABEL_88;
      }
      v24 = WindowsGetStringRawBuffer(string, 0LL);
      v25 = WindowsGetStringRawBuffer(v63, 0LL);
      v26 = StringCchPrintfW((unsigned __int16 *)v68, 256LL, (const unsigned __int16 *)Buffer, v25, v24);
      v6 = v26;
      if ( v26 < 0 )
      {
        v22 = (unsigned int)v26;
        v23 = 133LL;
        goto LABEL_88;
      }
    }
    v60 = -1LL;
    do
      ++v60;
    while ( v68[v60] );
    if ( v60 > 0xFFFFFFFF )
    {
      v6 = -2147024362;
    }
    else
    {
      v6 = Microsoft::WRL::Wrappers::HString::Set(a2, v68, v60);
      if ( v6 >= 0 )
      {
        WindowsDeleteString(v64);
        v64 = 0LL;
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v63);
        v63 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v65);
        v6 = 0;
        goto LABEL_92;
      }
    }
    v23 = 230LL;
    goto LABEL_87;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x64,
    (int)"shell\\twinui\\storefronthelper\\lib\\utils.cpp",
    (const char *)(unsigned int)v5);
LABEL_92:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v66);
  return (unsigned int)v6;
}
