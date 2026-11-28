/*
 * XREFs of ?SubscribeToServices@CSwitchController@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800EAEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z @ 0x1800C7B48 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@KKPEAPEAV12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchController::SubscribeToServices(CSwitchController *this, struct IServiceProvider *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // r8

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
  result = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
             a2,
             &SID_ActivationLayoutPreferences,
             &GUID_657a8842_0b5e_40e1_b8cb_9aafacc33aab,
             (char *)this + 80);
  if ( (int)result >= 0 )
    return shell::TaskScheduler::CreateInstance(&stru_1805E3788, v5, v6, (struct TaskScheduler **)this + 11);
  return result;
}
