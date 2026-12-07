/*
 * XREFs of HalpAuditAcpiTables
 * Callers:
 *     HalpAcpiInitSystem
 * Callees:
 *     ExFreePoolWithTag
 *     HalpAuditEnumerateRsdts
 *     HalpAuditQuerySlicAddresses
 *     HalpAuditSlicTables
 */

void __fastcall HalpAuditAcpiTables(__int64 a1)
{
  int v1; // eax
  _DWORD *v2; // rbx
  int SlicAddresses; // edi
  unsigned int v4; // esi
  char *v5; // rbp
  unsigned int i; // edi
  void *v7; // rcx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 264) & 1) == 0 )
  {
    P = 0LL;
    v1 = HalpAuditEnumerateRsdts(a1, &P);
    v2 = P;
    SlicAddresses = v1;
    if ( v1 >= 0 )
    {
      SlicAddresses = 0;
      v4 = 0;
      if ( *((_DWORD *)P + 1) )
      {
        v5 = (char *)P + 8;
        do
        {
          SlicAddresses = HalpAuditQuerySlicAddresses((PHYSICAL_ADDRESS *)&v5[32 * v4]);
          if ( SlicAddresses < 0 )
          {
            break;
          }
          ++v4;
        }
        while ( v4 < v2[1] );
      }
      if ( SlicAddresses >= 0 )
      {
        HalpAuditSlicTables((__int64)v2);
      }
    }
    HalpAuditStatus = SlicAddresses;
    if ( v2 )
    {
      for ( i = 0; i < v2[1]; ++i )
      {
        v7 = *(void **)&v2[8 * i + 8];
        if ( v7 )
        {
          ExFreePoolWithTag(v7, 0);
        }
      }
      ExFreePoolWithTag(v2, 0);
    }
  }
}
