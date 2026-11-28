/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_0cc874c6900c75cb7130098f731439ac_@@@CSafeElementProxy@@UEAAXXZ @ 0x180462F80
 * Callers:
 *     <none>
 * Callees:
 *     ?AccHAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x1800608D4 (-AccHAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18033A1AC (--$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_0cc874c6900c75cb7130098f731439ac_>::DoInvoke(__int64 a1)
{
  struct DirectUI::Event *v2; // rax
  _QWORD *v3; // rcx
  void *v4; // rcx
  DirectUI::Element *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)ElementCast<DirectUI::Element>(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL), (__int64 *)&v5) >= 0 )
  {
    v2 = (struct DirectUI::Event *)DirectUI::AccHAllocAndZero((DirectUI *)0x20);
    if ( v2 )
    {
      *((_QWORD *)v2 + 1) = 0LL;
      v3 = &AccountsSettingsUIEvent::AppAccountSettingsRetrieved;
      if ( *(_DWORD *)(a1 + 16) )
        v3 = &AccountsSettingsUIEvent::AppAccountSettingError;
      *((_QWORD *)v2 + 1) = *v3;
      DirectUI::Element::_PostEvent(v5, v2, 33784);
    }
  }
  v4 = *(void **)(a1 + 32);
  if ( v4 )
    SetEvent(v4);
}
