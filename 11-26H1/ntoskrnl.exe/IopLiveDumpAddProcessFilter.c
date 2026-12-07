/*
 * XREFs of IopLiveDumpAddProcessFilter
 * Callers:
 *     IopLiveDumpAllocAndInitProcessFilters
 * Callees:
 *     ExAllocatePool2
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpLookupProcessFilter
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

__int64 __fastcall IopLiveDumpAddProcessFilter(PHYSICAL_ADDRESS *a1, void *a2, signed int a3)
{
  PEPROCESS v3; // rsi
  unsigned int v7; // ebx
  PHYSICAL_ADDRESS *Pool2; // rax
  __int64 v9; // rax
  PHYSICAL_ADDRESS **QuadPart; // rcx
  PEPROCESS Process; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0LL;
  Process = 0LL;
  if ( a2 )
  {
    v7 = PsLookupProcessByProcessId(a2, &Process);
    if ( (v7 & 0x80000000) != 0 )
    {
      return v7;
    }
    v3 = Process;
    ObfDereferenceObjectWithTag(Process, 'tlfD');
    v9 = IopLiveDumpLookupProcessFilter((__int64)a1, (__int64)a2);
    if ( v9 )
    {
      if ( *(PEPROCESS *)(v9 + 24) == v3 )
      {
        if ( a3 <= *(_DWORD *)(v9 + 32) )
        {
          return v7;
        }
      }
      else
      {
        *(_QWORD *)(v9 + 24) = v3;
      }
      *(_DWORD *)(v9 + 32) = a3;
      return v7;
    }
  }
  else
  {
    if ( a3 )
    {
      return (unsigned int)-1073741811;
    }
    v7 = 0;
  }
  Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'pmdL');
  if ( Pool2 )
  {
    Pool2[2].QuadPart = (LONGLONG)a2;
    Pool2[3].QuadPart = (LONGLONG)v3;
    Pool2[4].LowPart = a3;
    QuadPart = (PHYSICAL_ADDRESS **)a1[151].QuadPart;
    if ( *QuadPart != &a1[150] )
    {
      __fastfail(3u);
    }
    Pool2->QuadPart = (LONGLONG)&a1[150];
    Pool2[1].QuadPart = (LONGLONG)QuadPart;
    *QuadPart = Pool2;
    a1[151].QuadPart = (LONGLONG)Pool2;
    IopLiveDumpDiscardVirtualAddressRange(a1, (char *)Pool2, 0x28uLL);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}
