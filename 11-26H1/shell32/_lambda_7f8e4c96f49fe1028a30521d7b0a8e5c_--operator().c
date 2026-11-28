/*
 * XREFs of _lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator() @ 0x18021E0F4
 * Callers:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x180193B10 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18009E9DC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMem.c)
 *     ?LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z @ 0x18009EA3C (-LoadIndirectStringAlloc@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_7f8e4c96f49fe1028a30521d7b0a8e5c_::operator()(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // edx
  int IndirectStringAlloc; // ebx
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // eax
  void **p_pv; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-28h] BYREF
  char v11; // [rsp+30h] [rbp-20h]
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  pv = 0LL;
  v2 = *(_DWORD **)a1;
  switch ( *v2 )
  {
    case 1:
    case 2:
      goto LABEL_20;
    case 3:
      p_pv = &pv;
      v10 = 0LL;
      v11 = 1;
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41732",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
      if ( IndirectStringAlloc < 0 )
      {
        v5 = 1848LL;
        goto LABEL_15;
      }
      goto LABEL_31;
    case 4:
      p_pv = &pv;
      v10 = 0LL;
      v11 = 1;
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41733",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
      if ( IndirectStringAlloc < 0 )
      {
        v5 = 1836LL;
        goto LABEL_15;
      }
      goto LABEL_31;
    case 5:
      goto LABEL_20;
    case 6:
      p_pv = &pv;
      v10 = 0LL;
      v11 = 1;
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41734",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
      if ( IndirectStringAlloc < 0 )
      {
        v5 = 1842LL;
        goto LABEL_15;
      }
      goto LABEL_31;
  }
  v3 = *v2 - 7;
  if ( *v2 == 7 )
  {
LABEL_20:
    v6 = **(_DWORD **)(a1 + 8);
    v10 = 0LL;
    v11 = 1;
    p_pv = &pv;
    if ( v6 == 256 )
    {
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41728",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
      if ( IndirectStringAlloc < 0 )
      {
        v5 = 1865LL;
        goto LABEL_15;
      }
    }
    else if ( v6 < 96 )
    {
      if ( v6 < 48 )
      {
        IndirectStringAlloc = LoadIndirectStringAlloc(
                                L"@%SystemRoot%\\system32\\explorerframe.dll,-41731",
                                (LPVOID *)&v10);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
        if ( IndirectStringAlloc < 0 )
        {
          v5 = 1880LL;
          goto LABEL_15;
        }
      }
      else
      {
        IndirectStringAlloc = LoadIndirectStringAlloc(
                                L"@%SystemRoot%\\system32\\explorerframe.dll,-41730",
                                (LPVOID *)&v10);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
        if ( IndirectStringAlloc < 0 )
        {
          v5 = 1875LL;
          goto LABEL_15;
        }
      }
    }
    else
    {
      IndirectStringAlloc = LoadIndirectStringAlloc(
                              L"@%SystemRoot%\\system32\\explorerframe.dll,-41729",
                              (LPVOID *)&v10);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
      if ( IndirectStringAlloc < 0 )
      {
        v5 = 1870LL;
        goto LABEL_15;
      }
    }
    goto LABEL_31;
  }
  v10 = 0LL;
  v11 = 1;
  p_pv = &pv;
  if ( v3 == 1 )
  {
    IndirectStringAlloc = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\explorerframe.dll,-41735", (LPVOID *)&v10);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
    if ( IndirectStringAlloc < 0 )
    {
      v5 = 1854LL;
      goto LABEL_15;
    }
  }
  else
  {
    IndirectStringAlloc = LoadIndirectStringAlloc(L"@%SystemRoot%\\system32\\shell32.dll,-31145", (LPVOID *)&v10);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(&p_pv);
    if ( IndirectStringAlloc < 0 )
    {
      v5 = 1887LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\shell32\\viewcontrol.cpp",
        (const char *)(unsigned int)IndirectStringAlloc);
LABEL_35:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      return (unsigned int)IndirectStringAlloc;
    }
  }
LABEL_31:
  v7 = DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 16), (const unsigned __int16 *)pv);
  IndirectStringAlloc = v7;
  if ( v7 >= 0 )
  {
    IndirectStringAlloc = 0;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x765,
    (int)"shell\\shell32\\viewcontrol.cpp",
    (const char *)(unsigned int)v7);
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)IndirectStringAlloc;
}
