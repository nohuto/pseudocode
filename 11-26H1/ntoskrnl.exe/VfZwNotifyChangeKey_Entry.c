/*
 * XREFs of VfZwNotifyChangeKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

void __fastcall VfZwNotifyChangeKey_Entry(ULONG_PTR *a1)
{
  ULONG_PTR v2; // rcx
  unsigned int v3; // eax

  if ( ViZwShouldCheck() )
  {
    v2 = a1[6];
    if ( v2 )
    {
      ViZwCheckVirtualAddress(v2, *a1);
      v3 = *((_DWORD *)a1 + 10);
      if ( v3 > 6 && v3 - 32 > 0x1F )
      {
        CarReportRuleViolationFromNt(196, 252LL, *a1, a1[5], 0LL, 8u, *a1);
      }
    }
    ViZwCheckVirtualAddress(a1[4], *a1);
    ViZwCheckVirtualAddress(a1[2], *a1);
  }
}
