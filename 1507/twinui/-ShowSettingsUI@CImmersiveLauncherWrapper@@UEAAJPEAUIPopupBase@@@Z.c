/*
 * XREFs of ?ShowSettingsUI@CImmersiveLauncherWrapper@@UEAAJPEAUIPopupBase@@@Z @ 0x18028C280
 * Callers:
 *     <none>
 * Callees:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 */

__int64 __fastcall CImmersiveLauncherWrapper::ShowSettingsUI(CAgileObjectContainer **this, struct IPopupBase *a2)
{
  struct IPopupBase *v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  return CImmersiveLauncherWrapper::_CallWithRetryWorker(
           this,
           (CTileHost *)CImmersiveLauncherWrapper::s_CallVoidLambdaOnIUnknown<_lambda_9686d15988d92f1666b26f74089e7f9e_,IImmersiveLauncher>,
           &v3,
           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
           0xDu);
}
