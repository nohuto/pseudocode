/*
 * XREFs of AleInspectTcpDatagram
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     __security_check_cookie
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsFlushCache
 *     AleRequestTcpConnectionAbort
 *     TlShimCachedActionToInetAction
 *     TlShimGetRemoteScopeIdForSend
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReauthorizeConnection
 */

__int64 __fastcall AleInspectTcpDatagram(
        _DWORD *SpinLock,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        char a10,
        unsigned int a11,
        int a12)
{
  char v13; // r12
  unsigned int v15; // edi
  __int64 *v16; // rax
  int v17; // eax
  __int64 *v18; // r14
  char v19; // r15
  __int64 v20; // rax
  int v21; // r8d
  __int64 v24; // rax
  _DWORD *v25; // r9
  int v26; // [rsp+48h] [rbp-E8h]
  __int64 v30[2]; // [rsp+D0h] [rbp-60h] BYREF
  __int128 v31; // [rsp+E0h] [rbp-50h]
  int v32; // [rsp+F0h] [rbp-40h]
  __int64 v33[2]; // [rsp+F8h] [rbp-38h] BYREF
  __int128 v34; // [rsp+108h] [rbp-28h]
  __int128 v35; // [rsp+118h] [rbp-18h]
  __int64 v36; // [rsp+128h] [rbp-8h]

  v13 = 1;
  v32 = 0;
  *(_OWORD *)v30 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  *(_OWORD *)v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( a12 )
  {
    LODWORD(v30[0]) = 4097;
    v15 = TlShimCachedActionToInetAction(a10);
    v16 = 0LL;
  }
  else
  {
    v15 = 0;
    if ( (a9 & 1) != 0 )
    {
      AleEdgeIFsFlushCache((__int64)SpinLock, a8);
    }
    v33[0] = WfpAleQueryOrInsertEndpointHandle((__int64)SpinLock);
    if ( a6 )
    {
      LODWORD(v33[1]) = TlShimGetRemoteScopeIdForSend(a2, a6);
    }
    v16 = v33;
  }
  if ( a5 )
  {
    v17 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            (__int64)SpinLock,
            a12,
            *(_QWORD *)(a5 + 32),
            a3,
            6,
            *(unsigned int **)(a5 + 24),
            a4,
            v26,
            0LL,
            *(_DWORD *)(a5 + 48) - a7,
            a7,
            *(_QWORD *)(a5 + 56),
            *(_DWORD *)(a5 + 64),
            a9,
            1,
            0LL,
            *(_QWORD *)(a5 + 8),
            v16,
            0LL,
            (__int64)v30);
  }
  else
  {
    v17 = WfpAleReauthorizeConnection(
            SpinLock,
            a2,
            (__int64)SpinLock,
            a12,
            *(_QWORD *)a6,
            a3,
            6,
            *(unsigned int **)(a6 + 8),
            a4,
            v26,
            0LL,
            0,
            a7,
            *(_QWORD *)(a6 + 32),
            *(_DWORD *)(a6 + 40),
            a9,
            0,
            *(_QWORD *)(a6 + 24),
            *(_QWORD *)(a6 + 48),
            v16,
            0LL,
            (__int64)v30);
  }
  v18 = (__int64 *)a6;
  if ( !a12 )
  {
    if ( (a9 & 1) != 0 )
    {
      SpinLock[102] = a8;
    }
    if ( v17 < 0 )
    {
      if ( (v32 & 0x20000000) != 0 && a5 )
      {
        v15 = 3;
      }
      else
      {
        v15 = 0;
      }
      if ( (BYTE12(v31) & 1) != 0 )
      {
        v15 = 2;
      }
    }
    else
    {
      v15 = 1;
    }
    if ( gCachePerInterfaceProfileCrossing )
    {
      v19 = a9 & 8;
    }
    else
    {
      v19 = (a9 & 0xE) == 8;
    }
    if ( v15 != 2 )
    {
      if ( !gCachePerInterfaceProfileCrossing && v19 )
      {
LABEL_38:
        if ( (!v15 || v15 == 3)
          && (SpinLock[12] & 0x800) == 0
          && (SpinLock[12] & 0x20) != 0
          && (SpinLock[12] & 0x8000) == 0 )
        {
          if ( a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32) )
          {
            v24 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
            if ( *(_DWORD *)(v24 + 40) )
            {
              _InterlockedOr(SpinLock + 12, 0x800u);
              if ( a5 )
              {
                v25 = *(_DWORD **)(a5 + 24);
                v18 = (__int64 *)(a5 + 32);
              }
              else
              {
                v25 = *(_DWORD **)(a6 + 8);
              }
              AleRequestTcpConnectionAbort(a2, *v18, a3, v25, SpinLock[11], a4);
            }
          }
        }
        return v15;
      }
      if ( a5 )
      {
        v20 = *(_QWORD *)(a5 + 56);
        v21 = 1;
      }
      else
      {
        v20 = *(_QWORD *)(a6 + 32);
        v21 = 0;
      }
      if ( v15 != 1 )
      {
        v13 = (v15 != 0) + 2;
      }
      AleEdgeIFsCacheAction((char *)SpinLock, *(_QWORD *)(v20 + 16), v21, (SpinLock[12] & 0x100000) == 0, v13, a8, a11);
    }
    if ( !v19 )
    {
      return v15;
    }
    goto LABEL_38;
  }
  return v15;
}
