/*
 * XREFs of ?AppLayoutChanged@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z @ 0x18049DBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x18049D554 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_3b06d8f1676303562199076301065e44_@@@Z @ 0x18049D6D0 (--$MakeMultitaskingViewTaskCallback@V_lambda_3b06d8f1676303562199076301065e44_@@@@YAJPEAPEAUIMul.c)
 */

__int64 __fastcall CSnapAssistControllerBase::AppLayoutChanged(
        CSnapAssistControllerBase *this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  volatile int *v5; // rdx
  __int64 v6; // rdx
  int MultitaskingViewTask; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  CAppLayout *v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v12, (volatile int *)a2);
  if ( (*(int (__fastcall **)(struct IAppLayoutOperation *, CAppLayout **))(*(_QWORD *)a3 + 48LL))(a3, v12) < 0
    || (*(unsigned int (__fastcall **)(CAppLayout *, __int64))(*(_QWORD *)v12[0] + 80LL))(v12[0], 4LL) == 1 )
  {
    goto LABEL_12;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
  MultitaskingViewTask = MakeMultitaskingViewTaskCallback<_lambda_3b06d8f1676303562199076301065e44_>(&v14, v6);
  v8 = MultitaskingViewTask;
  if ( MultitaskingViewTask >= 0 )
  {
    v15 = 0LL;
    v9 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
           (_QWORD *)this + 1,
           &v15);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 144LL;
LABEL_9:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      goto LABEL_10;
    }
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, v14, 0LL);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 147LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
LABEL_12:
    v8 = 0;
    goto LABEL_13;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x8D,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    (const char *)(unsigned int)MultitaskingViewTask);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
LABEL_13:
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(v12, v5);
  return v8;
}
