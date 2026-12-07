/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callers:
 *     QueryUserAssocAndVerifyHash
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ??$str_concat_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@AEBQEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HashAssociationRotation(
        int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct _SYSTEMTIME *a6,
        unsigned __int16 **a7)
{
  __int64 v10; // r15
  unsigned int v11; // ecx
  unsigned __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // r14
  __int64 v15; // r15
  int TimeStampString; // eax
  __int64 v17; // r8
  const char *v18; // r9
  unsigned int v19; // ebx
  __int64 v20; // r14
  unsigned __int64 i; // rbx
  int v22; // eax
  int v23; // esi
  unsigned __int16 *v24; // rbx
  int v25; // eax
  int v26; // eax
  unsigned __int16 *v28; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v29; // [rsp+28h] [rbp-50h] BYREF
  __int64 v30; // [rsp+30h] [rbp-48h]
  __int64 v31; // [rsp+38h] [rbp-40h]
  unsigned __int16 *v32; // [rsp+40h] [rbp-38h]
  __int64 v33; // [rsp+48h] [rbp-30h]
  const unsigned __int16 *v34; // [rsp+50h] [rbp-28h]
  unsigned __int16 *v35; // [rsp+58h] [rbp-20h] BYREF
  __int64 v36; // [rsp+60h] [rbp-18h]
  __int64 v37; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v10 = 2LL * (unsigned int)(a1 - 1);
  v11 = *((_DWORD *)&off_180629000 + 4 * (unsigned int)(a1 - 1) + 2);
  v12 = -1LL;
  if ( !v11 )
  {
    goto LABEL_7;
  }
  if ( !a2 )
  {
    goto LABEL_7;
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( a2[v13] );
  if ( v13 )
  {
    v14 = a2[v13 - 1] % v11;
  }
  else
  {
LABEL_7:
    v14 = 0LL;
  }
  v15 = (__int64)*(&off_180629000 + v10);
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v35);
  v36 = -1LL;
  v37 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v35);
  v19 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v20 = v15 + 32 * v14;
    v29 = a4;
    v30 = (__int64)a3;
    v31 = (__int64)a5;
    v32 = v35;
    v33 = *(_QWORD *)(v20 + 24);
    v34 = a2;
    v28 = 0LL;
    for ( i = 0LL; i < 6; ++i )
    {
      v22 = wil::str_concat_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,unsigned short const *>(
              (LPVOID *)&v28,
              &(&v29)[*(unsigned int *)(v20 + 4 * i)],
              v17,
              v18);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          411LL,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v22);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
        v19 = v23;
        goto LABEL_22;
      }
    }
    v24 = v28;
    o((__int64)v28);
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
    v30 = -1LL;
    v31 = -1LL;
    do
    {
      ++v12;
    }
    while ( v24[v12] );
    v25 = Compress(v24, v12, &v29);
    v19 = v25;
    if ( v25 >= 0 )
    {
      v26 = ComputeHashFromString((__int64)&v29, a7);
      v19 = v26;
      if ( v26 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
        v19 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          417LL,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v26);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        416LL,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v25);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v28);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      395LL,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)TimeStampString);
  }
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v35);
  return v19;
}
