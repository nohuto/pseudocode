/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x18059F688 (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 *     ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1805A0190 (-s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@.c)
 *     ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1805A0560 (-Destroy@PermissionsProvider@@QEAAXXZ.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_82cd0dfb521054cd6b5e147d11b48857_>::DoInvoke(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  struct PermissionsUI *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v3) >= 0
    && (int)ElementCast<PermissionsUI>(v3, &v4) >= 0 )
  {
    PermissionsController::s_LoadPermissionsProvider(v4, *(struct PermissionsProvider **)(a1 + 8));
  }
  PermissionsProvider::Destroy(*(PermissionsProvider **)(a1 + 8));
  v2 = *(void **)(a1 + 24);
  if ( v2 )
    SetEvent(v2);
}
