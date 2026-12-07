/*
 * XREFs of _lambda_da2275e54fc1f0666cf165c961738c3f_::_lambda_da2275e54fc1f0666cf165c961738c3f_
 * Callers:
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAXPEAUID2D1Bitmap1@@@Z
 * Callees:
 *     ??0?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z
 */

__int64 __fastcall lambda_da2275e54fc1f0666cf165c961738c3f_::_lambda_da2275e54fc1f0666cf165c961738c3f_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  std::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>::function<void (wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &)>(
    a1,
    a2);
  result = a1;
  *(_QWORD *)(a1 + 64) = a3;
  return result;
}
