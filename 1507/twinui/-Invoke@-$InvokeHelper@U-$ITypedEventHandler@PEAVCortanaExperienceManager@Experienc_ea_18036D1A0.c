/*
 * XREFs of ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_f306ead05a54fd0ee74a851d69d69baf_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18036D1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ @ 0x18001B028 (-AllowAutoAppRestartOnCrash@XamlLauncher@@AEBA_NXZ.c)
 *     ??$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@YAXPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@P6AXXZ@Z @ 0x18036C904 (--$RelaunchExperienceWithDelay@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@@Y.c)
 *     ?CortanaKeepsCrashing@OneStartTelemetry@@SAXXZ @ 0x18036CDC0 (-CortanaKeepsCrashing@OneStartTelemetry@@SAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_f306ead05a54fd0ee74a851d69d69baf_,2>::Invoke(
        XamlLauncher *a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rdx

  v4 = *((_QWORD *)a1 + 2);
  if ( *(_DWORD *)(v4 + 216) < *(_DWORD *)(v4 + 220) && XamlLauncher::AllowAutoAppRestartOnCrash(a1, v4, a3, a4) )
  {
    ++*(_DWORD *)(*((_QWORD *)a1 + 2) + 216LL);
    RelaunchExperienceWithDelay<Windows::Internal::Shell::Experience::ICortanaExperienceManager>(*(_QWORD *)(*((_QWORD *)a1 + 2) + 88LL));
  }
  else
  {
    OneStartTelemetry::CortanaKeepsCrashing();
  }
  return 0LL;
}
