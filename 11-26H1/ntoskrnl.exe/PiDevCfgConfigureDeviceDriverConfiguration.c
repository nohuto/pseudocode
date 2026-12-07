/*
 * XREFs of PiDevCfgConfigureDeviceDriverConfiguration
 * Callers:
 *     PiDevCfgConfigureDeviceDriver
 *     PiDevCfgMigrateDevice
 * Callees:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgCopyObjectProperties
 */

__int64 __fastcall PiDevCfgConfigureDeviceDriverConfiguration(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        _DWORD *a8)
{
  __int64 result; // rax
  SIZE_T v13; // [rsp+20h] [rbp-68h]

  if ( (a4 & 1) == 0 )
  {
    return PiDevCfgConfigureDeviceKeys(a1, a2, a3, a4, a7, a8);
  }
  result = PiDevCfgCopyObjectProperties(
             *(__int64 *)&PiPnpRtlCtx,
             0LL,
             0,
             (__int64)a3,
             v13,
             *(const WCHAR **)(a1 + 48),
             1,
             *(void **)(a2 + 16),
             a5,
             a6,
             (*(_DWORD *)a2 & 1u) << 17);
  if ( (int)result >= 0 )
  {
    return PiDevCfgConfigureDeviceKeys(a1, a2, a3, a4, a7, a8);
  }
  return result;
}
