/*
 * XREFs of AleInspectTcpDatagram @ 0x1C006189C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C0015EA0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpAleReauthorizeConnection @ 0x1C00249A0 (WfpAleReauthorizeConnection.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8 (IN6_IS_ADDR_LOOPBACK.c)
 *     AleEdgeIFsCacheAction @ 0x1C0061D30 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C0061E24 (AleEdgeIFsFlushCache.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0061EAC (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpRestructureHashtable @ 0x1C00729BC (WfpRestructureHashtable.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0142C94 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10)
{
  char v12; // r15
  __int64 v13; // rsi
  char *v14; // r13
  int v15; // edx
  _DWORD *v16; // rcx
  __int64 v17; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *v18; // rax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // r8d
  __int64 v20; // r9
  const IN6_ADDR *v21; // rcx
  int v22; // ecx
  __int64 v23; // r12
  __int64 v24; // r11
  int v25; // r10d
  __int64 v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int16 v30; // r12
  int v31; // eax
  unsigned int v32; // esi
  bool v33; // al
  __int64 v35; // rax
  __int64 v36; // rcx
  char v37; // r10
  unsigned __int8 v38; // r11
  __int64 v39; // rsi
  __int64 v40; // r11
  int v41; // r10d
  __int64 v42; // r8
  int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r9
  __int64 v47; // rdx
  int v48; // [rsp+30h] [rbp-108h]
  __int64 v49; // [rsp+50h] [rbp-E8h]
  __int64 v50; // [rsp+98h] [rbp-A0h]
  SCOPE_ID ScopeId; // [rsp+C0h] [rbp-78h] BYREF
  unsigned __int16 v54; // [rsp+C4h] [rbp-74h]
  int v55; // [rsp+C8h] [rbp-70h]
  __int64 v56; // [rsp+D0h] [rbp-68h]
  _DWORD v57[7]; // [rsp+D8h] [rbp-60h] BYREF
  char v58; // [rsp+F4h] [rbp-44h]
  int v59; // [rsp+F8h] [rbp-40h]
  _QWORD v60[7]; // [rsp+100h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+138h] [rbp+0h] BYREF
  __int128 v62; // [rsp+150h] [rbp+18h] BYREF

  v54 = a2;
  memset(v60, 0, sizeof(v60));
  if ( !a9 )
  {
    v57[0] = 4097;
    if ( a5 )
      v39 = *(_QWORD *)(a5 + 8);
    else
      v39 = *(_QWORD *)(a6 + 48);
    v40 = 0LL;
    if ( a5 )
    {
      v41 = *(_DWORD *)(a5 + 64);
    }
    else
    {
      v40 = *(_QWORD *)(a6 + 24);
      v41 = *(_DWORD *)(a6 + 40);
    }
    if ( a5 )
      v42 = *(_QWORD *)(a5 + 56);
    else
      v42 = *(_QWORD *)(a6 + 32);
    if ( a5 )
      v43 = *(_DWORD *)(a5 + 48) - a7;
    else
      v43 = 0;
    if ( a5 )
      v44 = *(_QWORD *)(a5 + 24);
    else
      v44 = *(_QWORD *)(a6 + 8);
    if ( a5 )
      v45 = *(_QWORD *)(a5 + 32);
    else
      v45 = *(_QWORD *)a6;
    WfpAleReauthorizeConnection(
      a1,
      a2,
      a1,
      1,
      v45,
      a3,
      6,
      v44,
      a4,
      v49,
      0LL,
      v43,
      a7,
      v42,
      v41,
      0,
      a5 != 0,
      v40,
      v39,
      0LL,
      0LL,
      (__int64)v57);
    return a10 != 2 ? 3 : 0;
  }
  v12 = 1;
  v55 = a9 & 1;
  if ( (a9 & 1) != 0 )
    AleEdgeIFsFlushCache(a1 + 272, a1, a8);
  if ( a1 )
  {
    v13 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v14 = (char *)endpointHandleTable + v13;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v13 + 64), &LockHandle);
    v15 = 0;
    if ( *((int *)v14 + 18) >= 0 )
    {
      v16 = v14 + 128;
      do
      {
        while ( *v16 )
          ;
        ++v15;
        v16 += 16;
      }
      while ( v15 <= *((_DWORD *)v14 + 18) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(a1 + 496),
            *(_QWORD *)((char *)endpointHandleTable + v13 + 424),
            0LL) )
    {
      *(_QWORD *)((char *)endpointHandleTable + v13 + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v13 + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 472));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v13 + 384));
      v56 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = *(_QWORD *)(a1 + 496);
  }
  else
  {
    v17 = 0LL;
  }
  v60[0] = v17;
  if ( a6 )
  {
    v18 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 **)(a6 + 56);
    if ( v18 )
    {
      v19 = v18[2];
      ScopeId.0 = v19;
      if ( !*(_DWORD *)&v19 )
      {
LABEL_27:
        LODWORD(v60[1]) = v19;
        goto LABEL_28;
      }
      v20 = *(_QWORD *)(a6 + 8);
      if ( a2 != 23 )
      {
        IN4_UNCANONICALIZE_SCOPE_ID(*(const IN_ADDR **)(a6 + 8), &ScopeId);
        v19 = ScopeId.0;
        goto LABEL_27;
      }
      if ( *(_BYTE *)v20 == 0xFF )
      {
        v22 = *(_BYTE *)(v20 + 1) & 0xF;
      }
      else
      {
        v21 = *(const IN6_ADDR **)(a6 + 8);
        if ( (v20 & 1) != 0 )
        {
          v21 = (const IN6_ADDR *)&v62;
          v62 = *(_OWORD *)v20;
        }
        if ( v21->u.Byte[0] == 0xFE && (v21->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v21) )
        {
          v22 = 2;
        }
        else if ( v37 == -2 && (v38 & *(_BYTE *)(v36 + 1)) == v38 )
        {
          v22 = 5;
        }
        else
        {
          v22 = 14;
        }
      }
      if ( !*(_WORD *)v20
        && !*(_WORD *)(v20 + 2)
        && !*(_WORD *)(v20 + 4)
        && !*(_WORD *)(v20 + 6)
        && !*(_WORD *)(v20 + 8)
        && !*(_WORD *)(v20 + 10)
        && !*(_WORD *)(v20 + 12)
        && *(_WORD *)(v20 + 14) == 256
        || v22 == 14 )
      {
        v19 = 0;
        ScopeId.0 = 0;
      }
      if ( *(unsigned int *)&v19 >> 28 != v22 )
        goto LABEL_27;
      v19 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)(*(_DWORD *)&v19 & 0xFFFFFFF);
    }
    else
    {
      v19 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a6 + 64);
    }
    ScopeId.0 = v19;
    goto LABEL_27;
  }
LABEL_28:
  if ( a5 )
    v23 = *(_QWORD *)(a5 + 8);
  else
    v23 = *(_QWORD *)(a6 + 48);
  v24 = 0LL;
  if ( a5 )
  {
    v25 = *(_DWORD *)(a5 + 64);
  }
  else
  {
    v24 = *(_QWORD *)(a6 + 24);
    v25 = *(_DWORD *)(a6 + 40);
  }
  if ( a5 )
    v26 = *(_QWORD *)(a5 + 56);
  else
    v26 = *(_QWORD *)(a6 + 32);
  if ( a5 )
    v27 = *(_DWORD *)(a5 + 48) - a7;
  else
    v27 = 0;
  if ( a5 )
    v28 = *(_QWORD *)(a5 + 24);
  else
    v28 = *(_QWORD *)(a6 + 8);
  if ( a5 )
    v29 = *(_QWORD *)(a5 + 32);
  else
    v29 = *(_QWORD *)a6;
  v50 = v23;
  v30 = v54;
  v31 = WfpAleReauthorizeConnection(
          a1,
          v54,
          a1,
          0,
          v29,
          a3,
          6,
          v28,
          a4,
          v49,
          0LL,
          v27,
          a7,
          v26,
          v25,
          a9,
          a5 != 0,
          v24,
          v50,
          v60,
          0LL,
          (__int64)v57);
  if ( v55 )
    *(_DWORD *)(a1 + 376) = a8;
  if ( v31 < 0 )
  {
    if ( (v59 & 0x20000000) == 0 || (v32 = 3, !a5) )
      v32 = 0;
    if ( (v58 & 1) != 0 )
      v32 = 2;
  }
  else
  {
    v32 = 1;
  }
  v33 = (a9 & 8) != 0 && (a9 & 6) == 0;
  if ( v32 == 2 )
  {
    if ( !v33 )
      return v32;
    goto LABEL_48;
  }
  if ( v33 )
  {
LABEL_48:
    if ( (!v32 || v32 == 3)
      && (((*(_DWORD *)(a1 + 32) & 0x820) == 32) & !_bittest((const signed __int32 *)(a1 + 32), 0xFu)) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
      if ( a5 )
        v46 = *(_QWORD *)(a5 + 24);
      else
        v46 = *(_QWORD *)(a6 + 8);
      if ( a5 )
        v47 = *(_QWORD *)(a5 + 32);
      else
        v47 = *(_QWORD *)a6;
      AleRequestTcpConnectionAbort(v30, v47, a3, v46, *(_DWORD *)(a1 + 28), a4);
    }
    return v32;
  }
  if ( a5 )
    v35 = *(_QWORD *)(a5 + 56);
  else
    v35 = *(_QWORD *)(a6 + 32);
  if ( v32 != 1 )
    v12 = (v32 != 0) + 2;
  LOBYTE(v48) = v12;
  AleEdgeIFsCacheAction(a1 + 272, a1, *(_QWORD *)(v35 + 16), a5 != 0, ((*(_DWORD *)(a1 + 32) >> 20) & 1) == 0, v48, a8);
  return v32;
}
