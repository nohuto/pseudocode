/*
 * XREFs of IppGetNextProxyNeighborOnInterface @ 0x140194C50
 * Callers:
 *     IpGetAllProxyNeighborParameters @ 0x1401947A0 (IpGetAllProxyNeighborParameters.c)
 *     IppGetNextProxyNeighbor @ 0x140194B98 (IppGetNextProxyNeighbor.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppGetNextProxyNeighborOnInterface(__int64 *a1, const void *a2, _QWORD *a3, _BYTE *a4)
{
  __int64 v4; // rax
  __int64 **v5; // rsi
  __int64 *v10; // rbx
  size_t v11; // rbp
  __int64 *v12; // rdi
  size_t v13; // rsi
  KIRQL v15; // [rsp+70h] [rbp+8h] BYREF

  v4 = *a1;
  v5 = (__int64 **)(a1 + 71);
  v15 = 0;
  v10 = 0LL;
  v11 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v4 + 40) + 16LL) + 6LL);
  RtlAcquireReadLock((volatile signed __int32 *)a1 + 94, &v15);
  v12 = *v5;
  if ( *v5 != (__int64 *)v5 )
  {
    do
    {
      if ( !a2 || (v13 = v11, memcmp(v12 + 3, a2, v11) > 0) )
      {
        if ( !v10 || (v13 = v11, memcmp(v12 + 3, v10 + 3, v11) < 0) )
        {
          v10 = v12;
          v13 = v11;
        }
      }
      v12 = (__int64 *)*v12;
    }
    while ( v12 != a1 + 71 );
    if ( v10 )
    {
      *a3 = a1[2];
      memmove(a3 + 1, v10 + 3, v13);
      if ( a4 )
        *a4 = *((_BYTE *)v10 + 16);
    }
  }
  RtlReleaseReadLock((__int64)(a1 + 47), v15);
  return v10 == 0LL ? 0xC0000225 : 0;
}
