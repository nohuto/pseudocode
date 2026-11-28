/*
 * XREFs of ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x18009F890
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x18009F74C (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x1802ABA16 (_invalid_parameter_noinfo.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall TryGetDeviceInterfaceFromVolume(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  WCHAR *v3; // rax
  WCHAR *v4; // rdi
  WCHAR *i; // rbx
  __int64 v6; // r13
  __int64 v7; // r12
  __int64 v8; // rax
  WCHAR *v9; // rsi
  __int64 v10; // rsi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // r14
  size_t v13; // rsi
  size_t v14; // r8
  HRESULT v15; // eax
  __int64 v16; // rcx
  const char *v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int16 *v22; // [rsp+30h] [rbp-69h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-61h]
  unsigned __int16 **v24; // [rsp+40h] [rbp-59h]
  ULONG pulLen[2]; // [rsp+48h] [rbp-51h] BYREF
  WCHAR szVolumeName[56]; // [rsp+50h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v24 = a2;
  lpString1 = a1;
  *a2 = 0LL;
  pulLen[0] = 0;
  if ( CM_Get_Device_Interface_List_SizeW(pulLen, &GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x811,
      (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  v3 = (WCHAR *)CoTaskMemAlloc(2LL * pulLen[0]);
  v4 = v3;
  if ( v3 )
  {
    if ( CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0LL, v3, pulLen[0], 1u) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x81B,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
        (const char *)0x80004005LL);
      CoTaskMemFree(v4);
      return 2147500037LL;
    }
    for ( i = v4; ; i += v18 + 1 )
    {
      if ( !*i )
      {
LABEL_41:
        CoTaskMemFree(v4);
        return 0LL;
      }
      szVolumeName[0] = 0;
      v6 = -1LL;
      do
        ++v6;
      while ( i[v6] );
      v7 = v6 + 1;
      if ( (unsigned __int64)(v6 + 1) >= 0x7FFFFFFF )
      {
        v8 = 0x7FFFFFFFLL;
      }
      else
      {
        v8 = v6 + 1;
        if ( v6 == -1 )
        {
          v9 = i;
          goto LABEL_15;
        }
      }
      v9 = i;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
LABEL_15:
      v10 = v9 - i;
      if ( v6 == -2 )
        v7 = v10;
      v11 = (unsigned __int16 *)CoTaskMemAlloc(2 * v7 + 2);
      v12 = v11;
      if ( v11 )
      {
        v13 = 2 * v10;
        if ( v13 )
        {
          v14 = 2 * v7 + 2;
          if ( v14 < v13 )
          {
            memset_0(v11, 0, v14);
            *(_DWORD *)_o__errno(v20, v19, v21) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v11, i, v13);
          }
        }
        v22 = v12;
        v12[v13 / 2] = 0;
        v12[v7] = 0;
        v15 = PathCchAddBackslash(v12, v6 + 2);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7FB,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
            (const char *)(unsigned int)v15);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
        }
        else
        {
          if ( GetVolumeNameForVolumeMountPointW(v12, szVolumeName, 0x32u) )
          {
            v16 = -1LL;
            do
              ++v16;
            while ( szVolumeName[v16] );
            if ( v16 && *((_WORD *)&pulLen[1] + v16 + 1) == 92 )
              *((_WORD *)&pulLen[1] + v16 + 1) = 0;
          }
          CoTaskMemFree(v12);
          if ( CompareStringOrdinal(lpString1, -1, szVolumeName, -1, 1) == 2 )
          {
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &v22,
              (char *)i,
              0xFFFFFFFFFFFFFFFFuLL,
              v17);
            if ( !v22 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x824,
                (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
                (const char *)0x8007000ELL);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v22);
              CoTaskMemFree(v4);
              return 2147942414LL;
            }
            *v24 = v22;
            goto LABEL_41;
          }
        }
      }
      else
      {
        v22 = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7FA,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
          (const char *)0x8007000ELL);
      }
      v18 = -1LL;
      do
        ++v18;
      while ( i[v18] );
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x814,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptl2.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
