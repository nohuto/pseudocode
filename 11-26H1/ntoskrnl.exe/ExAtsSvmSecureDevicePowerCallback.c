/*
 * XREFs of ExAtsSvmSecureDevicePowerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExpAtsConfigureSecureDevice
 */

__int64 __fastcall ExAtsSvmSecureDevicePowerCallback(__int64 a1, int a2, ULONG_PTR a3)
{
  __int64 result; // rax

  result = ExpAtsConfigureSecureDevice(a3, a2 == 1);
  if ( a2 != 1 && (int)result < 0 )
  {
    KeBugCheckEx(0x159u, 0x3202uLL, (int)result, a3, 0LL);
  }
  return result;
}
