/*
 * XREFs of DrvGetWDDMAdapterInfo
 * Callers:
 *     RIMIDECreatePointerDeviceInfo
 * Callees:
 *     DrvGetAdapterInfoFromGraphicsDevice
 */

__int64 __fastcall DrvGetWDDMAdapterInfo(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v4; // rcx

  if ( a1
    && (a2 || (*(_DWORD *)(a1 + 40) & 0x400) == 0)
    && (*(_DWORD *)(a1 + 40) & 0x20000) == 0
    && (v4 = *(_QWORD *)(a1 + 2568)) != 0
    && v4 != -4
    && (*(_DWORD *)(v4 + 160) & 0x800000) != 0 )
  {
    return DrvGetAdapterInfoFromGraphicsDevice(v4, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
