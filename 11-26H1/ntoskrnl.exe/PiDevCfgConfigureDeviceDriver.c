/*
 * XREFs of PiDevCfgConfigureDeviceDriver
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PpDevCfgProcessDeviceExtensions
 * Callees:
 *     PiDevCfgConfigureDeviceDriverConfiguration
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgCopyObjectProperties
 */

__int64 __fastcall PiDevCfgConfigureDeviceDriver(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  _DWORD *v5; // rsi
  void *v8; // r8
  __int64 result; // rax
  __int64 *v10; // r14
  __int64 i; // rbx
  unsigned int v12; // ebp
  void *v13; // r13
  int v14; // r12d
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-88h]
  _DWORD v16[18]; // [rsp+60h] [rbp-48h] BYREF
  SIZE_T v19; // [rsp+C0h] [rbp+18h] BYREF

  v5 = a5;
  v8 = *(void **)(a3 + 32);
  LODWORD(v19) = 0;
  v16[0] = 0;
  result = PiDevCfgConfigureDeviceDriverConfiguration(a1, a2, v8, 0xFFFFFFFF, 0LL, 0LL, a4, a5);
  if ( (int)result >= 0 )
  {
    v10 = (__int64 *)(a3 + 368);
    for ( i = *v10; (__int64 *)i != v10; i = *(_QWORD *)i )
    {
      v12 = *(_DWORD *)(i + 104);
      v13 = *(void **)(i + 32);
      if ( (v12 & 1) != 0 )
      {
        result = PiDevCfgCopyObjectProperties(
                   *(__int64 *)&PiPnpRtlCtx,
                   0LL,
                   0,
                   *(_QWORD *)(i + 32),
                   NumberOfBytes,
                   *(const WCHAR **)(a1 + 48),
                   1,
                   *(void **)(a2 + 16),
                   (__int64)PiDevCfgConfigurePropertyMatchCallback,
                   i,
                   (*(_DWORD *)a2 & 1u) << 17);
        if ( (int)result < 0 )
        {
          break;
        }
      }
      result = PiDevCfgConfigureDeviceKeys(a1, a2, v13, v12, &v19, v16);
      v14 = v16[0];
      if ( (int)result < 0 )
      {
        break;
      }
      if ( a4 )
      {
        *a4 |= v19;
      }
      if ( v5 )
      {
        *v5 |= v14;
      }
    }
  }
  return result;
}
