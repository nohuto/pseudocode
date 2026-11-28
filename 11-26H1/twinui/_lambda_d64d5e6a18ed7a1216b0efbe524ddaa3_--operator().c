/*
 * XREFs of _lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator() @ 0x1803B3590
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x1803B3820 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 * Callees:
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x180251890 (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1803B2478 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 *     ??$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z @ 0x1803B30BC (--$ElementCast@VPermissionsUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVPermissionsUI@@@Z.c)
 */

void __fastcall lambda_d64d5e6a18ed7a1216b0efbe524ddaa3_::operator()(PermissionsProvider **a1, __int64 a2)
{
  PermissionsUI *v3; // rdi
  struct PermissionsProvider *v4; // rbx
  DirectUI::Element *v5; // [rsp+20h] [rbp-18h]
  unsigned int v6[4]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  PermissionsUI *v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(a2 + 16), &v7) >= 0 )
  {
    v8 = 0LL;
    if ( (int)ElementCast<PermissionsUI>(v7, &v8) >= 0 )
    {
      v3 = v8;
      v4 = *a1;
      v5 = v8;
      v6[0] = 0;
      DirectUI::Element::StartDefer(v8, v6);
      PermissionsUI::AddPermissionsProvider(v3, v4);
      if ( v6[0] )
        DirectUI::Element::EndDefer(v5, v6[0]);
    }
  }
  PermissionsProvider::Destroy(*a1);
}
