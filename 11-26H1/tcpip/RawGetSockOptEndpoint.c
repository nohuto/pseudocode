/*
 * XREFs of RawGetSockOptEndpoint @ 0x1400E37D0
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1400E3D30 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140039800 (InetDereferenceNextHopAf.c)
 *     InetQueryPathInfoAf @ 0x14003ABA0 (InetQueryPathInfoAf.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     InetGetSockOptSs @ 0x1400E2A4C (InetGetSockOptSs.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall RawGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  int v10; // ecx
  _DWORD *v11; // rax
  int SockOptSs; // ebx
  __int16 v14; // r9
  bool v15; // zf
  bool v16; // zf
  int v17; // ecx
  __int64 v18; // rbx
  volatile signed __int64 *v19; // rdx
  KIRQL v20[16]; // [rsp+50h] [rbp-C8h] BYREF
  _QWORD v21[18]; // [rsp+60h] [rbp-B8h] BYREF

  v20[0] = 0;
  RtlAcquireReadLock((volatile signed __int32 *)a1, v20);
  if ( a2 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( !a5 )
        goto LABEL_17;
      v15 = (*(_DWORD *)(a1 + 24) & 8) == 0;
      goto LABEL_50;
    }
    v16 = a3 == 72;
  }
  else
  {
    if ( a2 )
    {
      v10 = 0xFFFF;
      if ( a2 == 0xFFFF )
      {
        switch ( a3 )
        {
          case 32:
            if ( !a5 )
              goto LABEL_17;
            v15 = (*(_DWORD *)(a1 + 24) & 0x20) == 0;
            break;
          case 4:
            if ( !a5 )
              goto LABEL_17;
            v15 = (*(_DWORD *)(a1 + 24) & 0x80u) == 0;
            break;
          case -5:
            if ( !a5 )
              goto LABEL_17;
            v15 = (*(_DWORD *)(a1 + 24) & 0x100) == 0;
            break;
          case 12292:
            if ( a5 >= 4 )
            {
              v11 = *(_DWORD **)(a1 + 96);
              if ( v11 )
                LODWORD(v11) = *v11;
              *a4 = (int)v11;
LABEL_12:
              *a6 = 4LL;
LABEL_13:
              SockOptSs = 0;
              goto LABEL_14;
            }
            goto LABEL_17;
          case 8195:
            if ( a5 >= 4 )
            {
              if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) != 23 )
                v10 = 65515;
              *a4 = v10;
              goto LABEL_12;
            }
LABEL_17:
            SockOptSs = -1073741306;
            goto LABEL_14;
          case 16:
            if ( !a5 )
              goto LABEL_17;
            v15 = (*(_DWORD *)(a1 + 24) & 0x200) == 0;
            break;
          default:
            goto LABEL_37;
        }
LABEL_50:
        *(_BYTE *)a4 = !v15;
        *a6 = 1LL;
        goto LABEL_13;
      }
LABEL_37:
      v17 = *(_DWORD *)(a1 + 24);
      if ( (v17 & 1) != 0 )
      {
        v14 = *(_WORD *)(a1 + 104);
      }
      else
      {
        v14 = *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL);
        if ( v14 == 23 && (v17 & 8) == 0 )
          v14 = 0;
      }
      SockOptSs = InetGetSockOptSs(
                    (_QWORD *)(a1 + 168),
                    *(_QWORD *)(a1 + 56),
                    (__int64)&RawInetTransport,
                    v14,
                    (v17 & 0x10) != 0,
                    a2,
                    a3,
                    (__int64)a4,
                    a5,
                    (__int64)a6);
      goto LABEL_14;
    }
    v16 = a3 == 73;
  }
  if ( !v16 )
    goto LABEL_37;
  if ( a5 < 4 )
    goto LABEL_17;
  if ( (*(_DWORD *)(a1 + 24) & 0x40) != 0 && (v18 = *(_QWORD *)(a1 + 208)) != 0 )
  {
    memset(v21, 0, 0x88uLL);
    SockOptSs = InetQueryPathInfoAf(*(_QWORD *)(a1 + 56), v18, 0LL, (__int64)v21, 0LL);
    if ( SockOptSs >= 0 )
    {
      v19 = (volatile signed __int64 *)v21[14];
      *a4 = HIDWORD(v21[3]);
      *a6 = 4LL;
      if ( v19 )
        InetDereferenceNextHopAf(*(_QWORD *)(a1 + 56), v19);
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_14:
  RtlReleaseReadLock(a1, v20[0]);
  return (unsigned int)SockOptSs;
}
