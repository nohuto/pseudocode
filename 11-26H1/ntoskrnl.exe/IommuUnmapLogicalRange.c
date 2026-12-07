/*
 * XREFs of IommuUnmapLogicalRange
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDomainFreeLogicalAddressRange
 *     HalpIommuFlushDomainTbs
 *     HalpIommuUnmapLogicalRange
 *     IommupHvUnmapDeviceLogicalRange
 */

__int64 __fastcall IommuUnmapLogicalRange(ULONG_PTR a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // eax
  int v6; // ebx
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+20h]

  v3 = *(_DWORD *)(a1 + 8);
  if ( v3 && v3 != 3 )
  {
    return (unsigned int)-1073741585;
  }
  else if ( (a2 & 0xFFF) != 0 )
  {
    return (unsigned int)-1073741584;
  }
  else
  {
    v9 = a3 << 12;
    if ( !HalpHvIommu || *(_BYTE *)(a1 + 52) )
    {
      v6 = HalpIommuUnmapLogicalRange(*(_QWORD *)(a1 + 40), (unsigned __int64 *)&v9, a2);
      v8 = HalpIommuFlushDomainTbs(a1, a2, v9);
      if ( v6 >= 0 )
      {
        v6 = v8;
      }
    }
    else
    {
      v10 = a3 & 0xFFFFFFFFFFFFFLL;
      v6 = IommupHvUnmapDeviceLogicalRange(a1, a2);
    }
    if ( v6 >= 0 )
    {
      return (unsigned int)HalpIommuDomainFreeLogicalAddressRange(a1, a2);
    }
  }
  return (unsigned int)v6;
}
