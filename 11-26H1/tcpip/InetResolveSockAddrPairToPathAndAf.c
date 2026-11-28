/*
 * XREFs of InetResolveSockAddrPairToPathAndAf @ 0x1400BD6D0
 * Callers:
 *     TcpResolveConnectRequestToPathAndAf @ 0x1400BC8F0 (TcpResolveConnectRequestToPathAndAf.c)
 * Callees:
 *     InetJoinPathAf @ 0x1400565F0 (InetJoinPathAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1400A7710 (InetFindAndReferenceAf.c)
 *     InetResolveSockAddrToAf @ 0x1400B56D0 (InetResolveSockAddrToAf.c)
 *     INETADDR_ISV4MAPPED @ 0x1400B5A74 (INETADDR_ISV4MAPPED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400B5AA0 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall InetResolveSockAddrPairToPathAndAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        SOCKADDR_IN6 *a,
        __int16 *a7,
        __int64 a8,
        __int64 *a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        _QWORD *a14)
{
  __int16 *v14; // rbx
  _BYTE *v15; // r12
  SOCKADDR_IN6 *v16; // r15
  __int64 result; // rax
  int v18; // ecx
  __int16 v19; // ax
  __int64 v20; // rsi
  __int16 v21; // dx
  _QWORD *v22; // rbx
  __int64 *v23; // r14
  __int64 v24; // r10
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // r9
  __int64 v29; // r11
  __int64 v30; // rdi
  __int64 v31; // r8
  int sin6_scope_id; // eax
  int v33; // edi
  BOOLEAN v34; // al
  BOOLEAN v35; // al
  __int64 v36; // rax
  __int64 v37[9]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v39; // [rsp+D8h] [rbp+10h] BYREF
  _QWORD *v40; // [rsp+E0h] [rbp+18h]
  int *v41; // [rsp+E8h] [rbp+20h]

  v41 = (int *)a4;
  v40 = (_QWORD *)a3;
  v39 = a2;
  LOBYTE(v39) = 0;
  v37[0] = 0LL;
  if ( !a4 )
    return 3221225488LL;
  v14 = (__int16 *)a11;
  v15 = (_BYTE *)a12;
  v16 = a;
  result = InetResolveSockAddrToAf((__int64)&TcpInetTransport, a3, a4, a5, a, (bool *)a12, &v39, (_WORD *)a11, v37);
  v18 = 0;
  if ( (int)result >= 0 )
  {
    v19 = *v14;
    if ( !*v14 || (_BYTE)v39 )
    {
      v20 = (__int64)a7;
      v21 = *a7;
      if ( *a7 == 23 )
      {
        v35 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a7 + 4));
        v18 = 0;
        if ( v35 )
        {
          v25 = 20LL;
          v22 = (_QWORD *)v37[0];
          v26 = 16LL;
          if ( !(_BYTE)v39 )
          {
            v36 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
            v23 = a13;
            v18 = 0;
            v24 = v36;
            *a13 = v36;
            v26 = 16LL;
            goto LABEL_16;
          }
          v23 = a13;
          v24 = v37[0];
          *a13 = v37[0];
LABEL_15:
          if ( !*v15 )
          {
            v28 = v25;
            if ( v16->sin6_family != 23 )
              v28 = v26;
            v27 = (__int64)v16 + v28;
LABEL_20:
            if ( *(_WORD *)v20 != 23 )
              v25 = v26;
            if ( v24 )
            {
              v29 = (__int64)v41;
              v30 = v20 + v25;
              v31 = 0LL;
              if ( (_BYTE)v39 || v22 != (_QWORD *)v24 )
                v29 = 0LL;
              if ( a8 )
              {
                if ( v22 == (_QWORD *)v24 )
                {
                  v31 = a8;
                }
                else if ( a10 == v24 )
                {
                  v31 = *a9;
                }
                else if ( v24 == a9[3] )
                {
                  v31 = a9[2];
                }
                else
                {
                  v31 = 0LL;
                }
              }
              if ( *(_WORD *)v20 == 23 )
                v18 = *(_DWORD *)(v20 + 24);
              if ( v16->sin6_family == 23 )
                sin6_scope_id = v16->sin6_scope_id;
              else
                sin6_scope_id = 0;
              v33 = InetJoinPathAf(
                      a1,
                      v24,
                      v29,
                      *v41,
                      0LL,
                      v27,
                      v16->sin6_port,
                      sin6_scope_id,
                      v30,
                      *(_WORD *)(v20 + 2),
                      v18,
                      dword_140236190,
                      v31,
                      0LL,
                      0,
                      a14);
              if ( v33 < 0 )
              {
                if ( (_QWORD *)*v23 != v22 )
                  InetDereferenceAf((_QWORD *)*v23);
                if ( v22 != v40 )
                  InetDereferenceAf(v22);
              }
              return (unsigned int)v33;
            }
LABEL_7:
            if ( v22 != v40 )
              InetDereferenceAf(v22);
            return 3221225991LL;
          }
LABEL_16:
          v27 = 0LL;
          goto LABEL_20;
        }
      }
      v22 = (_QWORD *)v37[0];
      if ( (_BYTE)v39 || *(_WORD *)(v37[0] + 24) != v21 )
      {
        *a13 = 0LL;
        goto LABEL_7;
      }
    }
    else
    {
      v20 = (__int64)a7;
      v22 = (_QWORD *)v37[0];
      if ( v19 != *a7 || v19 == 23 && (v34 = INETADDR_ISV4MAPPED((__int64)a7), v18 = 0, v34) )
      {
        v23 = a13;
        v24 = 0LL;
        *a13 = 0LL;
        goto LABEL_14;
      }
    }
    v23 = a13;
    v24 = (__int64)v22;
    *a13 = (__int64)v22;
LABEL_14:
    v25 = 8LL;
    v26 = 4LL;
    goto LABEL_15;
  }
  return result;
}
