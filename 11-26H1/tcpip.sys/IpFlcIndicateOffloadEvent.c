/*
 * XREFs of IpFlcIndicateOffloadEvent
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     IppDereferenceNlClient
 *     RoReferenceEx
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

void __fastcall IpFlcIndicateOffloadEvent(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rax
  __int64 v7; // r10
  volatile signed __int32 *v10; // rdi
  PIO_WORKITEM **v11; // rsi
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v13; // rax
  __int128 v14; // [rsp+30h] [rbp-58h] BYREF
  KIRQL v15; // [rsp+90h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 120);
  v14 = 0LL;
  v15 = 0;
  v7 = *(_QWORD *)(v4 + 56);
  v10 = (volatile signed __int32 *)(v7 + 464);
  v11 = (PIO_WORKITEM **)(v7 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 464), &v15);
  for ( i = *v11; i != (PIO_WORKITEM *)v11; i = (PIO_WORKITEM *)*i )
  {
    v13 = i[3];
    if ( *((_QWORD *)v13 + 13) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)v13 + 2) + 139) )
      {
        *(_QWORD *)&v14 = i[2];
        *((_QWORD *)&v14 + 1) = a1;
        RtlReleaseReadLock((__int64)v10, v15);
        (*((void (__fastcall **)(__int128 *, _QWORD, __int64, _QWORD))i[3] + 13))(&v14, a2, a3, a4);
        RtlAcquireReadLock(v10, &v15);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  RtlReleaseReadLock((__int64)v10, v15);
}
