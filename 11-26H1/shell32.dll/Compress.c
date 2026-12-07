/*
 * XREFs of ?Compress@@YAJPEBG_KPEAPEAG@Z
 * Callers:
 *     ?HashAssociationRotation@@YAJIPEBG000AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?clear@?$vector_nothrow@_K@inverted@@QEAAXXZ
 *     ?Compress@CSimple256Compressor@inverted@@AEAAXPEBIIPEAI@Z
 *     ?CompressRemainder@CSimple256Compressor@inverted@@AEAAXPEBII@Z
 *     ?push_back@?$vector_nothrow@_K@inverted@@QEAAXAEB_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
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
  unsigned int v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  unsigned int v23; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v25; // [rsp+50h] [rbp-B0h]
  _BYTE v26[10248]; // [rsp+58h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28A8h] [rbp+27A8h]

  *a3 = 0LL;
  v6 = (unsigned int *)CoTaskMemAlloc(4 * a2);
  v7 = v6;
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      326LL,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  for ( i = 0LL; i < a2; ++i )
  {
    v6[i] = a1[i];
  }
  v21 = 0LL;
  v22 = 0LL;
  inverted::vector_nothrow<unsigned __int64>::clear((__int64)&v21);
  inverted::vector_nothrow<unsigned __int64>::push_back(&v21, &qword_18068C9D0);
  v24 = 0;
  v25 = 0xFBFFFFFFFFFFFFFFuLL;
  memset_0(v26, 0, sizeof(v26));
  v23 = 0;
  v20[0] = 0;
  inverted::CSimple256Compressor::Compress((inverted::CSimple256Compressor *)&v21, v7, a2, v20);
  inverted::CSimple256Compressor::CompressRemainder((inverted::CSimple256Compressor *)&v21, &v7[v20[0]], a2 - v20[0]);
  v9 = v22;
  v10 = v21;
  *(_QWORD *)v21 = (v22 << 32) | v23;
  v11 = v9;
  v12 = 4 * v9;
  v13 = (char *)CoTaskMemAlloc(2LL * (int)(4 * v9) + 2);
  if ( !v13 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)0x8007000ELL);
    inverted::vector_nothrow<unsigned __int64>::clear((__int64)&v21);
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
      {
        break;
      }
      for ( j = 0LL; j < 8; j += 2LL )
      {
        if ( v14 >= v12 )
        {
          break;
        }
        v17 = *(_QWORD *)(v10 + 8LL * (_QWORD)v15) >> (8 * (unsigned __int8)j);
        if ( (_WORD)v17 )
        {
          *(_WORD *)&v13[2 * v14++] = v17;
        }
      }
      ++v15;
    }
    while ( (unsigned __int64)v15 < v11 );
  }
  *(_WORD *)&v13[2 * v14] = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    v20,
    v13,
    0xFFFFFFFFFFFFFFFFuLL,
    v15);
  v18 = *(unsigned __int16 **)v20;
  *(_QWORD *)v20 = 0LL;
  *a3 = v18;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v20);
  CoTaskMemFree(v13);
  inverted::vector_nothrow<unsigned __int64>::clear((__int64)&v21);
  CoTaskMemFree(v7);
  return 0LL;
}
