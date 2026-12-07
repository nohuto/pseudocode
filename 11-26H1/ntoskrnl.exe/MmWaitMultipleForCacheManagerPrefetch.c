/*
 * XREFs of MmWaitMultipleForCacheManagerPrefetch
 * Callers:
 *     CcAsyncReadWorker
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeWaitForMultipleObjects
 *     MmWaitForCacheManagerPrefetch
 */

__int64 __fastcall MmWaitMultipleForCacheManagerPrefetch(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned int v5; // esi
  _OWORD *PoolMm; // rax
  _OWORD *v8; // rbx
  struct _KWAIT_BLOCK *WaitBlockArray; // r15
  __int64 v10; // rdi
  __int64 *v11; // rcx
  __int64 *v12; // r11
  __int64 **v13; // r9
  __int64 **v14; // rdx
  __int64 *v16; // rax
  __int64 *v17; // r10
  __int64 ***v18; // rax
  _OWORD P[2]; // [rsp+40h] [rbp-118h] BYREF
  struct _KWAIT_BLOCK v20; // [rsp+60h] [rbp-F8h] BYREF

  v3 = a2 + 1;
  if ( !a3 )
  {
    v3 = a2;
  }
  v5 = a2;
  memset(P, 0, sizeof(P));
  if ( a2 > 3 )
  {
    PoolMm = ExAllocatePoolMm(
               64LL,
               56LL * (unsigned int)v3,
               1633118541LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    v8 = PoolMm;
    if ( PoolMm )
    {
      WaitBlockArray = (struct _KWAIT_BLOCK *)((char *)PoolMm + 8 * v3);
      goto LABEL_7;
    }
    v5 = 3;
  }
  WaitBlockArray = &v20;
  v8 = P;
LABEL_7:
  while ( 1 )
  {
    v10 = 0LL;
LABEL_8:
    if ( (unsigned int)v10 < v5 )
    {
      break;
    }
    if ( a3 )
    {
      *((_QWORD *)v8 + v10) = a3;
      LODWORD(v10) = v10 + 1;
    }
    if ( KeWaitForMultipleObjects(v10, (PVOID *)v8, WaitAny, WrVirtualMemory, 0, 0, 0LL, WaitBlockArray) == (_DWORD)v10 - 1
      && a3 )
    {
      if ( v8 != P )
      {
        ExFreePoolWithTag(v8, 0);
      }
      return (unsigned int)(v3 - 1);
    }
  }
  v11 = *(__int64 **)(a1 + 8 * v10);
  do
  {
    v12 = (__int64 *)*v11;
    v13 = (__int64 **)(v11 + 28);
    while ( *((_DWORD *)v11 + 54) != *((_DWORD *)v11 + 53) )
    {
      v14 = (__int64 **)*v13;
      if ( !*((_DWORD *)*v13 + 9) )
      {
        if ( v14 != (__int64 **)-32LL )
        {
          *((_QWORD *)v8 + v10) = v14 + 4;
          v10 = (unsigned int)(v10 + 1);
          goto LABEL_8;
        }
        break;
      }
      v16 = *v13;
      if ( (__int64 **)(*v13)[1] != v13
        || (v17 = (__int64 *)*v16, *(__int64 **)(*v16 + 8) != v16)
        || (*v13 = v17, v17[1] = (__int64)v13, v18 = (__int64 ***)v11[29], *v18 != v13) )
      {
        __fastfail(3u);
      }
      *v14 = (__int64 *)v13;
      v14[1] = (__int64 *)v18;
      *v18 = v14;
      v11[29] = (__int64)v14;
      ++*((_DWORD *)v11 + 54);
    }
    v11 = v12;
  }
  while ( v12 );
  MmWaitForCacheManagerPrefetch(*(_DWORD **)(a1 + 8 * v10));
  if ( v8 != P )
  {
    ExFreePoolWithTag(v8, 0);
  }
  return (unsigned int)v10;
}
