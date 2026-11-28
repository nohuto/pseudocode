/*
 * XREFs of ?s_LoadPermissionsProvider@PermissionsController@@CAXPEAVPermissionsUI@@PEAVPermissionsProvider@@@Z @ 0x1805A0190
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ @ 0x18059FBE0 (-DoInvoke@-$InvokeHelper@V_lambda_82cd0dfb521054cd6b5e147d11b48857_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18059E9EC (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 */

void __fastcall PermissionsController::s_LoadPermissionsProvider(
        struct PermissionsUI *this,
        struct PermissionsProvider *a2)
{
  unsigned int v5[4]; // [rsp+28h] [rbp-10h] BYREF

  v5[0] = 0;
  DirectUI::Element::StartDefer(this, v5);
  PermissionsUI::AddPermissionsProvider(this, a2);
  if ( v5[0] )
    DirectUI::Element::EndDefer(this, v5[0]);
}
