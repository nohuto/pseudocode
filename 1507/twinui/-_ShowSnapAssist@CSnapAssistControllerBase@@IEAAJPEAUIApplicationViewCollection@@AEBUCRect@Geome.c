/*
 * XREFs of ?_ShowSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIApplicationViewCollection@@AEBUCRect@Geometry@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049EF8C
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18049F118 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x18049D554 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_f99173f87317c47708c593a109b981f4_@@@Z @ 0x18049D78C (--$MakeMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@YAJPEAPEAUIMul.c)
 *     _lambda_f99173f87317c47708c593a109b981f4_::__lambda_f99173f87317c47708c593a109b981f4_ @ 0x18049D898 (_lambda_f99173f87317c47708c593a109b981f4_--__lambda_f99173f87317c47708c593a109b981f4_.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_ShowSnapAssist(__int64 a1, __int64 a2, __int128 *a3, int a4)
{
  __int128 v7; // xmm6
  __int64 v8; // r8
  int v9; // eax
  int MultitaskingViewTask; // ebx
  volatile int *v11; // rdx
  volatile int *v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  LPSTREAM *v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+34h] [rbp-3Ch]
  __int64 v20; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v21[16]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 v23; // [rsp+90h] [rbp+20h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+30h] BYREF

  v16 = 0LL;
  v7 = *a3;
  if ( a1 )
    v8 = a1 + 16;
  else
    v8 = 0LL;
  v9 = CMarshaledInterface::Marshal((__int64 *)&v16, (__int64)&GUID_76d7759a_857c_46bd_ba0c_841904e0fc8d, v8, 2);
  MultitaskingViewTask = v9;
  if ( v9 >= 0 )
  {
    v23 = 0LL;
    v17 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
    v18 = a4;
    v19 = v7;
    v20 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
    AgileGitPtr::AgileGitPtr((AgileGitPtr *)v21, (const struct AgileGitPtr *)&v16);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_f99173f87317c47708c593a109b981f4_>(
                             &v23,
                             (__int64)&v18);
    lambda_f99173f87317c47708c593a109b981f4_::__lambda_f99173f87317c47708c593a109b981f4_((__int64)&v18, v12);
    if ( MultitaskingViewTask < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x167,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)MultitaskingViewTask);
LABEL_14:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      goto LABEL_15;
    }
    v24 = 0LL;
    v13 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
            (_QWORD *)(a1 + 32),
            &v24);
    MultitaskingViewTask = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v24 + 24LL))(v24, v23, 1LL);
      MultitaskingViewTask = v13;
      if ( v13 >= 0 )
      {
LABEL_13:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
        goto LABEL_14;
      }
      v14 = 362LL;
    }
    else
    {
      v14 = 361LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x151,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)v9);
LABEL_15:
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v16, v11);
  return (unsigned int)MultitaskingViewTask;
}
