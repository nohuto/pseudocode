/*
 * XREFs of FlIfpAllocateIsolationInterface @ 0x1C018070C
 * Callers:
 *     FlIfpQueryIsolationInterfaceInfo @ 0x1C00B3764 (FlIfpQueryIsolationInterfaceInfo.c)
 *     FlIfCreateIsolationInterface @ 0x1C017FCBC (FlIfCreateIsolationInterface.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

char *__fastcall FlIfpAllocateIsolationInterface(PVOID a1, __int128 *a2, unsigned int a3, __int64 a4)
{
  char *PoolWithTagPriority; // rax
  char *v7; // rbx
  __int128 v8; // xmm0
  PVOID *i; // rdi
  PVOID v10; // rax
  int v11; // eax
  __int64 *v12; // rax
  __int64 v13; // rcx

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  PoolWithTagPriority = (char *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x250uLL, 0x676E6C46u, LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    memset(PoolWithTagPriority, 0, 0x250uLL);
    *((_QWORD *)v7 + 2) = a1;
    v8 = *a2;
    *((_DWORD *)v7 + 10) = a3;
    *(_OWORD *)(v7 + 24) = v8;
    *((_QWORD *)v7 + 6) = a4;
    for ( i = (PVOID *)qword_1C01C24A8; i != &qword_1C01C24A8; i = (PVOID *)*i )
    {
      v10 = i[2];
      if ( a1 < v10 )
        break;
      if ( a1 == v10 )
      {
        v11 = memcmp(a2, i + 3, 0x10uLL);
        if ( v11 < 0 || !v11 && a3 < *((_DWORD *)i + 10) )
          break;
      }
    }
    v12 = (__int64 *)i[1];
    v13 = *v12;
    *(_QWORD *)v7 = *v12;
    *((_QWORD *)v7 + 1) = v12;
    if ( *(__int64 **)(v13 + 8) != v12 )
      __fastfail(3u);
    *(_QWORD *)(v13 + 8) = v7;
    *v12 = (__int64)v7;
  }
  ExReleaseResourceLite(&Resource);
  return v7;
}
