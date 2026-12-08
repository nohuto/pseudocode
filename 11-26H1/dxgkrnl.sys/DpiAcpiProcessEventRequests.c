/*
 * XREFs of DpiAcpiProcessEventRequests
 * Callers:
 *     DpiAcpiHandleAcpiEvent
 * Callees:
 *     ?DmmInvalidateActiveVidPn@@YAJQEAXW4_DXGK_ACTIVE_VIDPN_INVALIDATION_REASON@@PEAXIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     DpiFdoInvalidateChildRelations
 *     DxgkAcquireAdapterCoreSync
 *     DxgkReleaseAdapterCoreSync
 */

__int64 __fastcall DpiAcpiProcessEventRequests(__int64 a1, char a2, __int64 a3, __int128 *a4)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a1 + 64);
  if ( (a2 & 1) != 0 || *(_DWORD *)(a3 + 24) == 3 )
  {
    result = DpiFdoInvalidateChildRelations((PDEVICE_OBJECT)a1, 6u, a4);
  }
  if ( (a2 & 6) != 0 )
  {
    DxgkAcquireAdapterCoreSync(*(_QWORD *)(v4 + 4032), 1, a3);
    DmmInvalidateActiveVidPn(*(DXGADAPTER **)(v4 + 4032), 1LL, 0LL, 0, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a4, v9);
    return DxgkReleaseAdapterCoreSync(*(_QWORD *)(v4 + 4032), 1, v8);
  }
  return result;
}
