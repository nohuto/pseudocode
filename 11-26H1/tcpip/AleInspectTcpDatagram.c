/*
 * XREFs of AleInspectTcpDatagram @ 0x1400125C4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1400138E0 (WfpAleQueryOrInsertEndpointHandle.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x140035650 (TlShimGetRemoteScopeIdForSend.c)
 *     WfpAleReauthorizeConnection @ 0x14007E740 (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsCacheAction @ 0x14007EBA0 (AleEdgeIFsCacheAction.c)
 *     TlShimCachedActionToInetAction @ 0x1400FD540 (TlShimCachedActionToInetAction.c)
 *     AleEdgeIFsFlushCache @ 0x140144778 (AleEdgeIFsFlushCache.c)
 *     AleRequestTcpConnectionAbort @ 0x140174FBC (AleRequestTcpConnectionAbort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10,
        int a11,
        int a12)
{
  char v13; // r12
  PKSPIN_LOCK v14; // rsi
  unsigned int v15; // edi
  __int64 *v16; // rax
  int v17; // eax
  _QWORD *v18; // r14
  char v19; // r15
  __int64 v22; // rax
  __int64 v23; // r9
  int v24; // [rsp+48h] [rbp-E8h]
  __int64 v28[2]; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v29; // [rsp+E0h] [rbp-50h]
  int v30; // [rsp+F0h] [rbp-40h]
  __int64 v31[2]; // [rsp+F8h] [rbp-38h] BYREF
  __int128 v32; // [rsp+108h] [rbp-28h]
  __int128 v33; // [rsp+118h] [rbp-18h]
  __int64 v34; // [rsp+128h] [rbp-8h]

  v13 = 1;
  v14 = SpinLock;
  v30 = 0;
  *(_OWORD *)v28 = 0LL;
  v34 = 0LL;
  v29 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( a12 )
  {
    LOBYTE(SpinLock) = a10;
    LODWORD(v28[0]) = 4097;
    v15 = TlShimCachedActionToInetAction(SpinLock);
    v16 = 0LL;
  }
  else
  {
    v15 = 0;
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache(SpinLock, a8);
    v31[0] = WfpAleQueryOrInsertEndpointHandle(v14);
    if ( a6 )
      LODWORD(v31[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    v16 = v31;
  }
  if ( a5 )
    v17 = WfpAleReauthorizeConnection(
            v14,
            *(_QWORD *)(a5 + 32),
            a3,
            6,
            *(_QWORD *)(a5 + 24),
            a4,
            v24,
            0LL,
            *(_DWORD *)(a5 + 48) - a7,
            a7,
            *(_QWORD *)(a5 + 56),
            *(_DWORD *)(a5 + 64),
            a9,
            1,
            0LL,
            *(_QWORD *)(a5 + 8),
            (__int64)v16,
            0LL,
            (__int64)v28);
  else
    v17 = WfpAleReauthorizeConnection(
            v14,
            *(_QWORD *)a6,
            a3,
            6,
            *(_QWORD *)(a6 + 8),
            a4,
            v24,
            0LL,
            0,
            a7,
            *(_QWORD *)(a6 + 32),
            *(_DWORD *)(a6 + 40),
            a9,
            0,
            *(_QWORD *)(a6 + 24),
            *(_QWORD *)(a6 + 48),
            (__int64)v16,
            0LL,
            (__int64)v28);
  v18 = (_QWORD *)a6;
  if ( !a12 )
  {
    if ( (a9 & 1) != 0 )
      *((_DWORD *)v14 + 102) = a8;
    if ( v17 < 0 )
    {
      if ( (v30 & 0x20000000) != 0 && a5 )
        v15 = 3;
      else
        v15 = 0;
      if ( (BYTE12(v29) & 1) != 0 )
        v15 = 2;
    }
    else
    {
      v15 = 1;
    }
    if ( gCachePerInterfaceProfileCrossing )
      v19 = a9 & 8;
    else
      v19 = (a9 & 0xE) == 8;
    if ( v15 != 2 )
    {
      if ( !gCachePerInterfaceProfileCrossing && v19 )
      {
LABEL_35:
        if ( (!v15 || v15 == 3) && (v14[6] & 0x800) == 0 && (v14[6] & 0x20) != 0 && (v14[6] & 0x8000) == 0 )
        {
          if ( a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32) )
          {
            v22 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
            if ( *(_DWORD *)(v22 + 40) )
            {
              _InterlockedOr((volatile signed __int32 *)v14 + 12, 0x800u);
              if ( a5 )
              {
                v23 = *(_QWORD *)(a5 + 24);
                v18 = (_QWORD *)(a5 + 32);
              }
              else
              {
                v23 = *(_QWORD *)(a6 + 8);
              }
              AleRequestTcpConnectionAbort(a2, *v18, a3, v23, *((_DWORD *)v14 + 11), a4);
            }
          }
        }
        return v15;
      }
      if ( v15 != 1 )
        v13 = (v15 != 0) + 2;
      AleEdgeIFsCacheAction(v14, v13, a8, a11);
    }
    if ( !v19 )
      return v15;
    goto LABEL_35;
  }
  return v15;
}
