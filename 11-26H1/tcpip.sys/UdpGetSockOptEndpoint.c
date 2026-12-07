/*
 * XREFs of UdpGetSockOptEndpoint
 * Callers:
 *     UdpTlProviderIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetGetSockOptSs
 *     InetQueryPathInfoAf
 *     InetResolveGetSockOptSs
 *     memset
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall UdpGetSockOptEndpoint(__int64 a1, int a2, int a3, bool *a4, unsigned __int64 a5, _QWORD *a6)
{
  bool v10; // zf
  _DWORD *v11; // rax
  int SockOptSs; // ebx
  bool v13; // zf
  int v14; // ebx
  __int16 v15; // r9
  volatile signed __int64 *v16; // rdx
  int v17; // ecx
  int v18; // ecx
  __int16 v19; // r9
  KIRQL v21[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[18]; // [rsp+70h] [rbp-90h] BYREF

  v21[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, v21);
  if ( a2 == 17 )
  {
    if ( a3 == 1 )
    {
      if ( a5 )
      {
        v10 = (*(_DWORD *)(a1 + 24) & 0x40) == 0;
LABEL_64:
        *a4 = !v10;
        *a6 = 1LL;
        goto LABEL_65;
      }
      goto LABEL_10;
    }
    if ( a3 != 2 )
    {
      if ( a3 != 3 )
      {
        SockOptSs = -1073741811;
        goto LABEL_72;
      }
      if ( a5 < 4 )
      {
        goto LABEL_10;
      }
      LODWORD(v11) = *(_DWORD *)(a1 + 384);
      goto LABEL_54;
    }
    if ( a5 >= 4 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 368);
LABEL_54:
      *(_DWORD *)a4 = (_DWORD)v11;
LABEL_60:
      *a6 = 4LL;
LABEL_65:
      SockOptSs = 0;
      goto LABEL_72;
    }
    goto LABEL_10;
  }
  if ( a2 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( a5 )
      {
        v10 = (*(_DWORD *)(a1 + 24) & 0x10) == 0;
        goto LABEL_64;
      }
      goto LABEL_10;
    }
    v13 = a3 == 72;
  }
  else
  {
    if ( a2 )
    {
      if ( a2 == 0xFFFF )
      {
        switch ( a3 )
        {
          case 32:
            if ( a5 )
            {
              v10 = (*(_DWORD *)(a1 + 24) & 0x80u) == 0;
              goto LABEL_64;
            }
            goto LABEL_10;
          case 4:
            if ( a5 )
            {
              v10 = (*(_DWORD *)(a1 + 24) & 0x100) == 0;
              goto LABEL_64;
            }
            goto LABEL_10;
          case -5:
            if ( a5 )
            {
              v10 = (*(_DWORD *)(a1 + 24) & 0x200) == 0;
              goto LABEL_64;
            }
            goto LABEL_10;
          case 16:
            if ( a5 )
            {
              v10 = (*(_DWORD *)(a1 + 24) & 0x1000) == 0;
              goto LABEL_64;
            }
            goto LABEL_10;
          case 12293:
            if ( a5 )
            {
              v10 = (*(_DWORD *)(a1 + 24) & 0x400) == 0;
              goto LABEL_64;
            }
            goto LABEL_10;
          case 12292:
            if ( a5 >= 4 )
            {
              v11 = *(_DWORD **)(a1 + 80);
              if ( v11 )
              {
                LODWORD(v11) = *v11;
              }
              goto LABEL_54;
            }
LABEL_10:
            SockOptSs = -1073741306;
            goto LABEL_72;
          case 8195:
            if ( a5 >= 4 )
            {
              v17 = 65527;
              if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL) != 23 )
              {
                v17 = 65507;
              }
              *(_DWORD *)a4 = v17;
              goto LABEL_60;
            }
            goto LABEL_10;
          case 12305:
            if ( a5 )
            {
              v10 = (*(_DWORD *)(a1 + 24) & 0x80000) == 0;
              goto LABEL_64;
            }
            goto LABEL_10;
        }
      }
      goto LABEL_66;
    }
    v13 = a3 == 73;
  }
  if ( !v13 )
  {
LABEL_66:
    v18 = *(_DWORD *)(a1 + 24);
    if ( (v18 & 1) != 0 )
    {
      v19 = *(_WORD *)(a1 + 174);
    }
    else
    {
      v19 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      if ( v19 == 23 && (v18 & 0x10) == 0 )
      {
        v19 = 0;
      }
    }
    SockOptSs = InetGetSockOptSs(
                  (__int64 *)(a1 + 232),
                  *(_QWORD *)(a1 + 40),
                  (__int64)&UdpInetTransport,
                  v19,
                  (v18 & 0x20) != 0,
                  a2,
                  a3,
                  (__int64)a4,
                  a5,
                  a6);
    goto LABEL_72;
  }
  if ( a5 < 4 )
  {
    goto LABEL_10;
  }
  v14 = *(_DWORD *)(a1 + 24);
  if ( (v14 & 0x800) != 0 && *(_QWORD *)(a1 + 296) )
  {
    memset(v24, 0, 0x88uLL);
    v22 = 0LL;
    v23 = 0LL;
    if ( (v14 & 1) != 0 )
    {
      v15 = *(_WORD *)(a1 + 174);
    }
    else
    {
      v15 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      if ( v15 == 23 && (v14 & 0x10) == 0 )
      {
        v15 = 0;
      }
    }
    SockOptSs = InetResolveGetSockOptSs(
                  (__int64 *)(a1 + 232),
                  *(_QWORD *)(a1 + 40),
                  (__int64)&UdpInetTransport,
                  v15,
                  (v14 & 0x20) != 0,
                  a2,
                  &v23,
                  &v22);
    if ( SockOptSs >= 0 )
    {
      SockOptSs = InetQueryPathInfoAf(v23, *(_QWORD *)(a1 + 296), v22, (__int64)v24, 0LL);
      if ( SockOptSs >= 0 )
      {
        v16 = (volatile signed __int64 *)v24[14];
        *(_DWORD *)a4 = HIDWORD(v24[3]);
        *a6 = 4LL;
        if ( v16 )
        {
          InetDereferenceNextHopAf(*(_QWORD *)(a1 + 40), v16);
        }
      }
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_72:
  RtlReleaseReadLock(a1, v21[0]);
  return (unsigned int)SockOptSs;
}
