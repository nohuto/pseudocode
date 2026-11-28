/*
 * XREFs of PciHibernateInfoSetBusNeedScan @ 0x140013098
 * Callers:
 *     PciHibernateInfoUpdate @ 0x140012F14 (PciHibernateInfoUpdate.c)
 * Callees:
 *     <none>
 */

char __fastcall PciHibernateInfoSetBusNeedScan(__int64 a1, char a2)
{
  BOOLEAN v4; // al
  char v5; // di

  v4 = RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 2600LL), (unsigned __int8)*(_DWORD *)(a1 + 324));
  v5 = 0;
  if ( a2 )
  {
    if ( !v4 )
    {
      v5 = 1;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 168) + 2648LL);
    }
    RtlSetBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 2600LL), (unsigned __int8)*(_DWORD *)(a1 + 324));
  }
  else
  {
    if ( v4 )
    {
      v5 = 1;
      --*(_DWORD *)(*(_QWORD *)(a1 + 168) + 2648LL);
    }
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 168) + 2600LL), (unsigned __int8)*(_DWORD *)(a1 + 324));
  }
  return v5;
}
