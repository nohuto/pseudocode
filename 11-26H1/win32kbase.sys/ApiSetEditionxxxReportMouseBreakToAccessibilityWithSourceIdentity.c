/*
 * XREFs of ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionxxxReportMouseBreakToAccessibilityWithSourceIdentity(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v5; // esi
  __int64 (__fastcall *v6)(_QWORD, __int64, _QWORD); // rax

  v5 = a1;
  v6 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1) + 48) + 6360LL);
  if ( v6 )
  {
    return v6(v5, a2, a3);
  }
  else
  {
    return 1LL;
  }
}
