/*
 * XREFs of _lambda_70d3d76be534cc2712feb6e91d0be2f1_::operator()
 * Callers:
 *     LambdaCustomPaintProc__lambda_70d3d76be534cc2712feb6e91d0be2f1__HDC_____
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SelectObject@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXUselect_result@wil@@@_E$1?close@12@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U12@PEAX$0A@$$T@details@wil@@@details@wil@@@1@PEAUHDC__@@PEAX@Z
 */

__int64 __fastcall lambda_70d3d76be534cc2712feb6e91d0be2f1_::operator()(
        __int64 a1,
        HDC a2,
        volatile signed __int32 *a3)
{
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  volatile signed __int32 *v8; // rdx
  volatile signed __int32 *v9; // rsi
  __int64 v10; // rax
  int v11; // r14d
  volatile signed __int32 *v12; // rsi
  __int64 v13; // rax
  int v14; // r14d
  volatile signed __int32 *v15; // rsi
  int *v16; // rax
  int v17; // r14d
  volatile signed __int32 *v18; // rsi
  int *v19; // rax
  int v20; // r14d
  __int64 v21; // rax
  volatile signed __int32 *v22; // rsi
  int v23; // r14d
  __int64 v24; // rax
  volatile signed __int32 *v25; // rdi
  int v26; // esi
  volatile signed __int32 *v27; // rdi
  HGDIOBJ v28[2]; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v29[56]; // [rsp+78h] [rbp+7h] BYREF
  volatile signed __int32 *v30; // [rsp+B0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  volatile signed __int32 *v32; // [rsp+E8h] [rbp+77h] BYREF

  v32 = a3;
  CompatibleDC = CreateCompatibleDC(a2);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    wil::SelectObject(v28, CompatibleDC, **(void ***)a1);
    SetStretchBltMode(a2, 3);
    if ( !StretchBlt(
            a2,
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL),
            **(_DWORD **)(a1 + 16),
            **(_DWORD **)(a1 + 24),
            hdcSrc,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 4LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 32) + 8LL),
            0xCC0020u) )
    {
      tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>>(
        (struct wil::details::IFailureCallback *)v29,
        v8);
      if ( tip2::details::shared_data<1,0,0>::is_running((__int64)(v30 + 2)) )
      {
        v9 = v30;
        v10 = *(_QWORD *)(a1 + 32);
        v32 = v30;
        v11 = *(_DWORD *)(v10 + 4);
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v9 + 2));
        *((_DWORD *)v9 + 83) = v11;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        v12 = v30;
        v13 = *(_QWORD *)(a1 + 32);
        v32 = v30;
        v14 = *(_DWORD *)(v13 + 8);
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v12 + 2));
        *((_DWORD *)v12 + 84) = v14;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        v15 = v30;
        v16 = *(int **)(a1 + 16);
        v32 = v30;
        v17 = *v16;
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v15 + 2));
        *((_DWORD *)v15 + 85) = v17;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        v18 = v30;
        v19 = *(int **)(a1 + 24);
        v32 = v30;
        v20 = *v19;
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v18 + 2));
        *((_DWORD *)v18 + 86) = v20;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        v21 = *(_QWORD *)(a1 + 40);
        v22 = v30;
        v32 = v30;
        v23 = *(_DWORD *)(v21 + 192) - *(_DWORD *)(v21 + 184);
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v22 + 2));
        *((_DWORD *)v22 + 81) = v23;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        v24 = *(_QWORD *)(a1 + 40);
        v25 = v30;
        v32 = v30;
        v26 = *(_DWORD *)(v24 + 196) - *(_DWORD *)(v24 + 188);
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v25 + 2));
        *((_DWORD *)v25 + 82) = v26;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        v27 = v30;
        v32 = v30;
        if ( v30 )
        {
          _InterlockedIncrement(v30 + 88);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v27 + 2));
        *((_BYTE *)v27 + 282) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_data_control<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>(&v32);
        tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v30 + 2));
      }
      tip2::test_watcher<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_watcher<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>((__int64)v29);
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXUselect_result_wil____E_1_close_12_SAX0_ZU__integral_constant__K_0A__wistd__U12_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v28);
    DeleteDC(hdcSrc);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1181LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
