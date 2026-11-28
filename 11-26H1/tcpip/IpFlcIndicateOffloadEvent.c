/*
 * XREFs of IpFlcIndicateOffloadEvent @ 0x140085E00
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v7; // r10
  volatile signed __int32 *v10; // rdi
  PIO_WORKITEM **v11; // rsi
  __int64 v12; // rdx
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v14; // rax
  __int128 v16; // [rsp+30h] [rbp-58h] BYREF
  KIRQL v17; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 120);
  v16 = 0LL;
  v17 = 0;
  v7 = *(_QWORD *)(v4 + 56);
  v10 = (volatile signed __int32 *)(v7 + 464);
  v11 = (PIO_WORKITEM **)(v7 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 464), &v17);
  for ( i = *v11; i != (PIO_WORKITEM *)v11; i = (PIO_WORKITEM *)*i )
  {
    v14 = i[3];
    if ( *((_QWORD *)v14 + 13) )
    {
      if ( (unsigned __int8)RoReferenceEx((char *)*(i - 2) + 72 * *((unsigned __int16 *)v14 + 2) + 556) )
      {
        LOBYTE(v12) = v17;
        *(_QWORD *)&v16 = i[2];
        *((_QWORD *)&v16 + 1) = a1;
        RtlReleaseReadLock(v10, v12);
        (*((void (__fastcall **)(__int128 *, _QWORD, __int64, _QWORD))i[3] + 13))(&v16, a2, a3, a4);
        RtlAcquireReadLock(v10, &v17);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  LOBYTE(v12) = v17;
  return RtlReleaseReadLock(v10, v12);
}
