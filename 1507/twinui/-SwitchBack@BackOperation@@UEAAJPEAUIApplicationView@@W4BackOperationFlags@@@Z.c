/*
 * XREFs of ?SwitchBack@BackOperation@@UEAAJPEAUIApplicationView@@W4BackOperationFlags@@@Z @ 0x1804C9770
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x180059A14 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18005EE08 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x180571B14 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z @ 0x180572330 (-_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1805726DC (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall BackOperation::SwitchBack(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // ebp
  int ViewFullScreen; // eax
  int v15[2]; // [rsp+20h] [rbp-28h] BYREF
  int v16; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1 - 160;
  if ( a1 == 160 )
    v7 = 0LL;
  else
    v7 = a1 + 16;
  *(_QWORD *)v15 = v7;
  v16 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread(v7);
  v8 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)(a1 - 144), 0LL, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 55LL;
    goto LABEL_13;
  }
  v12 = 589889;
  if ( (a3 & 1) == 0 )
    goto LABEL_10;
  ViewFullScreen = CAppLayoutOperation::_MakeViewFullScreen(v3 + 16, a2, 10LL);
  v9 = ViewFullScreen;
  if ( ViewFullScreen >= 0 )
  {
    Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((__int64 *)(v3 + 72), a2);
    v12 = 589891;
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\twinui\\tabletmode\\lib\\backoperation.cpp",
    (const char *)(unsigned int)ViewFullScreen);
LABEL_11:
  if ( v9 >= 0 )
  {
    CAppLayoutOperation::_FinalizeLayout(a1 - 144, 0LL);
    v9 = 0;
    *(_DWORD *)(a1 - 72) = v12;
    goto LABEL_15;
  }
  v10 = (unsigned int)v9;
  v11 = 58LL;
LABEL_13:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\tabletmode\\lib\\backoperation.cpp",
    (const char *)v10);
LABEL_15:
  CThreadUseDetector::~CThreadUseDetector((LPCRITICAL_SECTION *)v15);
  return (unsigned int)v9;
}
