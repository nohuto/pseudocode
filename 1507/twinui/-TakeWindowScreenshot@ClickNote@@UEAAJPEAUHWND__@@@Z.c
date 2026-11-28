/*
 * XREFs of ?TakeWindowScreenshot@ClickNote@@UEAAJPEAUHWND__@@@Z @ 0x18044D350
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@Z @ 0x18044BCC8 (--$QueueTask@V_lambda_00cf9b5e2489aafa2a44dd392708fca2_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$Start@$$$V@Screenshot@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x18044BDB0 (--$Start@$$$V@Screenshot@ClickNoteLogTelemetry@@SA-AV01@XZ.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x18044BF5C (--0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C038 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z @ 0x18056F32C (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ClickNote::TakeWindowScreenshot(ClickNote *this, HWND a2)
{
  void **GITSitePtr; // rax
  int v5; // ebx
  volatile int *v6; // rdx
  __int64 v7; // rdx
  void *v9[2]; // [rsp+20h] [rbp-2A8h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+30h] [rbp-298h] BYREF
  volatile signed __int32 *v11[40]; // [rsp+170h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v9[1] = (void *)-2LL;
  ClickNoteLogTelemetry::Screenshot::Start<>((ClickNoteLogTelemetry::Screenshot *)v11, (char)a2);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((ClickNote *)((char *)this - 80), v9);
  v5 = CScreenShooter::TakeWindowScreenshot(a2, (struct IUnknown *)*GITSitePtr, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)v9, v6);
  if ( v5 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::Screenshot(
      (ClickNoteLogTelemetry::Screenshot *)v10,
      (const struct ClickNoteLogTelemetry::Screenshot *)v11);
    v5 = Windows::Internal::ComTaskPool::QueueTask<_lambda_00cf9b5e2489aafa2a44dd392708fca2_>();
    ClickNoteLogTelemetry::Screenshot::~Screenshot(v10);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v7 = 174LL;
  }
  else
  {
    v7 = 162LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v7,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v5);
LABEL_7:
  ClickNoteLogTelemetry::Screenshot::~Screenshot(v11);
  return (unsigned int)v5;
}
