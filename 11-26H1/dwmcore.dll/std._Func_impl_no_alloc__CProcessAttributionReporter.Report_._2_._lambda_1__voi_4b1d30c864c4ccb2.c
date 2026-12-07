/*
 * XREFs of std::_Func_impl_no_alloc__CProcessAttributionReporter::Report_::_2_::_lambda_1__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const_&_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z
 */

char *std::_Func_impl_no_alloc__CProcessAttributionReporter::Report_::_2_::_lambda_1__void_void___unsigned_long_unsigned___int64_unsigned_short_const___enum_ProcessAttributionFlags_ProcessAttributionResourceCounters_const___::_Do_call(
        __int64 a1,
        __int64 *a2,
        int *a3,
        ...)
{
  char *result; // rax
  int v4; // edi
  int v5; // esi
  __int64 v6; // rbx
  _DWORD *v7; // rdx
  _DWORD *v8; // rdx
  _DWORD *v9; // rdx
  _DWORD *v10; // rdx
  _DWORD *v11; // rdx
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 v14; // [rsp+50h] [rbp+28h]
  char *v15; // [rsp+58h] [rbp+30h]
  va_list va1; // [rsp+60h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD);
  v14 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, char *);
  result = v15;
  v4 = *a3;
  LODWORD(v12) = *a3;
  v5 = *(_DWORD *)v15;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
  {
    v6 = *a2;
    if ( (v5 & 1) != 0 )
    {
      v7 = *(_DWORD **)(v6 + 8);
      if ( v7 == *(_DWORD **)(v6 + 16) )
      {
        result = std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
                   (void **)v6,
                   (__int64)v7,
                   (int *)va);
      }
      else
      {
        *v7 = v4;
        *(_QWORD *)(v6 + 8) += 4LL;
      }
    }
    if ( (v5 & 2) != 0 )
    {
      v8 = *(_DWORD **)(v6 + 32);
      if ( v8 == *(_DWORD **)(v6 + 40) )
      {
        result = std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
                   (void **)(v6 + 24),
                   (__int64)v8,
                   (int *)va);
      }
      else
      {
        *v8 = v4;
        *(_QWORD *)(v6 + 32) += 4LL;
      }
    }
    if ( (v5 & 4) != 0 )
    {
      v9 = *(_DWORD **)(v6 + 56);
      if ( v9 == *(_DWORD **)(v6 + 64) )
      {
        result = std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
                   (void **)(v6 + 48),
                   (__int64)v9,
                   (int *)va);
      }
      else
      {
        *v9 = v4;
        *(_QWORD *)(v6 + 56) += 4LL;
      }
    }
    if ( (v5 & 8) != 0 )
    {
      v10 = *(_DWORD **)(v6 + 80);
      if ( v10 == *(_DWORD **)(v6 + 88) )
      {
        result = std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
                   (void **)(v6 + 72),
                   (__int64)v10,
                   (int *)va);
      }
      else
      {
        *v10 = v4;
        *(_QWORD *)(v6 + 80) += 4LL;
      }
    }
    if ( (v5 & 0x10) != 0 )
    {
      v11 = *(_DWORD **)(v6 + 104);
      if ( v11 == *(_DWORD **)(v6 + 112) )
      {
        return std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>(
                 (void **)(v6 + 96),
                 (__int64)v11,
                 (int *)va);
      }
      else
      {
        *v11 = v4;
        *(_QWORD *)(v6 + 104) += 4LL;
      }
    }
  }
  return result;
}
