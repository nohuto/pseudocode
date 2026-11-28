/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_37607cd160d5b3b46072a7e623e7599d_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FB70
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?SetInitialKeyFocus@PermissionsUI@@QEAAXXZ @ 0x18059F500 (-SetInitialKeyFocus@PermissionsUI@@QEAAXXZ.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x18059F688 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z @ 0x1805A0044 (-_LoadCapabilities@PermissionsController@@AEAAXPEAVPermissionsUI@@H@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_37607cd160d5b3b46072a7e623e7599d_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx
  PermissionsUI *v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), &v4) >= 0
    && (int)ElementCast<PermissionsUI>(v4, &v3) >= 0 )
  {
    PermissionsController::_LoadCapabilities(*(PermissionsController **)(a1 + 16), v3, *(_DWORD *)(a1 + 8));
    PermissionsUI::SetInitialKeyFocus(v3);
  }
  v2 = *(void **)(a1 + 32);
  if ( v2 )
    SetEvent(v2);
}
