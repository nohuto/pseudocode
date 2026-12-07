/*
 * XREFs of HalpPmemErrorDeferredRecovery
 * Callers:
 *     HalpGenericErrorSourceRecovery
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAcquireDrsPool
 *     HalpFreeDrsPool
 *     memmove
 *     WheaRequestDeferredRecovery
 */

__int64 __fastcall HalpPmemErrorDeferredRecovery(_DWORD *Src)
{
  volatile signed __int32 *v2; // rbx
  unsigned int v3; // ebx
  SIZE_T v4; // rbp
  PVOID Pool2; // rax
  void *v6; // rdi

  v2 = HalpAcquireDrsPool();
  if ( v2 )
  {
    v4 = (unsigned int)(24 * Src[21] + 88);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'WlaH');
    v6 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Src, v4);
      *((_QWORD *)v2 + 8) = 0LL;
      *((_QWORD *)v2 + 6) = v6;
      *((_QWORD *)v2 + 779) = 0LL;
      *((_DWORD *)v2 + 18) = 0;
      *((_DWORD *)v2 + 19) = 2;
      *((_DWORD *)v2 + 20) = 1;
      *((_DWORD *)v2 + 23) = 0;
      *(_QWORD *)(v2 + 25) = 0LL;
      if ( WheaRequestDeferredRecovery((signed __int64)(v2 + 2), (__int64)(v2 + 12)) )
      {
        return 0;
      }
      else
      {
        HalpFreeDrsPool(v2);
        v3 = -1073741757;
        ExFreePoolWithTag(v6, 'WlaH');
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741757;
  }
  return v3;
}
