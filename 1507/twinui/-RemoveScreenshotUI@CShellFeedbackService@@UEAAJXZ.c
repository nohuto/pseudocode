/*
 * XREFs of ?RemoveScreenshotUI@CShellFeedbackService@@UEAAJXZ @ 0x18026A660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJPEAPEAUIFeedbackUIController@@@Z @ 0x18026B10C (--$MakeAndInitialize@VCFeedbackUIController@@UIFeedbackUIController@@@Details@WRL@Microsoft@@YAJ.c)
 */

__int64 __fastcall CShellFeedbackService::RemoveScreenshotUI(CShellFeedbackService *this)
{
  _QWORD *v1; // rsi
  int v2; // ebx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 2);
  *v1 = 0LL;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v4);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<CFeedbackUIController,IFeedbackUIController>(&v4);
  if ( v2 >= 0 )
    v2 = (**v4)(v4, &GUID_a66001c0_3cb7_4c46_b687_8d18b03ed6e7, v1);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v4);
  if ( v2 >= 0 )
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 48LL))(*v1);
  return (unsigned int)v2;
}
