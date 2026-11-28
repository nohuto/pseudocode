/*
 * XREFs of ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@I@Z @ 0x18007E9C8
 * Callers:
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18007392C (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800020EC (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x180017A64 (-resize@-$vector@EV-$allocator@E@std@@@std@@QEAAX_K@Z.c)
 *     deflateInit2_ @ 0x1800C2934 (deflateInit2_.c)
 *     deflate @ 0x1800C2CF4 (deflate.c)
 *     deflateEnd @ 0x1800C2F94 (deflateEnd.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
        __int64 a1,
        char a2,
        void **a3,
        _QWORD *a4,
        char a5,
        int a6)
{
  __int64 v8; // rcx
  void **v9; // rbx
  _QWORD *v10; // r14
  int v11; // edi
  __int128 v13; // [rsp+28h] [rbp-79h] BYREF
  __int64 v14; // [rsp+38h] [rbp-69h]
  __int64 v15; // [rsp+40h] [rbp-61h] BYREF
  char v16; // [rsp+48h] [rbp-59h]
  _QWORD *v17; // [rsp+58h] [rbp-49h] BYREF
  int v18; // [rsp+60h] [rbp-41h]
  __int64 v19; // [rsp+68h] [rbp-39h]
  int v20; // [rsp+70h] [rbp-31h]
  __int64 v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+90h] [rbp-11h]
  __int64 v23; // [rsp+98h] [rbp-9h]
  __int64 v24; // [rsp+B8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+4Fh]
  _QWORD *v26; // [rsp+110h] [rbp+6Fh] BYREF

  v24 = -2LL;
  *(_BYTE *)a1 = a2;
  v8 = a1 + 8;
  *(_QWORD *)(v8 + 24) = 15LL;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_BYTE *)v8 = 0;
  std::string::assign((void **)v8, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = (void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 64) = a5;
  *(_DWORD *)(a1 + 68) = a6;
  v10 = a4 + 2;
  if ( !a4[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      43LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovconstanteventbuffer.cpp",
      (const char *)0x800710D2LL);
    __debugbreak();
  }
  memset_0(&v17, 0, 0x58uLL);
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)deflateInit2_(&v17, "1.1.4") )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      67LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovconstanteventbuffer.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  v26 = &v17;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v15, &v26);
  if ( a4[3] >= 0x10uLL )
    a4 = (_QWORD *)*a4;
  v17 = a4;
  v18 = *v10;
  v11 = v18 + 16;
  v13 = 0LL;
  v14 = 0LL;
  std::vector<unsigned char>::resize((__int64)&v13, (unsigned int)(v18 + 16));
  v19 = v13;
  v20 = v11;
  if ( (unsigned int)deflate(&v17) != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      87LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovconstanteventbuffer.cpp",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  std::vector<unsigned char>::resize((__int64)&v13, (unsigned int)(v11 - v20));
  if ( v9 != (void **)&v13 )
  {
    if ( *v9 )
    {
      operator delete(*v9);
      *v9 = 0LL;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_OWORD *)v9 = v13;
    *(_QWORD *)(a1 + 56) = v14;
    v13 = 0LL;
    v14 = 0LL;
  }
  if ( (_QWORD)v13 )
  {
    operator delete((void *)v13);
    v13 = 0LL;
    v14 = 0LL;
  }
  if ( v16 )
  {
    v16 = 0;
    deflateEnd(v15);
  }
  return a1;
}
