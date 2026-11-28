/*
 * XREFs of ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40
 * Callers:
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180010D44 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z @ 0x180010DA4 (--$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA-AV-$shared_ptr@VCSplash.c)
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::_lambda_97dac79e72495e24c09f3bd21abee402_ @ 0x180015870 (_lambda_97dac79e72495e24c09f3bd21abee402_--_lambda_97dac79e72495e24c09f3bd21abee402_.c)
 *     _lambda_97dac79e72495e24c09f3bd21abee402_::_lambda_97dac79e72495e24c09f3bd21abee402__0 @ 0x1800161F0 (_lambda_97dac79e72495e24c09f3bd21abee402_--_lambda_97dac79e72495e24c09f3bd21abee402__0.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800162A0 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@XZ @ 0x180017C2C (--$make_shared@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@YA-.c)
 *     ??$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@AEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@@Z @ 0x1801CCA74 (--$_Resetp@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@-$shared_ptr.c)
 *     _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0_ @ 0x1804F56F8 (_lambda_11930e0ce811e1f9ae79fcf4668f88c0_--_lambda_11930e0ce811e1f9ae79fcf4668f88c0_.c)
 *     _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0__0 @ 0x1804F578C (_lambda_11930e0ce811e1f9ae79fcf4668f88c0_--_lambda_11930e0ce811e1f9ae79fcf4668f88c0__0.c)
 *     _lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8_ @ 0x1804F589C (_lambda_a8ecb2211990d86684df808fad9dbad8_--_lambda_a8ecb2211990d86684df808fad9dbad8_.c)
 *     _lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8__0 @ 0x1804F5920 (_lambda_a8ecb2211990d86684df808fad9dbad8_--_lambda_a8ecb2211990d86684df808fad9dbad8__0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
