/*
 * XREFs of ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544
 * Callers:
 *     ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544 (-TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AXAEAUTraversePropertyCa.c)
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z @ 0x18006D6E8 (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z.c)
 *     ?CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18007C2A4 (-CreateComplexPropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_s.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??1?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ @ 0x180009CB4 (--1-$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@QEAA@XZ.c)
 *     ?TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV?$function@$$A6AXAEAUTraversePropertyCallbackData@@@Z@std@@UTraversePropertyCallbackData@@@Z @ 0x18004F544 (-TraverseProperty@CProperty@Diagnostics@Microsoft@@QEAAXV-$function@$$A6AXAEAUTraversePropertyCa.c)
 *     ??0TraversePropertyCallbackData@@QEAA@AEBU0@@Z @ 0x18004F9DC (--0TraversePropertyCallbackData@@QEAA@AEBU0@@Z.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1800DCE90 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CProperty::TraverseProperty(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 (__fastcall ***v12)(_QWORD, _BYTE *); // rcx
  __int64 (__fastcall *v13)(_QWORD, _BYTE *); // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  void **v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  _QWORD *v25; // [rsp+40h] [rbp-C8h]
  _QWORD *v26; // [rsp+48h] [rbp-C0h]
  TraversePropertyCallbackData *v27; // [rsp+58h] [rbp-B0h]
  _BYTE v28[16]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  _BYTE *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  _BYTE *v33; // [rsp+98h] [rbp-70h]
  _BYTE v34[104]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v35; // [rsp+108h] [rbp+0h]
  int v36; // [rsp+118h] [rbp+10h] BYREF
  void *v37[4]; // [rsp+120h] [rbp+18h] BYREF
  int v38; // [rsp+140h] [rbp+38h]
  int v39; // [rsp+144h] [rbp+3Ch]
  __int64 v40; // [rsp+148h] [rbp+40h]
  __int64 v41; // [rsp+150h] [rbp+48h]
  void *v42[3]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v43; // [rsp+170h] [rbp+68h]
  int v44; // [rsp+178h] [rbp+70h]

  v30 = -2LL;
  v3 = a3;
  v32 = a2;
  v35 = a3;
  *(_DWORD *)a3 = 0;
  *(_DWORD *)(a3 + 40) = *(_DWORD *)a1;
  *(_DWORD *)(a3 + 44) = *(_DWORD *)(a1 + 4);
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_DWORD *)(a3 + 96) = 0;
  v5 = *(_QWORD *)(a2 + 24);
  if ( !v5 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, a3);
  if ( *(_DWORD *)(a1 + 4) )
  {
    v6 = *(_QWORD **)(a1 + 32);
    v26 = v6;
    v7 = *(_QWORD **)(a1 + 40);
    v25 = v7;
    if ( v6 != v7 )
    {
      v8 = a3;
      do
      {
        *(_DWORD *)v8 = 2;
        *(_QWORD *)(v8 + 56) = 0LL;
        v9 = *(_QWORD *)(a2 + 24);
        if ( !v9 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 16LL))(v9, a3);
        v10 = *v6;
        if ( *v6 != v6[1] )
        {
          v11 = v6[1];
          do
          {
            TraversePropertyCallbackData::TraversePropertyCallbackData(
              (TraversePropertyCallbackData *)&v36,
              (const struct TraversePropertyCallbackData *)a3);
            if ( a3 + 8 != v10 )
              std::wstring::assign((void **)(a3 + 8), (void **)v10, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            v33 = v34;
            v31 = v28;
            v27 = TraversePropertyCallbackData::TraversePropertyCallbackData(
                    (TraversePropertyCallbackData *)v34,
                    (const struct TraversePropertyCallbackData *)a3);
            v29 = 0LL;
            v12 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 24);
            if ( v12 )
            {
              v13 = **v12;
              if ( v12 == (__int64 (__fastcall ***)(_QWORD, _BYTE *))a2 )
                v14 = v13(v12, v28);
              else
                v14 = v13(v12, 0LL);
              v29 = v14;
            }
            else
            {
              v29 = 0LL;
            }
            Microsoft::Diagnostics::CProperty::TraverseProperty(*(_QWORD *)(v10 + 32), v28, v27);
            *(_DWORD *)a3 = v36;
            if ( (void **)(a3 + 8) != v37 )
              std::wstring::assign((void **)(a3 + 8), v37, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            *(_DWORD *)(a3 + 40) = v38;
            *(_DWORD *)(a3 + 44) = v39;
            *(_QWORD *)(a3 + 48) = v40;
            *(_QWORD *)(a3 + 56) = v41;
            if ( (void **)(a3 + 64) != v42 )
              std::wstring::assign((void **)(a3 + 64), v42, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
            *(_DWORD *)(a3 + 96) = v44;
            ++*(_QWORD *)(a3 + 56);
            if ( v43 >= 8 )
              operator delete(v42[0]);
            v43 = 7LL;
            v42[2] = 0LL;
            LOWORD(v42[0]) = 0;
            if ( v37[3] >= (void *)8 )
              operator delete(v37[0]);
            v10 += 48LL;
          }
          while ( v10 != v11 );
          v6 = v26;
          v7 = v25;
        }
        *(_DWORD *)a3 = 3;
        v15 = *(_QWORD *)(a2 + 24);
        if ( !v15 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 16LL))(v15, a3);
        v8 = a3;
        ++*(_QWORD *)(a3 + 48);
        v6 += 3;
        v26 = v6;
      }
      while ( v6 != v7 );
    }
    v3 = a3;
  }
  else
  {
    v16 = *(_QWORD *)(a1 + 8);
    v17 = *(_QWORD *)(a1 + 16);
    if ( v16 != v17 )
    {
      v18 = (void **)(v3 + 64);
      do
      {
        *(_DWORD *)v3 = 4;
        if ( v18 != (void **)v16 )
          std::wstring::assign(v18, (void **)v16, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        *(_DWORD *)(v3 + 96) = *(_DWORD *)(v16 + 32);
        v19 = *(_QWORD *)(a2 + 24);
        if ( !v19 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 16LL))(v19, a3);
        v3 = a3;
        ++*(_QWORD *)(a3 + 48);
        v16 += 40LL;
        v18 = (void **)(a3 + 64);
      }
      while ( v16 != v17 );
    }
  }
  *(_DWORD *)v3 = 1;
  v20 = *(_QWORD *)(a2 + 24);
  if ( !v20 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 16LL))(v20, v3);
  std::function<void (TraversePropertyCallbackData &)>::~function<void (TraversePropertyCallbackData &)>(a2, v21);
  if ( *(_QWORD *)(v3 + 88) >= 8uLL )
    operator delete(*(void **)(v3 + 64));
  *(_QWORD *)(v3 + 88) = 7LL;
  *(_QWORD *)(v3 + 80) = 0LL;
  *(_WORD *)(v3 + 64) = 0;
  if ( *(_QWORD *)(v3 + 32) >= 8uLL )
    operator delete(*(void **)(v3 + 8));
  *(_QWORD *)(v3 + 32) = 7LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_WORD *)(v3 + 8) = 0;
}
