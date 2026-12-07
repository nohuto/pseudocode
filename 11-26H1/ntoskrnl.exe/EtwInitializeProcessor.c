/*
 * XREFs of EtwInitializeProcessor
 * Callers:
 *     EtwpInitialize
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     EtwpCCSwapDeleteProcessor
 *     EtwpStackDeleteProcessor
 *     EtwpStackInitializeProcessor
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwInitializeProcessor(__int64 a1)
{
  _SLIST_HEADER *Pool2; // rdi
  int v4; // ebx
  unsigned __int64 i; // rbx
  PVOID v6; // rax
  PVOID v7; // rax
  void *Region; // rcx
  void *Alignment; // rcx
  void *v10; // rcx
  PVOID v11; // rax
  PVOID v12; // rax

  if ( !EtwpHostSiloState )
  {
    return 0LL;
  }
  Pool2 = (_SLIST_HEADER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'pwtE');
  if ( Pool2 )
  {
    for ( i = 0LL; i < 5; ++i )
    {
      if ( CCSwapNumLoggersPerClockType[i] )
      {
        if ( !*(&Pool2[25].Region + i) )
        {
          v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'wsCC');
          *(&Pool2[25].Region + i) = (unsigned __int64)v6;
          if ( !v6 )
          {
            goto LABEL_13;
          }
        }
      }
    }
    v4 = EtwpStackInitializeProcessor(Pool2, *(_DWORD *)(a1 + 36));
    if ( v4 < 0 )
    {
      goto LABEL_14;
    }
    v7 = ExAllocatePool2(
           POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
           8LL * *(unsigned int *)(EtwpHostSiloState + 16),
           'awtE');
    Pool2[20].Region = (unsigned __int64)v7;
    if ( v7 )
    {
      v11 = ExAllocatePool2(
              POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
              8LL * *(unsigned int *)(EtwpHostSiloState + 16),
              'awtE');
      Pool2[20].Alignment = (unsigned __int64)v11;
      if ( v11 )
      {
        v12 = ExAllocatePool2(
                POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                8LL * *(unsigned int *)(EtwpHostSiloState + 16),
                'awtE');
        Pool2[21].Alignment = (unsigned __int64)v12;
        if ( v12 )
        {
          *(_QWORD *)(a1 + 35944) = Pool2;
          return (unsigned int)v4;
        }
      }
    }
LABEL_13:
    v4 = -1073741801;
LABEL_14:
    Region = (void *)Pool2[20].Region;
    if ( Region )
    {
      ExFreePoolWithTag(Region, 0);
    }
    Alignment = (void *)Pool2[20].Alignment;
    if ( Alignment )
    {
      ExFreePoolWithTag(Alignment, 0);
    }
    v10 = (void *)Pool2[21].Alignment;
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    EtwpStackDeleteProcessor(Pool2);
    EtwpCCSwapDeleteProcessor((__int64)Pool2);
    ExFreePoolWithTag(Pool2, 0);
    *(_QWORD *)(a1 + 35944) = 0LL;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
