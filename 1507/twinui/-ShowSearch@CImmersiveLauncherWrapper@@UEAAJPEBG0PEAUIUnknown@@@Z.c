/*
 * XREFs of ?ShowSearch@CImmersiveLauncherWrapper@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18028C240
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::ShowSearch(
        CAgileObjectContainer **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IUnknown *a4)
{
  _QWORD v5[5]; // [rsp+30h] [rbp-28h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  v5[2] = a4;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_9416314fe9574adfb1fd2c93451a06ae_,IImmersiveLauncher>,
           v5,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           4u);
}
