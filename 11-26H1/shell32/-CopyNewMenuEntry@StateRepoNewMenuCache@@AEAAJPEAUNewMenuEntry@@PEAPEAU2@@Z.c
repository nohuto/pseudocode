/*
 * XREFs of ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x180050448
 * Callers:
 *     ??R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ @ 0x18004D6BC (--R_lambda_21b30e13afd4e3ae17e78536ee324611_@@QEBA@XZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18004ECA0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050340 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr_ea_180050340.c)
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180050DD0 (-replace@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     ??$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA?AV?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@XZ @ 0x180051768 (--$make_unique_nothrow@UNewMenuEntry@@$$V@wil@@YA-AV-$unique_ptr@UNewMenuEntry@@U-$default_delet.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     memcpy_s_2 @ 0x1801F8530 (memcpy_s_2.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CopyNewMenuEntry(
        StateRepoNewMenuCache *this,
        char **a2,
        struct NewMenuEntry **a3)
{
  const char *v4; // r9
  void **v5; // rdi
  char *v7; // r14
  __int64 v8; // r13
  char *v9; // rax
  __int64 v10; // rcx
  rsize_t v11; // r15
  char *v12; // rax
  const char *v13; // r9
  char *v14; // rbx
  char *v15; // rbx
  char *v16; // r14
  __int64 v17; // rcx
  char *v18; // rax
  rsize_t v19; // r15
  char *v20; // rax
  const char *v21; // r9
  char *v22; // rbx
  char *v23; // rbx
  __int64 v24; // rcx
  char *v25; // rax
  rsize_t v26; // r15
  char *v27; // rax
  char *v28; // r14
  const char *v29; // r9
  char *v30; // rdx
  char *v31; // rbx
  __int64 v32; // rcx
  char *v33; // rax
  rsize_t v34; // r15
  char *v35; // rax
  char *v36; // r14
  const char *v37; // r9
  char *v38; // rbx
  char *v39; // rax
  rsize_t v40; // r14
  char *v41; // rax
  char *v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // rcx
  char *v45; // rax
  rsize_t v46; // r15
  char *v47; // rax
  char *v48; // r14
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  char *v50; // [rsp+28h] [rbp-18h] BYREF
  char *v51; // [rsp+30h] [rbp-10h] BYREF
  struct NewMenuEntry **v52; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  v52 = a3;
  *a3 = 0LL;
  wil::make_unique_nothrow<NewMenuEntry,>(&pv);
  v5 = (void **)pv;
  if ( !pv )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x99,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v7 = *a2;
  if ( !*a2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v4);
  v8 = 0x7FFFFFFFLL;
  v9 = *a2;
  v10 = 0x7FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v9 )
      break;
    v9 += 2;
    --v10;
  }
  while ( v10 );
  v11 = 2 * ((v9 - v7) >> 1);
  v12 = (char *)CoTaskMemAlloc(v11 + 2);
  v14 = v12;
  if ( v12 )
  {
    memcpy_s_2(v12, v11 + 2, v7, v11);
    *(_WORD *)&v14[v11] = 0;
  }
  v50 = v14;
  if ( v5 != (void **)&v50 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      v5,
      &v50);
    v14 = v50;
  }
  if ( v14 )
    CoTaskMemFree(v14);
  if ( !*v5 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
LABEL_4:
    NewMenuEntry::`scalar deleting destructor'(v5);
    return 2147942414LL;
  }
  v15 = a2[1];
  if ( v15 )
  {
    v44 = 0x7FFFFFFFLL;
    v45 = a2[1];
    do
    {
      if ( !*(_WORD *)v45 )
        break;
      v45 += 2;
      --v44;
    }
    while ( v44 );
    v46 = 2 * ((v45 - v15) >> 1);
    v47 = (char *)CoTaskMemAlloc(v46 + 2);
    v48 = v47;
    if ( v47 )
    {
      memcpy_s_2(v47, v46 + 2, v15, v46);
      *(_WORD *)&v48[v46] = 0;
    }
    pv = v48;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v5 + 1,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( !v5[1] )
    {
      v43 = 162LL;
      goto LABEL_59;
    }
  }
  v16 = a2[8];
  if ( !v16 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v13);
  v17 = 0x7FFFFFFFLL;
  v18 = a2[8];
  do
  {
    if ( !*(_WORD *)v18 )
      break;
    v18 += 2;
    --v17;
  }
  while ( v17 );
  v19 = 2 * ((v18 - v16) >> 1);
  v20 = (char *)CoTaskMemAlloc(v19 + 2);
  v22 = v20;
  if ( v20 )
  {
    memcpy_s_2(v20, v19 + 2, v16, v19);
    *(_WORD *)&v22[v19] = 0;
  }
  v51 = v22;
  if ( v5 + 8 != (void **)&v51 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      v5 + 8,
      &v51);
    v22 = v51;
  }
  if ( v22 )
    CoTaskMemFree(v22);
  if ( !v5[8] )
  {
    v43 = 166LL;
    goto LABEL_59;
  }
  v23 = a2[9];
  if ( !v23 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v21);
  v24 = 0x7FFFFFFFLL;
  v25 = a2[9];
  do
  {
    if ( !*(_WORD *)v25 )
      break;
    v25 += 2;
    --v24;
  }
  while ( v24 );
  v26 = 2 * ((v25 - v23) >> 1);
  v27 = (char *)CoTaskMemAlloc(v26 + 2);
  v28 = v27;
  if ( v27 )
  {
    memcpy_s_2(v27, v26 + 2, v23, v26);
    *(_WORD *)&v28[v26] = 0;
  }
  pv = v28;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 9,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v5[9] )
  {
    v43 = 169LL;
    goto LABEL_59;
  }
  v30 = a2[4];
  if ( v30 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v30,
      -1LL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v5 + 4,
      &pv);
    if ( pv )
      CoTaskMemFree(pv);
    if ( v5[4] )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &pv,
        a2[5],
        -1LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
        v5 + 5,
        &pv);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
      if ( v5[5] )
      {
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          a2[6],
          -1LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          v5 + 6,
          &pv);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&pv);
        if ( v5[6] )
        {
          *((_DWORD *)v5 + 14) = *((_DWORD *)a2 + 14);
          *((_DWORD *)v5 + 15) = *((_DWORD *)a2 + 15);
          goto LABEL_72;
        }
        v43 = 182LL;
      }
      else
      {
        v43 = 179LL;
      }
    }
    else
    {
      v43 = 176LL;
    }
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v43,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)0x8007000ELL);
    if ( !v5 )
      return 2147942414LL;
    goto LABEL_4;
  }
  v31 = a2[2];
  if ( !v31 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v29);
  v32 = 0x7FFFFFFFLL;
  v33 = a2[2];
  do
  {
    if ( !*(_WORD *)v33 )
      break;
    v33 += 2;
    --v32;
  }
  while ( v32 );
  v34 = 2 * ((v33 - v31) >> 1);
  v35 = (char *)CoTaskMemAlloc(v34 + 2);
  v36 = v35;
  if ( v35 )
  {
    memcpy_s_2(v35, v34 + 2, v31, v34);
    *(_WORD *)&v36[v34] = 0;
  }
  pv = v36;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 2,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v5[2] )
  {
    v43 = 190LL;
    goto LABEL_59;
  }
  v38 = a2[3];
  if ( !v38 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF72,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v37);
  v39 = a2[3];
  do
  {
    if ( !*(_WORD *)v39 )
      break;
    v39 += 2;
    --v8;
  }
  while ( v8 );
  v40 = 2 * ((v39 - v38) >> 1);
  v41 = (char *)CoTaskMemAlloc(v40 + 2);
  v42 = v41;
  if ( v41 )
  {
    memcpy_s_2(v41, v40 + 2, v38, v40);
    *(_WORD *)&v42[v40] = 0;
  }
  pv = v42;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    v5 + 3,
    &pv);
  if ( pv )
    CoTaskMemFree(pv);
  if ( !v5[3] )
  {
    v43 = 193LL;
    goto LABEL_59;
  }
LABEL_72:
  *v52 = (struct NewMenuEntry *)v5;
  return 0LL;
}
