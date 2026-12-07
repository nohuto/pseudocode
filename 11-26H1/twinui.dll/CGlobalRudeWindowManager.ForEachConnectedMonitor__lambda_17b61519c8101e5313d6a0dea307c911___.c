/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$emplace@AEBQEAUHWND__@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??C?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizeConstraintsPair@@@std@@@std@@@std@@QEBAPEAUViewSizeConstraintsPair@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?end@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AEB_J@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_17b61519c8101e5313d6a0dea307c911___(
        __int64 a1,
        __int64 a2,
        _QWORD **a3)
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
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // r8
  __int64 v20; // rax
  __m128i v21; // xmm6
  __int64 v22; // xmm0_8
  __int64 v23; // rcx
  IUnknown *v24; // rcx
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // r8
  char v28; // di
  HWND v29; // xmm0_8
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  char v32; // al
  unsigned __int64 v33; // r8
  void *v34; // rcx
  IUnknown *v35; // rcx
  __int64 v36; // rbx
  __int64 (__fastcall *v37)(__int64, __int64, GUID *, IUnknown **); // rdi
  IUnknown *v38; // rcx
  int v39; // eax
  int v40; // [rsp+28h] [rbp-E0h]
  unsigned int v41; // [rsp+38h] [rbp-D0h]
  IUnknown *punk; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v43; // [rsp+48h] [rbp-C0h]
  __int64 v44; // [rsp+50h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-98h] BYREF
  __int64 v49; // [rsp+78h] [rbp-90h] BYREF
  int v50; // [rsp+80h] [rbp-88h]
  __int64 v51; // [rsp+88h] [rbp-80h]
  __int64 *v52; // [rsp+90h] [rbp-78h]
  IUnknown *v53; // [rsp+98h] [rbp-70h]
  __int64 v54; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v56; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-48h]
  __int64 v58; // [rsp+D8h] [rbp-30h]
  _BYTE v59[16]; // [rsp+E0h] [rbp-28h] BYREF
  struct tagRECT v60; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v46 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  LODWORD(v47) = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v47);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      16LL,
      (__int64)"shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v5);
  }
  v6 = 0LL;
  v41 = 0;
  punk = 0LL;
  v7 = &v46;
  v43 = &v46;
  if ( (_DWORD)v47 )
  {
    while ( 1 )
    {
      v8 = *v7;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)*v7 + 32LL);
      v10 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
        v6 = v41;
      }
      v11 = v9(v8, v6, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
      if ( v11 >= 0 )
      {
        break;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v11);
      v6 = v41 + 1;
      v41 = v6;
      v7 = v43;
      if ( (unsigned int)v6 >= *((_DWORD *)v43 + 2) )
      {
        goto LABEL_10;
      }
    }
    v7 = v43;
    LODWORD(v6) = v41;
  }
LABEL_10:
  v50 = v47;
  v51 = 0LL;
  v52 = &v46;
LABEL_11:
  while ( v7 != v52 || (_DWORD)v6 != v50 )
  {
    v12 = punk;
    v53 = punk;
    if ( punk )
    {
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
    }
    LODWORD(v44) = 0;
    v13 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v12->lpVtbl[2].QueryInterface)(v12, &v44);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        234LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_59:
      ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
      break;
    }
    if ( !(_DWORD)v44 )
    {
      goto LABEL_59;
    }
    v49 = 0LL;
    v14 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v12->lpVtbl[1].Release)(v12, &v49);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        644LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v14,
        v40);
    }
    v60 = 0LL;
    v15 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))v12->lpVtbl[3].QueryInterface)(v12, &v60);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        647LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v15,
        v40);
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v16 = IUnknown_QueryService(v12, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &ppvOut);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        650LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v16,
        v40);
    }
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::find(
      *a3,
      &v48,
      (const unsigned __int8 *)&v49);
    v18 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                      (__int64)*a3,
                      &v54,
                      v17);
    v19 = v48;
    if ( v48 == *v18 )
    {
      v21 = 0LL;
      LODWORD(v58) = 2;
      v22 = v58;
    }
    else
    {
      v20 = std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v48);
      v21 = *(__m128i *)(v20 + 8);
      v22 = *(_QWORD *)(v20 + 24);
    }
    v56 = v21;
    v57 = v22;
    v26 = (_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::end(
                      (__int64)*a3,
                      &v55,
                      v19);
    if ( v27 == *v26
      || (v28 = 1,
          *(_DWORD *)(std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizeConstraintsPair>>>::operator->(&v48)
                    + 24) != 1) )
    {
      v28 = 0;
    }
    v29 = (HWND)_mm_srli_si128(v21, 8).m128i_u64[0];
    RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
      (RudeWindowTraceLogging::CalculateRudeWindows *)a3[1],
      (struct IRudeWindowWin32Functions *)a3[2][100],
      &v60,
      v28,
      v29,
      (HWND)v21.m128i_i64[0]);
    v31 = a3[2];
    if ( *((_BYTE *)v31 + 816) || (v32 = 0, v28) )
    {
      v32 = 1;
    }
    *((_BYTE *)v31 + 816) = v32;
    if ( v29 )
    {
      if ( v28 )
      {
LABEL_51:
        v33 = _mm_srli_si128(v21, 8).m128i_u64[0];
        goto LABEL_37;
      }
      std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::emplace<HWND__ * const &>(
        (float *)a3[2] + 180,
        (__int64)v59,
        (unsigned __int8 *)&v56);
    }
    else if ( v28 )
    {
      goto LABEL_51;
    }
    v33 = 0LL;
LABEL_37:
    LOBYTE(v30) = v28;
    (*(void (__fastcall **)(void *, __int64, unsigned __int64))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v30, v33);
    v34 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v34 + 16LL))(v34);
    }
    ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
    v6 = ++v41;
    v35 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v35->lpVtbl->Release)(v35);
      v6 = v41;
    }
    while ( 1 )
    {
      v7 = v43;
      if ( (unsigned int)v6 >= *((_DWORD *)v43 + 2) )
      {
        break;
      }
      v36 = *v43;
      v37 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, IUnknown **))(*(_QWORD *)*v43 + 32LL);
      v38 = punk;
      if ( punk )
      {
        punk = 0LL;
        ((void (__fastcall *)(IUnknown *))v38->lpVtbl->Release)(v38);
        v6 = v41;
      }
      v39 = v37(v36, v6, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &punk);
      if ( v39 >= 0 )
      {
        v7 = v43;
        LODWORD(v6) = v41;
        goto LABEL_11;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        53LL,
        (__int64)"shell\\inc\\ObjectArrayAdapter.h",
        (const char *)(unsigned int)v39);
      v6 = ++v41;
    }
  }
  v23 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
  v24 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v24->lpVtbl->Release)(v24);
  }
  v25 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
}
