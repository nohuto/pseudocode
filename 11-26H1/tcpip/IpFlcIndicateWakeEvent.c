/*
 * XREFs of IpFlcIndicateWakeEvent @ 0x140122720
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     IppParseAndFillNetworkAndTransportHeaderInfo @ 0x140122910 (IppParseAndFillNetworkAndTransportHeaderInfo.c)
 *     IppHandleWolContextEviction @ 0x14018EA60 (IppHandleWolContextEviction.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IpFlcIndicateWakeEvent(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v6; // rax
  __int64 v8; // rdi
  __int64 v11; // rbx
  char v12; // al
  volatile signed __int32 *v13; // r14
  PIO_WORKITEM *v14; // r15
  PIO_WORKITEM *i; // rbx
  PIO_WORKITEM v16; // rax
  char v17; // [rsp+50h] [rbp-20h] BYREF
  char v18[7]; // [rsp+51h] [rbp-1Fh] BYREF
  __int128 v19; // [rsp+58h] [rbp-18h] BYREF
  KIRQL v21; // [rsp+B8h] [rbp+48h] BYREF

  v6 = *(_QWORD *)(a1 + 120);
  v8 = a5;
  v21 = 0;
  v17 = 0;
  v18[0] = 0;
  v19 = 0LL;
  v11 = *(_QWORD *)(v6 + 56);
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( a3 )
      {
        if ( a5 )
        {
          if ( a4 >= 0x170 && a6 >= 0x40 )
          {
            IppParseAndFillNetworkAndTransportHeaderInfo(
              *(_DWORD *)(v11 + 24),
              (_DWORD)a3,
              a5 + 48,
              a5 + 16,
              a5 + 32,
              a5 + 52,
              a5 + 54,
              (__int64)&v17,
              (__int64)v18);
            v12 = v17 & 1 | *(_BYTE *)(v8 + 12) & 0xFC | (2 * (v18[0] & 1));
            *(_BYTE *)(v8 + 12) = v12;
            if ( (v12 & 1) != 0 )
            {
              if ( (int *)v11 == &Ipv4Global )
                *(_WORD *)(v8 + 14) = 2;
              else
                *(_WORD *)(v8 + 14) = 23;
            }
          }
        }
      }
    }
  }
  else if ( a3 && a4 >= 4 )
  {
    IppHandleWolContextEviction(a1, *a3, a5);
  }
  v13 = (volatile signed __int32 *)(v11 + 464);
  v14 = (PIO_WORKITEM *)(v11 + 480);
  RtlAcquireReadLock((volatile signed __int32 *)(v11 + 464), &v21);
  for ( i = *(PIO_WORKITEM **)(v11 + 480); i != v14; i = (PIO_WORKITEM *)*i )
  {
    v16 = i[3];
    if ( *((_QWORD *)v16 + 15) )
    {
      if ( RoReferenceEx((volatile signed __int32 *)*(i - 2) + 18 * *((unsigned __int16 *)v16 + 2) + 139) )
      {
        *(_QWORD *)&v19 = i[2];
        *((_QWORD *)&v19 + 1) = a1;
        RtlReleaseReadLock((__int64)v13, v21);
        (*((void (__fastcall **)(__int128 *, _QWORD, unsigned int *, _QWORD, __int64, unsigned int))i[3] + 15))(
          &v19,
          a2,
          a3,
          a4,
          v8,
          a6);
        RtlAcquireReadLock(v13, &v21);
        IppDereferenceNlClient(i - 2);
      }
    }
  }
  RtlReleaseReadLock((__int64)v13, v21);
}
