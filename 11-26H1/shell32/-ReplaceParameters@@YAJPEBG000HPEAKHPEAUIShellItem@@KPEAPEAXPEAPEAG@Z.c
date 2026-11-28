/*
 * XREFs of ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18047B2D0
 * Callers:
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18047B828 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180078FEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18012D8A4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18047AB40 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?_GetNextParam@@YAPEAGPEBGPEAPEAG@Z @ 0x18047BA34 (-_GetNextParam@@YAPEAGPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ReplaceParameters(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5,
        unsigned int *a6,
        int a7,
        IUnknown *punk,
        unsigned int a9,
        void **a10,
        unsigned __int16 **a11)
{
  unsigned int *v13; // rdi
  DWORD CurrentProcessId; // r12d
  int v15; // ebx
  const unsigned __int16 *v16; // rdx
  unsigned int v17; // ecx
  unsigned __int64 v18; // r8
  unsigned __int16 *v19; // rdx
  UINT v20; // eax
  HANDLE v21; // rax
  unsigned __int64 v22; // r8
  unsigned int v23; // edi
  const WCHAR *v24; // rax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned __int64 v30; // r8
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  unsigned int v34; // ecx
  unsigned int v35; // ecx
  int v36; // esi
  WCHAR *NextParam; // rax
  int v38; // edi
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // r8
  unsigned __int16 *v41; // rax
  __int64 v43; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v44; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+38h] [rbp-C8h]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  void **v47; // [rsp+48h] [rbp-B8h]
  unsigned __int16 **v48; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v49; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v51; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  unsigned __int16 v54[264]; // [rsp+80h] [rbp-80h] BYREF

  v13 = (unsigned int *)a10;
  v47 = a10;
  v48 = a11;
  CurrentProcessId = 0;
  *a11 = 0LL;
  v15 = 0;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  while ( *a2 )
  {
    if ( v15 < 0 )
      goto LABEL_98;
    if ( *a2 != 37 )
      goto LABEL_15;
    v16 = a2++;
    v17 = *a2;
    if ( v17 > 0x4C )
    {
      if ( v17 > 0x69 )
      {
        v31 = v17 - 108;
        if ( !v31 )
        {
LABEL_87:
          if ( a1 && *a1 )
          {
            v18 = -1LL;
            do
              ++v18;
            while ( a1[v18] );
            goto LABEL_20;
          }
          goto LABEL_92;
        }
        v32 = v31 - 7;
        if ( !v32 )
        {
LABEL_84:
          StringCchPrintfW(v54, 0x104uLL, L"%ld", 5LL);
          v18 = -1LL;
          do
            ++v18;
          while ( v54[v18] );
LABEL_53:
          v19 = v54;
          goto LABEL_21;
        }
        v33 = v32 - 2;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
          {
LABEL_74:
            if ( a1 && *a1 )
            {
              v18 = -1LL;
              do
                ++v18;
              while ( a1[v18] );
              goto LABEL_20;
            }
LABEL_92:
            v15 = -2147023741;
            goto LABEL_94;
          }
          v35 = v34 - 1;
          if ( !v35 )
            goto LABEL_92;
          if ( v35 != 7 )
            goto LABEL_15;
          a2 = (unsigned __int16 *)(v16 + 2);
          if ( (unsigned __int16)(v16[2] - 50) > 7u )
          {
            a2 = (unsigned __int16 *)v16;
LABEL_15:
            v18 = 1LL;
            v19 = a2;
LABEL_21:
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v44,
                    v19,
                    v18);
            goto LABEL_94;
          }
          v36 = 2;
          NextParam = (WCHAR *)&pszStart;
          v38 = *a2 - 48;
          if ( v38 <= 2 )
          {
LABEL_70:
            v39 = -1LL;
            do
              ++v39;
            while ( NextParam[v39] );
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v44,
                    NextParam,
                    v39);
          }
          else
          {
            while ( NextParam )
            {
              NextParam = _GetNextParam(NextParam, 0LL);
              if ( ++v36 >= v38 )
              {
                if ( !NextParam )
                  goto LABEL_93;
                goto LABEL_70;
              }
            }
          }
          goto LABEL_93;
        }
LABEL_79:
        v51 = 0LL;
        v52 = 0LL;
        v53 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
        v52 = -1LL;
        v53 = -1LL;
        if ( (int)GetOriginURLFromExpandoProperties((struct IShellItem *)punk, &v51) >= 0 )
        {
          v40 = -1LL;
          do
            ++v40;
          while ( v51[v40] );
          v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  &v44,
                  v51,
                  v40);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
        goto LABEL_94;
      }
      if ( v17 != 105 )
      {
        v25 = v17 - 83;
        if ( !v25 )
          goto LABEL_84;
        v26 = v25 - 2;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( !v27 )
            goto LABEL_74;
          v28 = v27 - 1;
          if ( !v28 )
            goto LABEL_92;
          v29 = v28 - 13;
          if ( v29 )
          {
            if ( v29 != 4 )
              goto LABEL_15;
LABEL_51:
            StringCchPrintfW(v54, 0x104uLL, L"%X", 0LL);
            v18 = -1LL;
            do
              ++v18;
            while ( v54[v18] );
            goto LABEL_53;
          }
LABEL_54:
          v49 = 0LL;
          v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, unsigned __int16 **, const unsigned __int16 *))punk->lpVtbl[1].Release)(
                  punk,
                  2147647488LL,
                  &v49,
                  a4);
          if ( v15 >= 0 )
          {
            v30 = -1LL;
            do
              ++v30;
            while ( v49[v30] );
            v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    &v44,
                    v49,
                    v30);
          }
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v49);
          goto LABEL_94;
        }
        goto LABEL_79;
      }
    }
    else
    {
      if ( v17 == 76 )
        goto LABEL_87;
      if ( v17 <= 0x36 )
      {
        if ( v17 != 54 )
        {
          if ( v17 == 42 )
          {
            v18 = 0LL;
            v19 = (unsigned __int16 *)&pszStart;
            goto LABEL_21;
          }
          if ( v17 == 48 || v17 == 49 )
          {
            if ( a1 && *a1 )
            {
              v18 = -1LL;
              do
                ++v18;
              while ( a1[v18] );
LABEL_20:
              v19 = a1;
              goto LABEL_21;
            }
            goto LABEL_92;
          }
          if ( v17 != 50 && v17 != 51 && v17 - 52 >= 2 )
            goto LABEL_15;
        }
LABEL_38:
        v23 = v17 - 50;
        v24 = &pszStart;
        while ( v24 )
        {
          if ( !v23 )
          {
            v49 = 0LL;
            _GetNextParam(v24, &v49);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (__int64)&v44,
              v49);
            break;
          }
          v24 = _GetNextParam(v24, 0LL);
          --v23;
        }
LABEL_93:
        v13 = (unsigned int *)v47;
        goto LABEL_94;
      }
      switch ( v17 )
      {
        case '7':
        case '8':
        case '9':
          goto LABEL_38;
        case 'D':
          goto LABEL_54;
        case 'H':
          goto LABEL_51;
      }
      if ( v17 != 73 )
        goto LABEL_15;
    }
    ppidl = 0LL;
    v15 = SHGetIDListFromObject(punk, &ppidl);
    if ( v15 >= 0 )
    {
      if ( !CurrentProcessId )
        CurrentProcessId = GetCurrentProcessId();
      if ( !*(_QWORD *)v13 )
      {
        v20 = ILGetSize(ppidl);
        v21 = SHAllocShared(ppidl, v20, CurrentProcessId);
        *(_QWORD *)v13 = v21;
        if ( !v21 )
        {
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
          v15 = -2147024882;
          goto LABEL_98;
        }
      }
      LODWORD(v43) = GetCurrentProcessId();
      StringCchPrintfW(v54, 0x104uLL, L":%ld:%ld", *v13, v43);
      v22 = -1LL;
      do
        ++v22;
      while ( v54[v22] );
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&v44, v54, v22);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
LABEL_94:
    ++a2;
  }
  if ( v15 >= 0 )
  {
    v41 = v44;
    v44 = 0LL;
    v46 = 0LL;
    v45 = 0LL;
    *v48 = v41;
  }
LABEL_98:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
  return (unsigned int)v15;
}
