/*
 * XREFs of ??$MakeAndInitializeOnSharedSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUHSTRING__@@PEAU6@@ComTaskPool@Internal@Windows@@SAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@$$QEAPEAUHSTRING__@@1@Z @ 0x1800F02B0
 * Callers:
 *     ?CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x18014A700 (-CreateLaunchActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBG0PEAPEAUIInspectable@@@.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18020E4EC (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 * Callees:
 *     ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x1800F02D8 (--$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@App.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::MakeAndInitializeOnSharedSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[1] = a3;
  v4[0] = a2;
  return Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
           a1,
           a2,
           a1,
           v4);
}
