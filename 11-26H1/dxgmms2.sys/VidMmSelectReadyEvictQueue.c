/*
 * XREFs of VidMmSelectReadyEvictQueue
 * Callers:
 *     VidMmFlushDeferredEvictions
 * Callees:
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 */

__int64 **__fastcall VidMmSelectReadyEvictQueue(_QWORD *a1)
{
  unsigned __int64 *v1; // rdi
  __int64 **i; // rbx
  unsigned __int64 *v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+28h] [rbp-10h]

  v1 = a1 + 23;
  v5 = a1 + 23;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v1, 0);
  v1[1] = (unsigned __int64)KeGetCurrentThread();
  i = (__int64 **)a1[4];
  v6 = 1;
  while ( i != a1 + 4 )
  {
    if ( ((_DWORD)i[14] & 0x18) == 0x10 )
    {
LABEL_10:
      v1[1] = 0LL;
      ExReleasePushLockExclusiveEx(v1, 0);
      KeLeaveCriticalRegion();
      return i;
    }
    i = (__int64 **)*i;
  }
  for ( i = (__int64 **)a1[6]; i != a1 + 6; i = (__int64 **)*i )
  {
    if ( ((_DWORD)i[14] & 0x18) == 0x10 )
    {
      goto LABEL_10;
    }
  }
  for ( i = (__int64 **)a1[8]; ; i = (__int64 **)*i )
  {
    if ( i == a1 + 8 )
    {
      i = 0LL;
      goto LABEL_10;
    }
    if ( ((_DWORD)i[14] & 0x18) == 0x10 )
    {
      break;
    }
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(&v5);
  return i;
}
