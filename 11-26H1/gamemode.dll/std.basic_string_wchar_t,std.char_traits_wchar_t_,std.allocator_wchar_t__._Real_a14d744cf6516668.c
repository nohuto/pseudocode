/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 * Callees:
 *     ??$_Allocate_for_capacity@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAPEA_WAEAV?$allocator@_W@1@AEA_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

_QWORD *std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r8
  unsigned __int64 v6; // r14
  __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // rax
  __int64 v11; // rdx
  size_t v12; // r8
  unsigned __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // r15
  size_t v16; // rbp
  __int64 v17; // r12
  _QWORD *v18; // rbx
  unsigned __int64 v20; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v22; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  v22 = va_arg(va1, _QWORD);
  v3 = Src[2];
  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v3 < a2 )
  {
    std::_Xlen_string();
  }
  v6 = Src[3];
  v7 = v3 + a2;
  v8 = (v3 + a2) | 7;
  if ( v8 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v9 = v6 >> 1;
    if ( v6 <= 0x7FFFFFFFFFFFFFFELL - (v6 >> 1) )
    {
      v4 = v6 + v9;
      if ( v8 >= v6 + v9 )
      {
        v4 = v8;
      }
    }
  }
  v20 = v4;
  v10 = (char *)std::wstring::_Allocate_for_capacity<0>(v8, (unsigned __int64 *)va);
  v11 = v22;
  v12 = 2 * v3;
  v13 = v20;
  v14 = v10;
  Src[2] = v7;
  Src[3] = v13;
  v15 = &v10[2 * v3];
  v16 = 2 * v11;
  v17 = v3 + v11;
  if ( v6 <= 7 )
  {
    memcpy_0(v10, Src, v12);
    memcpy_0(v15, L".dll", v16);
    *(_WORD *)&v14[2 * v17] = 0;
  }
  else
  {
    v18 = (_QWORD *)*Src;
    memcpy_0(v10, (const void *)*Src, v12);
    memcpy_0(v15, L".dll", v16);
    *(_WORD *)&v14[2 * v17] = 0;
    if ( 2 * v6 + 2 >= 0x1000 )
    {
      if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
      {
        _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
      }
      v18 = (_QWORD *)*(v18 - 1);
    }
    operator delete(v18);
  }
  *Src = v14;
  return Src;
}
