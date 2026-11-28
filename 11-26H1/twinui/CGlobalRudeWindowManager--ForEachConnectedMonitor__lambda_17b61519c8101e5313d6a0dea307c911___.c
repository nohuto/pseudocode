/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___ @ 0x18002B894
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x1800291F0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ @ 0x18002B474 (-end@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equa.c)
 *     ?find@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AEB_J@Z @ 0x18002B490 (-find@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18002B4EC (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ @ 0x1800F26FC (--C-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180102CE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x1802D3E08 (--$emplace@AEBQEAUHWND__@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64, GUID *, IUnknown **); // rdi
  IUnknown *v10; // rcx
  int v11; // eax
  IUnknown *v12; // rbx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  HRESULT v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // rax
  __m128i v19; // xmm6
  __int64 v20; // xmm0_8
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // r8
  char v26; // di
  HWND v27; // xmm0_8
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // al
  unsigned __int64 v31; // r8
  void *v32; // rcx
  IUnknown *v33; // rcx
  __int64 v34; // rbx
  __int64 (__fastcall *v35)(__int64, __int64, GUID *, IUnknown **); // rdi
  IUnknown *v36; // rcx
  int v37; // eax
  int v38; // [rsp+28h] [rbp-E0h]
  unsigned int v39; // [rsp+38h] [rbp-D0h]
  IUnknown *punk; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v41; // [rsp+48h] [rbp-C0h]
  __int64 v42; // [rsp+50h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+78h] [rbp-90h] BYREF
  int v48; // [rsp+80h] [rbp-88h]
  __int64 v49; // [rsp+88h] [rbp-80h]
  __int64 *v50; // [rsp+90h] [rbp-78h]
  IUnknown *v51; // [rsp+98h] [rbp-70h]
  __int64 v52; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v54; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-48h]
  __int64 v56; // [rsp+D8h] [rbp-30h]
  _BYTE v57[16]; // [rsp+E0h] [rbp-28h] BYREF
  struct tagRECT v58; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v44 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  LODWORD(v45) = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v45);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v5,
      v38);
  v6 = 0LL;
  v39 = 0;
  punk = 0LL;
  v7 = &v44;
  v41 = &v44;
  if ( (_DWORD)v45 )
  {
    while ( 1 )
    {
      v8 = *v7;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)*v7 + 32LL);
      v10 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v10->Release)(v10);
        v6 = v39;
      }
      v11 = v9(v8, v6, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
      if ( v11 >= 0 )
        break;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v11,
        v38);
      v6 = v39 + 1;
      v39 = v6;
      v7 = v41;
      if ( (unsigned int)v6 >= *((_DWORD *)v41 + 2) )
        goto LABEL_10;
    }
    v7 = v41;
    LODWORD(v6) = v39;
  }
LABEL_10:
  v48 = v45;
  v49 = 0LL;
  v50 = &v44;
LABEL_11:
  while ( v7 != v50 || (_DWORD)v6 != v48 )
  {
    v12 = punk;
    v51 = punk;
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->AddRef)(punk);
    LODWORD(v42) = 0;
    v13 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v12->__vftable[2].QueryInterface)(v12, &v42);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEA,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v13,
        v38);
LABEL_59:
      ((void (__fastcall *)(IUnknown *))v12->Release)(v12);
      break;
    }
    if ( !(_DWORD)v42 )
      goto LABEL_59;
    v47 = 0LL;
    v14 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v12->__vftable[1].Release)(v12, &v47);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x284,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v14,
        v38);
    v58 = 0LL;
    v15 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))v12->__vftable[3].QueryInterface)(v12, &v58);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x287,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v15,
        v38);
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v16 = IUnknown_QueryService(v12, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &ppvOut);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x28A,
        (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v16,
        v38);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::find(
      *(_QWORD *)a3,
      &v46,
      (const unsigned __int8 *)&v47);
    v17 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                      *(_QWORD *)a3,
                      &v52);
    if ( v46 == *v17 )
    {
      v19 = 0LL;
      LODWORD(v56) = 2;
      v20 = v56;
    }
    else
    {
      v18 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v46);
      v19 = *(__m128i *)(v18 + 8);
      v20 = *(_QWORD *)(v18 + 24);
    }
    v54 = v19;
    v55 = v20;
    v24 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                      *(_QWORD *)a3,
                      &v53);
    if ( v25 == *v24
      || (v26 = 1,
          *(_DWORD *)(std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v46)
                    + 24) != 1) )
    {
      v26 = 0;
    }
    v27 = (HWND)_mm_srli_si128(v19, 8).m128i_u64[0];
    RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
      *(RudeWindowTraceLogging::CalculateRudeWindows **)(a3 + 8),
      *(struct IRudeWindowWin32Functions **)(*(_QWORD *)(a3 + 16) + 800LL),
      &v58,
      v26,
      v27,
      (HWND)v19.m128i_i64[0]);
    v29 = *(_QWORD *)(a3 + 16);
    if ( *(_BYTE *)(v29 + 816) || (v30 = 0, v26) )
      v30 = 1;
    *(_BYTE *)(v29 + 816) = v30;
    if ( v27 )
    {
      if ( v26 )
      {
LABEL_51:
        v31 = _mm_srli_si128(v19, 8).m128i_u64[0];
        goto LABEL_37;
      }
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
        *(_QWORD *)(a3 + 16) + 720LL,
        v57,
        &v54);
    }
    else if ( v26 )
    {
      goto LABEL_51;
    }
    v31 = 0LL;
LABEL_37:
    LOBYTE(v28) = v26;
    (*(void (__fastcall **)(void *, __int64, unsigned __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v28, v31);
    v32 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    ((void (__fastcall *)(IUnknown *))v12->Release)(v12);
    v6 = ++v39;
    v33 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v33->Release)(v33);
      v6 = v39;
    }
    while ( 1 )
    {
      v7 = v41;
      if ( (unsigned int)v6 >= *((_DWORD *)v41 + 2) )
        break;
      v34 = *v41;
      v35 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)*v41 + 32LL);
      v36 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v36->Release)(v36);
        v6 = v39;
      }
      v37 = v35(v34, v6, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
      if ( v37 >= 0 )
      {
        v7 = v41;
        LODWORD(v6) = v39;
        goto LABEL_11;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v37,
        v38);
      v6 = ++v39;
    }
  }
  v21 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v22->Release)(v22);
  }
  v23 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
}
