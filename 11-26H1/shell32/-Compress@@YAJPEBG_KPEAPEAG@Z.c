/*
 * XREFs of ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1805C8D0C
 * Callers:
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1805CB0CC (-HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800546F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z @ 0x1805C8F8C (-Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z.c)
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z @ 0x1805CA04C (-CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z.c)
 *     ?clear@?$vector_nothrow@_K@inverted@@QEAAXXZ @ 0x1805CB470 (-clear@-$vector_nothrow@_K@inverted@@QEAAXXZ.c)
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z @ 0x1805CB4B4 (-push_back@-$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Compress(const unsigned __int16 *a1, unsigned __int64 a2, unsigned __int16 **a3)
{
  unsigned int *v6; // rax
  unsigned int *v7; // rdi
  unsigned __int64 i; // rdx
  unsigned int v9; // edx
  __int64 v10; // r12
  unsigned __int64 v11; // rsi
  int v12; // r15d
  char *v13; // rbx
  int v14; // edx
  const char *v15; // r9
  unsigned __int64 j; // r8
  __int64 v17; // r10
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  __int64 v21; // rdx
  unsigned int v22[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  unsigned int v25; // [rsp+48h] [rbp-B8h]
  int v26; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v27; // [rsp+50h] [rbp-B0h]
  _BYTE v28[10248]; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28A8h] [rbp+27A8h]

  *a3 = 0LL;
  v6 = (unsigned int *)CoTaskMemAlloc(4 * a2);
  v7 = v6;
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x146,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  for ( i = 0LL; i < a2; ++i )
    v6[i] = a1[i];
  v23 = 0LL;
  v24 = 0LL;
  inverted::vector_nothrow<unsigned __int64>::clear(&v23, i);
  inverted::vector_nothrow<unsigned __int64>::push_back(&v23, &unk_18068C9D0);
  v26 = 0;
  v27 = 0xFBFFFFFFFFFFFFFFuLL;
  memset_0(v28, 0, sizeof(v28));
  v25 = 0;
  v22[0] = 0;
  inverted::CSimple256Compressor::Compress((inverted::CSimple256Compressor *)&v23, v7, a2, v22);
  inverted::CSimple256Compressor::CompressRemainder((inverted::CSimple256Compressor *)&v23, &v7[v22[0]], a2 - v22[0]);
  v9 = v24;
  v10 = v23;
  *(_QWORD *)v23 = (v24 << 32) | v25;
  v11 = v9;
  v12 = 4 * v9;
  v13 = (char *)CoTaskMemAlloc(2LL * (int)(4 * v9) + 2);
  if ( !v13 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x156,
      (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
    inverted::vector_nothrow<unsigned __int64>::clear(&v23, v21);
    CoTaskMemFree(v7);
    return 2147942414LL;
  }
  v14 = 0;
  v15 = 0LL;
  if ( (_DWORD)v11 )
  {
    do
    {
      if ( v14 >= v12 )
        break;
      for ( j = 0LL; j < 8; j += 2LL )
      {
        if ( v14 >= v12 )
          break;
        v17 = *(_QWORD *)(v10 + 8LL * (_QWORD)v15) >> (8 * (unsigned __int8)j);
        if ( (_WORD)v17 )
          *(_WORD *)&v13[2 * v14++] = v17;
      }
      ++v15;
    }
    while ( (unsigned __int64)v15 < v11 );
  }
  *(_WORD *)&v13[2 * v14] = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    v22,
    v13,
    0xFFFFFFFFFFFFFFFFuLL,
    v15);
  v18 = *(unsigned __int16 **)v22;
  *(_QWORD *)v22 = 0LL;
  *a3 = v18;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v22);
  CoTaskMemFree(v13);
  inverted::vector_nothrow<unsigned __int64>::clear(&v23, v19);
  CoTaskMemFree(v7);
  return 0LL;
}
