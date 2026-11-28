/*
 * XREFs of InetTraceBasicDataCore @ 0x140044E30
 * Callers:
 *     TcpRetransmitTimeout @ 0x140045EB4 (TcpRetransmitTimeout.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetTraceBasicDataCore(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        int a4,
        __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int16 a8,
        __int16 a9)
{
  __int64 (__fastcall *v9)(_QWORD, __int128 *, __int64, _QWORD); // rbx
  __int64 result; // rax
  unsigned int v12; // edi
  __int128 *v13; // rdx
  __int64 v14; // r8
  unsigned int v15; // ecx
  _OWORD v16[2]; // [rsp+30h] [rbp-61h] BYREF
  __int128 v17; // [rsp+50h] [rbp-41h] BYREF
  __int128 v18; // [rsp+60h] [rbp-31h]
  _BYTE v19[20]; // [rsp+70h] [rbp-21h] BYREF

  v9 = *(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(a1 + 744);
  result = 0LL;
  v12 = a2;
  memset(v16, 0, 28);
  v17 = 0LL;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( v9 )
  {
    if ( a5 == 2 )
    {
      if ( a3 )
        LODWORD(v16[0]) = (unsigned int)PsGetProcessId(a3);
      v13 = v16;
      HIDWORD(v16[0]) = *a6;
      v14 = 28LL;
      DWORD2(v16[0]) = *a7;
      WORD1(v16[1]) = a8;
      LOWORD(v16[1]) = a9;
      *(_QWORD *)((char *)&v16[1] + 4) = 0LL;
      DWORD1(v16[0]) = a4;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 16) == 6 )
      {
        switch ( a2 )
        {
          case 0x60Bu:
            v12 = 1563;
            break;
          case 0x60Du:
            v12 = 1565;
            break;
          case 0x60Eu:
            v12 = 1566;
            break;
          case 0x610u:
            v12 = 1568;
            break;
          case 0x612u:
            v12 = 1570;
            break;
          case 0x613u:
            v12 = 1571;
            break;
          case 0x614u:
            v12 = 1572;
            break;
          case 0x615u:
            v12 = 1573;
            break;
          case 0x616u:
            v12 = 1574;
            break;
          default:
            break;
        }
      }
      else if ( a2 == 2058 )
      {
        v12 = 2074;
      }
      else if ( a2 == 2059 )
      {
        v12 = 2075;
      }
      if ( a3 )
        LODWORD(v17) = (unsigned int)PsGetProcessId(a3);
      v13 = &v17;
      v15 = a7[3];
      v14 = 52LL;
      DWORD2(v18) = *a6;
      DWORD2(v17) = *a7;
      HIDWORD(v18) = a6[1];
      HIDWORD(v17) = a7[1];
      *(_DWORD *)v19 = a6[2];
      *(_QWORD *)&v18 = __PAIR64__(v15, a7[2]);
      *(_DWORD *)&v19[4] = a6[3];
      *(_WORD *)&v19[10] = a8;
      *(_QWORD *)&v19[12] = 0LL;
      DWORD1(v17) = a4;
      *(_WORD *)&v19[8] = a9;
    }
    return v9(v12, v13, v14, 0LL);
  }
  return result;
}
