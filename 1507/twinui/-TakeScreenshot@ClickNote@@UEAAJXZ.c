/*
 * XREFs of ?TakeScreenshot@ClickNote@@UEAAJXZ @ 0x18044D240
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180036C30 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_80aab0b46e7541934910792bde887f8c_@@@Z @ 0x18044BD2C (--$QueueTask@V_lambda_80aab0b46e7541934910792bde887f8c_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$Start@$$$V@Screenshot@ClickNoteLogTelemetry@@SA?AV01@XZ @ 0x18044BDB0 (--$Start@$$$V@Screenshot@ClickNoteLogTelemetry@@SA-AV01@XZ.c)
 *     ??0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z @ 0x18044BF5C (--0Screenshot@ClickNoteLogTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ @ 0x18044C038 (--1Screenshot@ClickNoteLogTelemetry@@QEAA@XZ.c)
 *     ?TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z @ 0x18056F2F8 (-TakeSystemScreenshot@CScreenShooter@@SAJPEAUIUnknown@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ClickNote::TakeScreenshot(ClickNote *this, char a2)
{
  void **GITSitePtr; // rax
  int v4; // ebx
  volatile int *v5; // rdx
  __int64 v6; // rdx
  void *v8[2]; // [rsp+20h] [rbp-2A8h] BYREF
  volatile signed __int32 *v9[40]; // [rsp+30h] [rbp-298h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+170h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v8[1] = (void *)-2LL;
  ClickNoteLogTelemetry::Screenshot::Start<>((ClickNoteLogTelemetry::Screenshot *)v10, a2);
  GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((ClickNote *)((char *)this - 80), v8);
  v4 = CScreenShooter::TakeSystemScreenshot((struct IUnknown *)*GITSitePtr, 0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)v8, v5);
  if ( v4 >= 0 )
  {
    ClickNoteLogTelemetry::Screenshot::Screenshot(
      (ClickNoteLogTelemetry::Screenshot *)v9,
      (const struct ClickNoteLogTelemetry::Screenshot *)v10);
    v4 = Windows::Internal::ComTaskPool::QueueTask<_lambda_80aab0b46e7541934910792bde887f8c_>();
    ClickNoteLogTelemetry::Screenshot::~Screenshot(v9);
    if ( v4 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v6 = 152LL;
  }
  else
  {
    v6 = 140LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_7:
  ClickNoteLogTelemetry::Screenshot::~Screenshot(v10);
  return (unsigned int)v4;
}
