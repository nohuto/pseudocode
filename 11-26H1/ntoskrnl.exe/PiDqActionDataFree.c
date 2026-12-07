/*
 * XREFs of PiDqActionDataFree
 * Callers:
 *     PiDqActionDataCreate
 *     PiDqQueryFreeActiveData
 *     PiDqQuerySerializeActionQueue
 * Callees:
 *     ExFreePoolWithTag
 *     PnpFreeDevPropertyArray
 */

void __fastcall PiDqActionDataFree(PVOID P)
{
  void *v2; // rcx
  _QWORD *v3; // rdx

  if ( *(_DWORD *)P )
  {
    v2 = (void *)*((_QWORD *)P + 2);
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 'XpnP');
    }
    v3 = (_QWORD *)*((_QWORD *)P + 4);
    if ( v3 )
    {
      PnpFreeDevPropertyArray(*((_DWORD *)P + 6), v3, 0x58706E50u);
    }
  }
  ExFreePoolWithTag(P, 'XpnP');
}
