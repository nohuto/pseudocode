/*
 * XREFs of HalpIommuInitializeDmarPageTable
 * Callers:
 *     HalpIommuCreateDmarPageTable
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpIommuInitializeDmarPageTable(
        int a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        _DWORD *a7)
{
  __int64 (__fastcall **v11)(); // rax
  __int64 v12; // rdx
  int i; // r8d
  void *v14; // rax
  __int64 v15; // r14
  __int64 j; // r15
  __int64 v17; // rbx
  void *v18; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax

  memset_0(a7, 0, 0x60uLL);
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        v11 = IvtFlPhyPteInterface;
        break;
      case 2:
        v11 = HsaFlPhyPteInterface;
        break;
      case 3:
        v11 = HsaSlPhyPteInterface;
        break;
      default:
        return 3221225485LL;
    }
  }
  else
  {
    v11 = IvtSlPhyPteInterface;
  }
  v12 = 0LL;
  a7[7] = 3;
  *((_QWORD *)a7 + 11) = v11;
  *a7 = a1;
  a7[6] = a3;
  for ( i = 12; (unsigned int)v12 < a3; v12 = (unsigned int)(v12 + 1) )
  {
    a7[v12 + 9] = *((_DWORD *)DmarCommonPageTableBits + v12);
    a7[a3 - (unsigned int)v12 + 14] = i;
    i += *((_DWORD *)DmarCommonPageTableBits + v12);
  }
  a7[8] = 0;
  v14 = HalpIommuAllocateAndZeroPageTable((__int64)a7, 0, a6);
  *((_QWORD *)a7 + 2) = v14;
  v15 = (__int64)v14;
  if ( !v14 )
  {
    return 3221225626LL;
  }
  for ( j = 0LL; (unsigned int)j < a3 - a2; j = (unsigned int)(j + 1) )
  {
    v17 = 1 << a7[j + 9] << a7[7];
    v18 = HalpIommuAllocateAndZeroPageTable((__int64)a7, (int)j + 1, a6);
    *(_QWORD *)(v17 + v15) = v18;
    if ( !v18 )
    {
      return 3221225626LL;
    }
    PhysicalAddress = MmGetPhysicalAddress(v18);
    guard_dispatch_icall_no_overrides(v15, a3 - (unsigned int)j - 1, PhysicalAddress.QuadPart);
    HalpIommuFlushPhysicalPtesFromCacheSize(v15, 1 << a7[7]);
    v15 = *(_QWORD *)(v17 + v15);
  }
  *((_QWORD *)a7 + 1) = 0LL;
  return 0LL;
}
