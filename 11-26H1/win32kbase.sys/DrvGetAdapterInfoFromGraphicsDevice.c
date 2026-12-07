/*
 * XREFs of DrvGetAdapterInfoFromGraphicsDevice
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvGetWDDMAdapterInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DrvGetAdapterInfoFromGraphicsDevice(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  if ( ((a1 + 4) & 0xFFFFFFFFFFFFFFFBuLL) == 0 || (*(_DWORD *)(a1 + 160) & 0x800000) == 0 )
  {
    return 0LL;
  }
  *a2 = *(_QWORD *)(a1 + 240);
  *a3 = *(_DWORD *)(a1 + 248);
  return 1LL;
}
