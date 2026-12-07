/*
 * XREFs of ?CreateInstance@CImmersiveSplashScreenCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CImmersiveSplashScreen_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CImmersiveSplashScreenCF::CreateInstance(
        CImmersiveSplashScreenCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
  {
    return 2147746064LL;
  }
  else
  {
    return CImmersiveSplashScreen_CreateInstance(a3, a4);
  }
}
