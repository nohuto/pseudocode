/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall HashAssociationRotation(
        int a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct _SYSTEMTIME *a6,
        unsigned __int16 **a7)
{
  __int64 v8; // r10
  unsigned __int64 v9; // rdi
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edx
  char *v16; // r14
  int TimeStampString; // eax
  wchar_t *v18; // r8
  const char *v19; // r9
  unsigned int v20; // ebx
  __int64 v21; // rbx
  unsigned __int16 *v22; // rax
  int v23; // eax
  unsigned int v24; // esi
  unsigned __int16 *v25; // rbx
  int v26; // eax
  __int64 v27; // rdx
  unsigned __int16 *v29; // [rsp+28h] [rbp-51h] BYREF
  unsigned __int16 *v30; // [rsp+30h] [rbp-49h] BYREF
  __int64 v31; // [rsp+38h] [rbp-41h]
  __int64 v32; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v33; // [rsp+48h] [rbp-31h] BYREF
  __int64 v34; // [rsp+50h] [rbp-29h]
  __int64 v35; // [rsp+58h] [rbp-21h]
  _QWORD v36[7]; // [rsp+60h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+47h]

  v8 = 16LL * (unsigned int)(a1 - 1);
  v9 = -1LL;
  v12 = *(_DWORD *)((char *)&off_18040BC20 + v8 + 8);
  if ( !v12 )
  {
    goto LABEL_9;
  }
  if ( !a2 )
  {
    goto LABEL_9;
  }
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( a2[v13] );
  if ( v13 )
  {
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( a2[v14] );
    v15 = a2[v14 - 1] % v12;
  }
  else
  {
LABEL_9:
    v15 = 0;
  }
  v16 = *(char **)((char *)&off_18040BC20 + v8) + 32 * v15;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
  v34 = -1LL;
  v35 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v33);
  v20 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v21 = 0LL;
    v36[2] = a5;
    v36[3] = v33;
    v36[4] = *((_QWORD *)v16 + 3);
    v22 = 0LL;
    v29 = 0LL;
    v36[0] = a4;
    v36[1] = a3;
    v36[5] = a2;
    while ( 1 )
    {
      v30 = v22;
      v31 = v36[*(unsigned int *)&v16[4 * v21]];
      v23 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (void **)&v29,
              (const unsigned __int16 **)&v30,
              v18,
              v19);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          405LL,
          (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v23);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
        return v24;
      }
      if ( (unsigned __int64)++v21 >= 6 )
      {
        break;
      }
      v22 = v29;
    }
    v25 = v29;
    o((__int64)v29);
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    v31 = -1LL;
    v32 = -1LL;
    do
    {
      ++v9;
    }
    while ( v25[v9] );
    v26 = Compress(v25, v9, &v30);
    v20 = v26;
    if ( v26 < 0 )
    {
      v27 = 410LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v29);
      goto LABEL_23;
    }
    v26 = ComputeHashFromString((__int64)&v30, a7);
    v20 = v26;
    if ( v26 < 0 )
    {
      v27 = 411LL;
      goto LABEL_22;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      389LL,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)TimeStampString);
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v33);
    return v20;
  }
}
