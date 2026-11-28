/*
 * XREFs of ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180370D10
 * Callers:
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18037160C (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001B608 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x18036E3C0 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x18036E6E8 (-Compress@@YAJPEBG_KPEAPEAG@Z.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18037065C (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     ?GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180370B08 (-GetTimeStampString@@YAJAEBU_SYSTEMTIME@@PEAPEAG@Z.c)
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
  char v24; // dl
  unsigned int v25; // esi
  unsigned __int16 *v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  unsigned __int16 *v30; // [rsp+28h] [rbp-51h] BYREF
  unsigned __int16 *v31; // [rsp+30h] [rbp-49h] BYREF
  __int64 v32; // [rsp+38h] [rbp-41h]
  __int64 v33; // [rsp+40h] [rbp-39h]
  unsigned __int16 *v34; // [rsp+48h] [rbp-31h] BYREF
  __int64 v35; // [rsp+50h] [rbp-29h]
  __int64 v36; // [rsp+58h] [rbp-21h]
  _QWORD v37[7]; // [rsp+60h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+47h]

  v8 = 16LL * (unsigned int)(a1 - 1);
  v9 = -1LL;
  v12 = *(_DWORD *)((char *)&off_18040BC20 + v8 + 8);
  if ( !v12 )
    goto LABEL_9;
  if ( !a2 )
    goto LABEL_9;
  v13 = -1LL;
  do
    ++v13;
  while ( a2[v13] );
  if ( v13 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a2[v14] );
    v15 = a2[v14 - 1] % v12;
  }
  else
  {
LABEL_9:
    v15 = 0;
  }
  v16 = *(char **)((char *)&off_18040BC20 + v8) + 32 * v15;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  TimeStampString = GetTimeStampString(a6, &v34);
  v20 = TimeStampString;
  if ( TimeStampString >= 0 )
  {
    v21 = 0LL;
    v37[2] = a5;
    v37[3] = v34;
    v37[4] = *((_QWORD *)v16 + 3);
    v22 = 0LL;
    v30 = 0LL;
    v37[0] = a4;
    v37[1] = a3;
    v37[5] = a2;
    while ( 1 )
    {
      v31 = v22;
      v32 = v37[*(unsigned int *)&v16[4 * v21]];
      v23 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (void **)&v30,
              (const unsigned __int16 **)&v31,
              v18,
              v19);
      v25 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x195,
          (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
          (const char *)(unsigned int)v23);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v30);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        return v25;
      }
      if ( (unsigned __int64)++v21 >= 6 )
        break;
      v22 = v30;
    }
    v26 = v30;
    o((wchar_t)v30, v24, (__int16)v18, (_DWORD)v19, (wchar_t)v30, *(long double *)&v31);
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    v32 = -1LL;
    v33 = -1LL;
    do
      ++v9;
    while ( v26[v9] );
    v27 = Compress(v26, v9, &v31);
    v20 = v27;
    if ( v27 < 0 )
    {
      v28 = 410LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
        (const char *)(unsigned int)v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v30);
      goto LABEL_23;
    }
    v27 = ComputeHashFromString((__int64)&v31, a7);
    v20 = v27;
    if ( v27 < 0 )
    {
      v28 = 411LL;
      goto LABEL_22;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v31);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v30);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)(unsigned int)TimeStampString);
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
    return v20;
  }
}
