/*
 * XREFs of ?Initialize@PiiSafeFolderList@@QEAAXXZ @ 0x180215EB8
 * Callers:
 *     ??1Completer@?$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ @ 0x1802DB9A0 (--1Completer@-$static_lazy@VPiiSafeFolderList@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800AC76C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180119A20 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x18011B810 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall PiiSafeFolderList::Initialize(PiiSafeFolderList *this)
{
  unsigned int v2; // edi
  void **v3; // r14
  __int64 v4; // rbx
  void **v5; // rax
  char v6; // al
  unsigned int v7; // r14d
  const WCHAR *v8; // rcx
  unsigned int v9; // ebx
  void *v10; // rdx
  void *v11; // rcx
  LPVOID v12; // rax
  LPVOID pv[2]; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszName; // [rsp+40h] [rbp-C0h]
  char v15; // [rsp+48h] [rbp-B8h]
  int v16; // [rsp+49h] [rbp-B7h]
  __int16 v17; // [rsp+4Dh] [rbp-B3h]
  char v18; // [rsp+4Fh] [rbp-B1h]
  const wchar_t *v19; // [rsp+50h] [rbp-B0h]
  char v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+59h] [rbp-A7h]
  __int16 v22; // [rsp+5Dh] [rbp-A3h]
  char v23; // [rsp+5Fh] [rbp-A1h]
  const wchar_t *v24; // [rsp+60h] [rbp-A0h]
  char v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+69h] [rbp-97h]
  __int16 v27; // [rsp+6Dh] [rbp-93h]
  char v28; // [rsp+6Fh] [rbp-91h]
  const WCHAR *v29; // [rsp+70h] [rbp-90h]
  char v30; // [rsp+78h] [rbp-88h]
  int v31; // [rsp+79h] [rbp-87h]
  __int16 v32; // [rsp+7Dh] [rbp-83h]
  char v33; // [rsp+7Fh] [rbp-81h]
  const wchar_t *v34; // [rsp+80h] [rbp-80h]
  char v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+89h] [rbp-77h]
  __int16 v37; // [rsp+8Dh] [rbp-73h]
  char v38; // [rsp+8Fh] [rbp-71h]
  const wchar_t *v39; // [rsp+90h] [rbp-70h]
  char v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+99h] [rbp-67h]
  __int16 v42; // [rsp+9Dh] [rbp-63h]
  char v43; // [rsp+9Fh] [rbp-61h]
  const wchar_t *v44; // [rsp+A0h] [rbp-60h]
  char v45; // [rsp+A8h] [rbp-58h]
  int v46; // [rsp+A9h] [rbp-57h]
  __int16 v47; // [rsp+ADh] [rbp-53h]
  char v48; // [rsp+AFh] [rbp-51h]
  const wchar_t *v49; // [rsp+B0h] [rbp-50h]
  char v50; // [rsp+B8h] [rbp-48h]
  int v51; // [rsp+B9h] [rbp-47h]
  __int16 v52; // [rsp+BDh] [rbp-43h]
  char v53; // [rsp+BFh] [rbp-41h]
  const wchar_t *v54; // [rsp+C0h] [rbp-40h]
  char v55; // [rsp+C8h] [rbp-38h]
  int v56; // [rsp+C9h] [rbp-37h]
  __int16 v57; // [rsp+CDh] [rbp-33h]
  char v58; // [rsp+CFh] [rbp-31h]
  const wchar_t *v59; // [rsp+D0h] [rbp-30h]
  char v60; // [rsp+D8h] [rbp-28h]
  int v61; // [rsp+D9h] [rbp-27h]
  __int16 v62; // [rsp+DDh] [rbp-23h]
  char v63; // [rsp+DFh] [rbp-21h]
  const wchar_t *v64; // [rsp+E0h] [rbp-20h]
  char v65; // [rsp+E8h] [rbp-18h]
  int v66; // [rsp+E9h] [rbp-17h]
  __int16 v67; // [rsp+EDh] [rbp-13h]
  char v68; // [rsp+EFh] [rbp-11h]
  const wchar_t *v69; // [rsp+F0h] [rbp-10h]
  char v70; // [rsp+F8h] [rbp-8h]
  int v71; // [rsp+F9h] [rbp-7h]
  __int16 v72; // [rsp+FDh] [rbp-3h]
  char v73; // [rsp+FFh] [rbp-1h]
  const wchar_t *v74; // [rsp+100h] [rbp+0h]
  char v75; // [rsp+108h] [rbp+8h]
  int v76; // [rsp+109h] [rbp+9h]
  __int16 v77; // [rsp+10Dh] [rbp+Dh]
  char v78; // [rsp+10Fh] [rbp+Fh]
  LPVOID *v79; // [rsp+110h] [rbp+10h] BYREF
  LPITEMIDLIST ppidl; // [rsp+118h] [rbp+18h] BYREF
  char v81; // [rsp+120h] [rbp+20h]
  GUID v82; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v83[4]; // [rsp+140h] [rbp+40h]
  GUID v84; // [rsp+144h] [rbp+44h]
  char v85; // [rsp+154h] [rbp+54h]
  GUID v86; // [rsp+158h] [rbp+58h]
  char v87; // [rsp+168h] [rbp+68h]
  GUID v88; // [rsp+16Ch] [rbp+6Ch]
  char v89; // [rsp+17Ch] [rbp+7Ch]
  GUID v90; // [rsp+180h] [rbp+80h]
  char v91; // [rsp+190h] [rbp+90h]
  GUID v92; // [rsp+194h] [rbp+94h]
  char v93; // [rsp+1A4h] [rbp+A4h]
  GUID v94; // [rsp+1A8h] [rbp+A8h]
  char v95; // [rsp+1B8h] [rbp+B8h]
  GUID v96; // [rsp+1BCh] [rbp+BCh]
  char v97; // [rsp+1CCh] [rbp+CCh]
  GUID v98; // [rsp+1D0h] [rbp+D0h]
  char v99; // [rsp+1E0h] [rbp+E0h]
  GUID v100; // [rsp+1E4h] [rbp+E4h]
  char v101; // [rsp+1F4h] [rbp+F4h]
  GUID v102; // [rsp+1F8h] [rbp+F8h]
  char v103; // [rsp+208h] [rbp+108h]
  GUID v104; // [rsp+20Ch] [rbp+10Ch]
  char v105; // [rsp+21Ch] [rbp+11Ch]
  GUID v106; // [rsp+220h] [rbp+120h]
  char v107; // [rsp+230h] [rbp+130h]
  GUID v108; // [rsp+234h] [rbp+134h]
  char v109; // [rsp+244h] [rbp+144h]
  GUID v110; // [rsp+248h] [rbp+148h]
  char v111; // [rsp+258h] [rbp+158h]
  GUID v112; // [rsp+25Ch] [rbp+15Ch]
  char v113; // [rsp+26Ch] [rbp+16Ch]
  GUID v114; // [rsp+270h] [rbp+170h]
  char v115; // [rsp+280h] [rbp+180h]
  GUID v116; // [rsp+284h] [rbp+184h]
  char v117; // [rsp+294h] [rbp+194h]
  GUID v118; // [rsp+298h] [rbp+198h]
  char v119; // [rsp+2A8h] [rbp+1A8h]
  GUID v120; // [rsp+2ACh] [rbp+1ACh]
  char v121; // [rsp+2BCh] [rbp+1BCh]
  GUID v122; // [rsp+2C0h] [rbp+1C0h]
  char v123; // [rsp+2D0h] [rbp+1D0h]

  v83[0] = 51;
  v85 = 52;
  v2 = 0;
  v82 = FOLDERID_SkyDriveDocuments;
  v87 = 53;
  v89 = 54;
  v84 = FOLDERID_SkyDriveCameraRoll;
  v91 = 50;
  v93 = 11;
  v86 = FOLDERID_SkyDrivePictures;
  v95 = 113;
  v97 = 114;
  v88 = FOLDERID_SkyDriveMusic;
  v99 = 115;
  v101 = 116;
  v90 = FOLDERID_OneDrive;
  v103 = 117;
  v105 = 118;
  v92 = FOLDERID_Profile;
  v107 = 22;
  v109 = 23;
  v94 = FOLDERID_Fonts;
  v111 = 24;
  v113 = 25;
  v96 = FOLDERID_ProgramFilesX86;
  v115 = 26;
  v117 = 27;
  v98 = FOLDERID_ProgramFilesX64;
  v119 = 28;
  v121 = 29;
  v100 = FOLDERID_ProgramFiles;
  v123 = 30;
  *((_DWORD *)this + 360) = 21;
  v102 = FOLDERID_Windows;
  v104 = FOLDERID_HomeGroup;
  v106 = FOLDERID_Desktop;
  v108 = FOLDERID_Documents;
  v110 = FOLDERID_Downloads;
  v112 = FOLDERID_CameraRoll;
  v114 = FOLDERID_Pictures;
  v116 = FOLDERID_Music;
  v118 = FOLDERID_Videos;
  v120 = FOLDERID_Objects3D;
  v122 = FOLDERID_Screenshots;
  do
  {
    v3 = (void **)((char *)this + 8 * (int)v2);
    v4 = 2LL * (int)v2;
    v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v3 + 130);
    if ( SHGetKnownFolderPath((GUID *)((char *)&v82 + 20 * (int)v2), 0x4100u, 0LL, (PWSTR *)v5) >= 0 )
      *((_QWORD *)this + 2 * (int)v2) = v3[130];
    v6 = v83[20 * v2++];
    *((_BYTE *)this + 8 * v4 + 8) = v6;
  }
  while ( v2 < 0x15 );
  v15 = 120;
  pszName = L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}";
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = L"shell:::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = L"shell:::{645FF040-5081-101B-9F08-00AA002F954E}";
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = L"shell:::{e88865ea-0e1c-4e20-9aa6-edcd0212c87c}";
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = L"shell:::{1B3EA5DC-B587-4786-B4EF-BD1DC332AEAE}";
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = L"shell:::{031e4825-7b94-4dc3-b131-e946b44c8dd5}";
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = L"shell:::{26EE0668-A00A-44D7-9371-BEB064C98683}";
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\CameraRoll.library-ms";
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Documents.library-ms";
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Music.library-ms";
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v64 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Pictures.library-ms";
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\SavedPictures.library-ms";
  v20 = 110;
  v25 = 112;
  v30 = 121;
  v35 = 123;
  v40 = 122;
  v45 = 111;
  v50 = 124;
  v55 = 125;
  v60 = 126;
  v65 = 127;
  v70 = 0x80;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = L"shell:::{031E4825-7B94-4DC3-B131-E946B44C8DD5}\\Videos.library-ms";
  v76 = 0;
  v7 = 0;
  v77 = 0;
  v78 = 0;
  v75 = -127;
  do
  {
    pv[0] = 0LL;
    ppidl = 0LL;
    v81 = 1;
    v8 = (&pszName)[2 * (int)v7];
    *((_BYTE *)this + 16 * (int)v7 + 800) = *(&v15 + 16 * (int)v7);
    v79 = pv;
    v9 = (unsigned int)SHParseDisplayName(v8, 0LL, &ppidl, 0, 0LL) >> 31;
    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v79);
    if ( (_BYTE)v9 )
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        pv,
        0LL);
    v10 = (void *)*((_QWORD *)this + 2 * (int)v7 + 101);
    v11 = 0LL;
    v12 = pv[0];
    pv[0] = 0LL;
    *((_QWORD *)this + 2 * (int)v7 + 101) = v12;
    if ( v10 )
    {
      CoTaskMemFree(v10);
      v11 = pv[0];
    }
    pv[0] = 0LL;
    if ( v11 )
      CoTaskMemFree(v11);
    ++v7;
  }
  while ( v7 < 0xD );
}
