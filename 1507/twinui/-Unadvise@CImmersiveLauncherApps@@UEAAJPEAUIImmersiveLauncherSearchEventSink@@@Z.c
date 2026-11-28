/*
 * XREFs of ?Unadvise@CImmersiveLauncherApps@@UEAAJPEAUIImmersiveLauncherSearchEventSink@@@Z @ 0x1802920E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CImmersiveLauncherApps::Unadvise(
        CImmersiveLauncherApps *this,
        struct IImmersiveLauncherSearchEventSink *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax

  v2 = (__int64 *)((char *)this + 504);
  result = 2147500037LL;
  if ( (struct IImmersiveLauncherSearchEventSink *)*v2 == a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    return 0LL;
  }
  return result;
}
