/*
 * XREFs of ?CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C744
 * Callers:
 *     ?CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUValueTypePair@@@Z @ 0x18007C44C (-CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAUTraversePropertyCallbackData@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@XAEAUTraversePropertyCallbackData@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAXAEAUTraversePropertyCallbackData@@@Z @ 0x18007E160 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z @ 0x18007E330 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromString(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rbx
  __int64 *v6; // rcx
  unsigned __int16 *v7; // rdi
  unsigned __int16 v8; // si
  __int64 v9; // rdx
  __int64 *v10; // rcx
  wchar_t *v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  void *v14[3]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-30h]
  int v16; // [rsp+58h] [rbp-28h]
  __int16 v17; // [rsp+5Ch] [rbp-24h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __m128i si128; // [rsp+68h] [rbp-18h]

  v13 = 128LL;
  v15 = 7LL;
  v14[2] = 0LL;
  LOWORD(v14[0]) = 0;
  std::wstring::assign(v14, (char *)&psz, 0LL);
  v16 = 0;
  v17 = 32;
  v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  Microsoft::Diagnostics::CWideStringStream::operator<<(&v13, 34LL);
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v5 = a3;
  else
    v5 = *(unsigned __int16 **)a3;
  if ( *((_QWORD *)a3 + 3) < 8uLL )
    v6 = (__int64 *)a3;
  else
    v6 = *(__int64 **)a3;
  v7 = (unsigned __int16 *)v6 + *((_QWORD *)a3 + 2);
  while ( v5 != v7 )
  {
    v8 = *v5;
    if ( *v5 == 34 || v8 == 92 )
    {
      v10 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"\\");
      goto LABEL_25;
    }
    if ( v8 >= 0x20u )
    {
      v10 = &v13;
LABEL_25:
      v9 = v8;
      goto LABEL_26;
    }
    switch ( v8 )
    {
      case 8u:
        v11 = L"\\b";
        goto LABEL_22;
      case 9u:
        v11 = L"\\t";
        goto LABEL_22;
      case 0xAu:
        v11 = L"\\n";
        goto LABEL_22;
      case 0xCu:
        v11 = L"\\f";
        goto LABEL_22;
      case 0xDu:
        v11 = L"\\r";
LABEL_22:
        Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)v11);
        goto LABEL_27;
    }
    Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, (char *)L"\\u");
    Microsoft::Diagnostics::CWideStringStream::operator<<(&v13, (unsigned int)si128.m128i_i8[(v8 >> 12) & 0xF]);
    Microsoft::Diagnostics::CWideStringStream::operator<<(&v13, (unsigned int)si128.m128i_i8[HIBYTE(v8) & 0xF]);
    Microsoft::Diagnostics::CWideStringStream::operator<<(&v13, (unsigned int)si128.m128i_i8[(v8 >> 4) & 0xF]);
    v9 = (unsigned int)si128.m128i_i8[v8 & 0xF];
    v10 = &v13;
LABEL_26:
    Microsoft::Diagnostics::CWideStringStream::operator<<(v10, v9);
LABEL_27:
    ++v5;
  }
  Microsoft::Diagnostics::CWideStringStream::operator<<(&v13, 34LL);
  std::wstring::wstring(a2, v14);
  if ( v15 >= 8 )
    operator delete(v14[0]);
  return a2;
}
