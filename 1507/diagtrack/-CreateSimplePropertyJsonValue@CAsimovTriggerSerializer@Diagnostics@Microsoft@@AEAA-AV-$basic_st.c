/*
 * XREFs of ?CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUValueTypePair@@@Z @ 0x18007C44C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAUTraversePropertyCallbackData@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@XAEAUTraversePropertyCallbackData@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAXAEAUTraversePropertyCallbackData@@@Z @ 0x18007E160 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800020D4 (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E948 (-NormalizeToBracelessUppercaseGuidString@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_string@GU-.c)
 *     ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180014EFC (-FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180018248 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C744 (-CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string.c)
 *     ?CreateJsonValueFromBool@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18007C978 (-CreateJsonValueFromBool@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string@G.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateSimplePropertyJsonValue(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  wchar_t *v3; // rbx
  int v5; // eax
  char v6; // si
  __int64 *v7; // rax
  __int64 *v8; // rax
  wchar_t *v9; // rdx
  char v10; // bl
  char v11; // bl
  void *v12; // rcx
  __int64 v13; // rcx
  wchar_t *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  _WORD *v17; // rdx
  __int64 *v18; // rcx
  __int64 *v19; // rcx
  unsigned __int64 v20; // rax
  __int16 v22; // [rsp+20h] [rbp-60h] BYREF
  int v23; // [rsp+28h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-50h]
  void *v25[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+48h] [rbp-38h]
  unsigned __int64 v27; // [rsp+50h] [rbp-30h]
  wchar_t Buffer[4]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  unsigned __int64 v30; // [rsp+70h] [rbp-10h]

  v24 = -2LL;
  v3 = (wchar_t *)a3;
  v23 = 0;
  v5 = *((_DWORD *)a3 + 8);
  v6 = 1;
  if ( v5 > 15 )
  {
    if ( v5 != 16 )
    {
      if ( v5 <= 18 )
      {
        v14 = Microsoft::Diagnostics::Utils::FileTimeToPrecise8601(Buffer, (wchar_t *)a3);
        Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromString(v15, a2, v14);
LABEL_29:
        if ( v30 < 8 )
          return a2;
        v12 = *(void **)Buffer;
LABEL_31:
        operator delete(v12);
        return a2;
      }
      if ( (unsigned int)(v5 - 20) > 1 )
        goto LABEL_39;
    }
    goto LABEL_40;
  }
  if ( v5 == 15 )
  {
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign(v25, (void **)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::Utils::NormalizeToBracelessUppercaseGuidString((__int64)v25);
    Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromString(v13, a2, v25);
    if ( v27 < 8 )
      return a2;
    v12 = v25[0];
    goto LABEL_31;
  }
  if ( v5 < 3 )
    goto LABEL_39;
  if ( v5 <= 10 )
  {
LABEL_40:
    if ( (unsigned __int64)a3[2] > 2
      && ((v16 = a3[3], v16 < 8) ? (v17 = a3) : (v17 = (_WORD *)*a3),
          *v17 == 48
       && (v16 < 8 ? (v18 = a3) : (v18 = (__int64 *)*a3),
           *((_WORD *)v18 + 1) == 120 || (v16 < 8 ? (v19 = a3) : (v19 = (__int64 *)*a3), *((_WORD *)v19 + 1) == 88))) )
    {
      if ( v16 >= 8 )
        v3 = (wchar_t *)*a3;
      v20 = _wcstoui64(v3, 0LL, 0);
      std::to_wstring((void **)a2, v20);
    }
    else
    {
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      std::wstring::assign((void **)a2, (void **)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    }
    return a2;
  }
  if ( v5 > 12 )
  {
    if ( v5 == 13 )
    {
      if ( !a3[2] )
        goto LABEL_19;
      v7 = (unsigned __int64)a3[3] < 8 ? a3 : (__int64 *)*a3;
      if ( *(_WORD *)v7 != 49 )
      {
        v8 = (unsigned __int64)a3[3] < 8 ? a3 : (__int64 *)*a3;
        if ( *(_WORD *)v8 != 84 )
        {
          if ( (unsigned __int64)a3[3] >= 8 )
            v3 = (wchar_t *)*a3;
          if ( *v3 != 116 )
LABEL_19:
            v6 = 0;
        }
      }
      LOBYTE(a3) = v6;
      Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromBool(a1, a2, a3);
      return a2;
    }
LABEL_39:
    Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromString(a1, a2, a3);
    return a2;
  }
  v22 = 35;
  if ( std::wstring::find((char *)a3, &v22, 0LL, 1uLL) == -1 )
  {
    v30 = 7LL;
    v29 = 0LL;
    Buffer[0] = 0;
    std::wstring::assign((void **)Buffer, (void **)v3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = Buffer;
    v10 = 2;
  }
  else
  {
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign(v25, (char *)L"null", 4uLL);
    v9 = (wchar_t *)v25;
    v10 = 4;
  }
  std::wstring::wstring((_QWORD *)a2, v9);
  v11 = v10 | 1;
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    if ( v27 >= 8 )
      operator delete(v25[0]);
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
  }
  if ( (v11 & 2) != 0 )
    goto LABEL_29;
  return a2;
}
