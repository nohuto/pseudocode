/*
 * XREFs of ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ??$?RV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@QEBAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconNameTable::ReadIcons(char **this, struct IStream *a2)
{
  void *v3; // r15
  int v4; // eax
  unsigned int v5; // ebx
  _QWORD *v7; // r12
  char **v8; // rax
  __int64 v9; // rcx
  char *v10; // rdx
  _QWORD *v11; // rbx
  void **unique; // rax
  void *v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r14
  LPVOID *v17; // r13
  int v18; // eax
  const char *v19; // r9
  unsigned int v20; // edi
  int v21; // eax
  _WORD *v22; // rcx
  int v23; // edx
  __int64 v24; // rax
  _WORD *v25; // r8
  void *v26; // rbx
  void **cotaskmem_string_nothrow; // rax
  unsigned __int64 v28; // r8
  void *v29; // [rsp+30h] [rbp-29h] BYREF
  char *v30; // [rsp+38h] [rbp-21h]
  struct IStream *v31; // [rsp+40h] [rbp-19h]
  LPVOID pv[3]; // [rsp+48h] [rbp-11h] BYREF
  char v33; // [rsp+60h] [rbp+7h]
  void *lpMem; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v35; // [rsp+70h] [rbp+17h] BYREF
  int v36; // [rsp+78h] [rbp+1Fh] BYREF
  int v37; // [rsp+7Ch] [rbp+23h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v31 = a2;
  v3 = 0LL;
  v35 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v35, (__int64 *)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      153LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( v35 > 0x1000 )
  {
    return 2147942487LL;
  }
  v7 = this + 3;
  v8 = (char **)wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
                  &lpMem,
                  v35);
  wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>::operator=(
    this + 3,
    v8);
  v10 = (char *)lpMem;
  lpMem = 0LL;
  if ( v10 )
  {
    wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v9,
      v10);
  }
  if ( !*v7 )
  {
    v14 = 156LL;
    goto LABEL_11;
  }
  v11 = this + 4;
  v30 = (char *)(this + 4);
  unique = (void **)wil::make_unique_nothrow<int [0]>(&lpMem, v35);
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((void **)this + 4, unique);
  v13 = lpMem;
  lpMem = 0LL;
  if ( v13 )
  {
    CZeroInitNew::operator delete(v13);
  }
  if ( !*v11 )
  {
    v14 = 158LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v15 = v35;
  this[2] = (char *)v35;
  v16 = 0LL;
LABEL_14:
  if ( v16 >= v15 )
  {
    return 0LL;
  }
  v17 = (LPVOID *)(*v7 + 8 * v16);
  pv[1] = v17;
  v33 = 1;
  pv[2] = 0LL;
  lpMem = 0LL;
  v36 = 0;
  v18 = ((__int64 (__fastcall *)(struct IStream *, void **, __int64, int *))v31->lpVtbl->Read)(v31, &lpMem, 8LL, &v36);
  v20 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v18);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      101LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v20);
  }
  else if ( lpMem )
  {
    v26 = 0LL;
    v29 = 0LL;
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow((wil *)pv, 0LL, (unsigned __int64)lpMem, v19);
    if ( &v29 != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
        &v29,
        cotaskmem_string_nothrow);
      v26 = v29;
    }
    if ( pv[0] )
    {
      CoTaskMemFree(pv[0]);
    }
    if ( v26 )
    {
      v28 = 2LL * (unsigned int)lpMem;
      if ( v28 <= 0xFFFFFFFF )
      {
        v37 = 0;
        v21 = ((__int64 (__fastcall *)(struct IStream *, void *, unsigned __int64, int *))v31->lpVtbl->Read)(
                v31,
                v26,
                v28,
                &v37);
        v20 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            115LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
            (const char *)(unsigned int)v21);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v29);
        }
        else
        {
          v3 = v26;
          v20 = 0;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          112LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)0x80070216LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v29);
        v20 = -2147024362;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (const char *)0x8007000ELL);
      v20 = -2147024882;
    }
    v11 = v30;
  }
  else
  {
    v20 = 0;
  }
  if ( *v17 )
  {
    wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v17);
  }
  *v17 = v3;
  v3 = 0LL;
  if ( (v20 & 0x80000000) == 0 )
  {
    v22 = *(_WORD **)(*v7 + 8 * v16);
    v23 = 0;
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v22[v24] );
    v25 = &v22[v24];
    while ( 1 )
    {
      if ( v22 == v25 )
      {
        *(_DWORD *)(*v11 + 4 * v16++) = v23;
        v15 = v35;
        goto LABEL_14;
      }
      switch ( *v22 )
      {
        case '>':
          v23 |= 1u;
          break;
        case '\\':
          v23 |= 2u;
          break;
        case '|':
          v23 |= 4u;
          break;
        default:
          goto LABEL_31;
      }
      *v22 = 0;
LABEL_31:
      ++v22;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    162LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)v20);
  return v20;
}
