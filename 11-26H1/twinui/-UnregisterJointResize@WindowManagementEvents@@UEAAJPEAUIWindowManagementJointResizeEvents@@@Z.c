/*
 * XREFs of ?UnregisterJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x18036C900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall WindowManagementEvents::UnregisterJointResize(
        WindowManagementEvents *this,
        struct IWindowManagementJointResizeEvents *a2)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 96);
  if ( (struct IWindowManagementJointResizeEvents *)*v2 != a2 )
    return 2147500037LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  return 0LL;
}
