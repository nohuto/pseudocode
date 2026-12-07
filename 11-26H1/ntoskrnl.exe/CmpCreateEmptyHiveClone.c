/*
 * XREFs of CmpCreateEmptyHiveClone
 * Callers:
 *     CmpReorganizeHive
 * Callees:
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpDestroyHive
 *     CmpHiveInitialize
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvHiveStartEmptyClone
 *     ObDuplicateObject
 */

__int64 __fastcall CmpCreateEmptyHiveClone(__int64 *a1, __int64 a2)
{
  _QWORD *Pool2; // rsi
  int started; // esi
  PVOID v6; // rax
  __int64 v7; // rbx
  __int64 i; // rbp
  void *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '59MC');
  if ( Pool2 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x2000000) != 0 )
    {
      v6 = CmpAllocateForNonPagedHive(4832LL, 0, 0x30314D43u);
    }
    else
    {
      v6 = CmpAllocate(4832LL, 0, 0x30314D43u);
    }
    v7 = (__int64)v6;
    if ( v6 )
    {
      CmpHiveInitialize((__int64)v6, Pool2);
      *(_DWORD *)(v7 + 4120) = *(_DWORD *)(a2 + 4120) & 0xFFFEFFFF;
      for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
      {
        v9 = *(void **)(a2 + 8 * i + 1544);
        if ( v9 )
        {
          started = ObDuplicateObject(
                      (__int64)PsInitialSystemProcess,
                      v9,
                      0LL,
                      (unsigned __int64 *)(v7 + 8 * ((unsigned int)i + 193LL)),
                      0,
                      512,
                      2,
                      0);
          if ( started < 0 )
          {
            goto LABEL_21;
          }
        }
      }
      v10 = 0LL;
      *(_DWORD *)(v7 + 1800) = *(_DWORD *)(a2 + 1800);
      *(_QWORD *)(v7 + 1808) = *(_QWORD *)(a2 + 1808);
      do
      {
        *(_QWORD *)(v7 + 8 * v10 + 1816) = *(_QWORD *)(a2 + 8 * v10 + 1816);
        ++v10;
      }
      while ( v10 != 2 );
      *(_QWORD *)(v7 + 4144) = *(_QWORD *)(a2 + 4144);
      *(_QWORD *)(v7 + 4152) = *(_QWORD *)(a2 + 4152);
      *(_QWORD *)(v7 + 4192) = *(_QWORD *)(a2 + 4192);
      v11 = *(_QWORD *)(a2 + 4800);
      if ( v11 )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(v11 + 24)) <= 1 )
        {
          __fastfail(0xEu);
        }
        *(_QWORD *)(v7 + 4800) = *(_QWORD *)(a2 + 4800);
      }
      started = HvHiveStartEmptyClone(v7, a2);
      if ( started >= 0 )
      {
        *a1 = v7;
        return 0;
      }
LABEL_21:
      CmpDestroyHive((char *)v7);
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)started;
}
