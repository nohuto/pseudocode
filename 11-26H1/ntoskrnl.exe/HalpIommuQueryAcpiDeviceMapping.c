/*
 * XREFs of HalpIommuQueryAcpiDeviceMapping
 * Callers:
 *     HalpIommuBlockDevice
 *     HalpIommuCreateDevice
 *     HalpIommuDmaRemappingCapable
 *     HalpIommuUnblockDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall HalpIommuQueryAcpiDeviceMapping(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  ULONG_PTR *i; // rbx

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  result = 3221226021LL;
  for ( i = (ULONG_PTR *)HalpIommuList; i != &HalpIommuList; i = (ULONG_PTR *)*i )
  {
    if ( i[45] )
    {
      result = guard_dispatch_icall_no_overrides(i[2], a1, a2);
      if ( (_DWORD)result != -1073741275 )
      {
        break;
      }
    }
  }
  return result;
}
