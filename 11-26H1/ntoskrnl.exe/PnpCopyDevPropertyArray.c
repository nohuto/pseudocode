/*
 * XREFs of PnpCopyDevPropertyArray
 * Callers:
 *     PiSwCompleteCreate
 *     PiSwInterfaceCreate
 *     PiSwIrpStartCreateWorker
 *     PiSwQueuedCreateInfoCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpCopyDevProperty
 */

__int64 __fastcall PnpCopyDevPropertyArray(unsigned int a1, __int64 a2, __int64 a3, _DWORD *a4, PVOID *a5)
{
  unsigned int v5; // ebx
  PVOID Pool2; // rax
  __int64 v10; // r14
  __int64 i; // rbp

  v5 = 0;
  *a4 = 0;
  *a5 = 0LL;
  if ( a2 && a1 )
  {
    if ( !is_mul_ok(a1, 0x30uLL) )
    {
      return (unsigned int)-1073741675;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 48LL * a1, 'WpnP');
    *a5 = Pool2;
    if ( Pool2 )
    {
      v10 = 0LL;
      if ( !a1 )
      {
        return v5;
      }
      while ( 1 )
      {
        v5 = PnpCopyDevProperty(a2 + 48 * v10, 0x57706E50u, (__int64)*a5 + 48 * v10);
        if ( (v5 & 0x80000000) != 0 )
        {
          break;
        }
        ++*a4;
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= a1 )
        {
          return v5;
        }
      }
    }
    else
    {
      v5 = -1073741670;
    }
    if ( *a5 )
    {
      for ( i = 0LL; (unsigned int)i < *a4; i = (unsigned int)(i + 1) )
      {
        ExFreePoolWithTag(*((PVOID *)*a5 + 6 * i + 5), 'WpnP');
      }
      ExFreePoolWithTag(*a5, 'WpnP');
      *a4 = 0;
      *a5 = 0LL;
    }
  }
  return v5;
}
