/*
 * XREFs of ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z @ 0x1802FA1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::GetTargetDeviceId(CDevicesFlow *this, unsigned __int16 **a2)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 88);
  *a2 = 0LL;
  if ( *v2 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v2, a2);
  else
    return 2147943568LL;
}
