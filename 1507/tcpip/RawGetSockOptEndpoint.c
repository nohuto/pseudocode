/*
 * XREFs of RawGetSockOptEndpoint @ 0x1C0133FD4
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C0093CA0 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     InetGetSockOptSs @ 0x1C018E4B8 (InetGetSockOptSs.c)
 */

__int64 __fastcall RawGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned int SockOptSs; // ebx
  int v11; // eax
  int *v12; // rax
  int v13; // ecx
  _QWORD *v14; // rax
  int v15; // edx
  unsigned __int16 v16; // bx
  KIRQL NewIrql; // [rsp+78h] [rbp+10h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( a2 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( !a5 )
      {
LABEL_4:
        SockOptSs = -1073741306;
        goto LABEL_39;
      }
      v11 = *(unsigned __int8 *)(a1 + 24) >> 3;
      goto LABEL_30;
    }
    goto LABEL_33;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_33;
  switch ( a3 )
  {
    case 32:
      if ( !a5 )
        goto LABEL_4;
      v11 = *(unsigned __int8 *)(a1 + 24) >> 5;
      goto LABEL_30;
    case 4:
      if ( !a5 )
        goto LABEL_4;
      v11 = *(unsigned __int8 *)(a1 + 24) >> 7;
      goto LABEL_31;
    case -5:
      if ( !a5 )
        goto LABEL_4;
      v11 = *(_DWORD *)(a1 + 24) >> 8;
      goto LABEL_30;
  }
  if ( a3 != 12292 )
  {
    if ( a3 == 8195 )
    {
      if ( a5 < 4 )
        goto LABEL_4;
      v13 = 65515;
      v14 = a6;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) == 23 )
        v13 = 0xFFFF;
      *a4 = v13;
      *v14 = 4LL;
LABEL_32:
      SockOptSs = 0;
      goto LABEL_39;
    }
    if ( a3 == 16 )
    {
      if ( !a5 )
        goto LABEL_4;
      v11 = *(_DWORD *)(a1 + 24) >> 9;
LABEL_30:
      LOBYTE(v11) = v11 & 1;
LABEL_31:
      *(_BYTE *)a4 = v11;
      *a6 = 1LL;
      goto LABEL_32;
    }
LABEL_33:
    v15 = *(_DWORD *)(a1 + 24);
    if ( (v15 & 1) != 0 )
    {
      v16 = *(_WORD *)(a1 + 104);
    }
    else if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 || (v16 = 0, (v15 & 8) != 0) )
    {
      v16 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
    }
    SockOptSs = InetGetSockOptSs(
                  (int)a1 + 168,
                  *(_QWORD *)(a1 + 56),
                  (unsigned int)RawInetTransport,
                  v16,
                  (v15 & 0x10) != 0,
                  a2,
                  a3,
                  (__int64)a4,
                  a5,
                  (__int64)a6);
    goto LABEL_39;
  }
  if ( a5 < 4 )
    goto LABEL_4;
  v12 = *(int **)(a1 + 96);
  SockOptSs = 0;
  if ( v12 )
    *a4 = *v12;
  else
    *a4 = 0;
  *a6 = 4LL;
LABEL_39:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql);
  return SockOptSs;
}
