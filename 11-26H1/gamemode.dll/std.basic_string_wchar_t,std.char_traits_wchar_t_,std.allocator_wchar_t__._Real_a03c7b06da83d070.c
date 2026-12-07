/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_a3050a43f3157934f354774ab3dd2e02_@@_K_W@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callees:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_a3050a43f3157934f354774ab3dd2e02_,unsigned __int64,wchar_t>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void *v4; // r15
  unsigned __int64 v5; // rdi
  void **v7; // rsi
  unsigned __int64 v8; // r12
  char *v9; // rbx
  unsigned __int64 v10; // rdx
  char *v11; // rax
  size_t v12; // r8
  _WORD *v13; // r14
  char *v14; // rdi
  _QWORD *v15; // rbx
  __int64 j; // rcx
  __int64 i; // rcx
  void *v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  v7 = Src;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v4 < a2 )
  {
    std::_Xlen_string();
  }
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v4 + a2;
  v10 = ((unsigned __int64)v4 + a2) | 7;
  if ( v10 <= 0x7FFFFFFFFFFFFFFELL )
  {
    Src = (void **)(v8 >> 1);
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v5 = (unsigned __int64)Src + v8;
      if ( v10 >= (unsigned __int64)Src + v8 )
      {
        v5 = v10;
      }
    }
  }
  v19 = (void *)v5;
  v11 = (char *)std::wstring::_Allocate_for_capacity<0>((__int64)Src, (unsigned __int64 *)&v19);
  v12 = 2LL * (_QWORD)v4;
  v7[3] = v19;
  v7[2] = v9;
  v13 = v11;
  v14 = &v11[2 * (_QWORD)v4];
  if ( v8 <= 7 )
  {
    memcpy_0(v11, v7, v12);
    if ( a4 )
    {
      for ( i = a4; i; --i )
      {
        *(_WORD *)v14 = 0;
        v14 += 2;
      }
    }
    v13[(_QWORD)v4 + a4] = 0;
  }
  else
  {
    v15 = *v7;
    memcpy_0(v11, *v7, v12);
    if ( a4 )
    {
      for ( j = a4; j; --j )
      {
        *(_WORD *)v14 = 0;
        v14 += 2;
      }
    }
    v13[(_QWORD)v4 + a4] = 0;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
      {
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      v15 = (_QWORD *)*(v15 - 1);
    }
    operator delete(v15);
  }
  *v7 = v13;
  return v7;
}
