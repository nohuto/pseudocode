/*
 * XREFs of ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z
 * Callees:
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_760615a86f7bbdefc07fe0e92a446f56_::__lambda_760615a86f7bbdefc07fe0e92a446f56_
 *     _lambda_760615a86f7bbdefc07fe0e92a446f56_::_lambda_760615a86f7bbdefc07fe0e92a446f56_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_760615a86f7bbdefc07fe0e92a446f56___
 */

__int64 __fastcall ProcessCreativeEvent(int a1, HSTRING a2)
{
  int v2; // edi
  __int64 v3; // rbx
  int v5; // eax
  _DWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _DWORD v10[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+40h] [rbp+8h] BYREF
  HSTRING v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v13 = a2;
  v12 = a1;
  v2 = 0;
  if ( !WindowsIsStringEmpty(a2) )
  {
    CreateRefCountedObj<Windows::Internal::String,>(&v14);
    v3 = v14;
    if ( !v14 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    v5 = Windows::Internal::String::Initialize((HSTRING *)(v14 + 8), &v13);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v6 = lambda_760615a86f7bbdefc07fe0e92a446f56_::_lambda_760615a86f7bbdefc07fe0e92a446f56_(v10, &v12, &v14);
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_760615a86f7bbdefc07fe0e92a446f56___(
             v8,
             v7,
             v9,
             (__int64)v6);
      lambda_760615a86f7bbdefc07fe0e92a446f56_::__lambda_760615a86f7bbdefc07fe0e92a446f56_((__int64)v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          96LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
          (const char *)(unsigned int)v2);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        61LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return (unsigned int)v2;
}
