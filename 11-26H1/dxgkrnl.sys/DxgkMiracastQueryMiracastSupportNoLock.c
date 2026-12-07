/*
 * XREFs of DxgkMiracastQueryMiracastSupportNoLock
 * Callers:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DxgkMiracastQueryMiracastSupportNoLock(__int64 a1)
{
  int v1; // eax
  int v2; // edx
  __int64 v3; // xmm0_8
  int v4; // edx

  v1 = DWORD2(xmmword_14016B418);
  v2 = dword_14016B428;
  v3 = xmmword_14016B418;
  *(_DWORD *)(a1 + 16) = dword_14016B428;
  *(_QWORD *)a1 = v3;
  *(_DWORD *)(a1 + 8) = v1;
  v4 = HIDWORD(xmmword_14016B418) | v2;
  *(_DWORD *)(a1 + 12) = HIDWORD(xmmword_14016B418);
  return v4 == 0 ? 0xC00000BB : 0;
}
