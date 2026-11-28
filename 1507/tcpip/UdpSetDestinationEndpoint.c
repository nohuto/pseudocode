/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C00929FC
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0032884 (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C0131CD0 (UDPConnectRedirectCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022CD8 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C004C26C (IN6_IS_ADDR_V4MAPPED.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int16 *a4, unsigned __int8 a5)
{
  __int64 v5; // r14
  __int64 v7; // r13
  int v8; // r12d
  _QWORD *v9; // r15
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int16 v14; // r12
  __int64 v15; // rcx
  char v16; // al
  _QWORD *v17; // rax
  char v18; // al
  __int64 *v19; // r8
  _DWORD *v20; // r10
  __int64 v21; // r11
  __int64 v22; // r9
  int v23; // r12d
  __int16 v24; // ax
  __int16 *v25; // rax
  __int64 v26; // r13
  __int64 v27; // r12
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rbx
  __int64 result; // rax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r13
  __int64 v37; // rbx
  _QWORD *v38; // rcx
  BOOLEAN v39; // al
  unsigned int v40; // ebx
  __int16 v41; // r8
  __int16 *v42; // rbx
  __int64 v43; // rax
  __int16 *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  unsigned __int8 v47; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v48; // [rsp+22h] [rbp-DEh]
  __int64 v50; // [rsp+28h] [rbp-D8h]
  __int64 v51; // [rsp+28h] [rbp-D8h]
  __int16 *v52; // [rsp+30h] [rbp-D0h]
  _DWORD *v53; // [rsp+38h] [rbp-C8h]
  __int64 v54; // [rsp+40h] [rbp-C0h]
  __int64 v55; // [rsp+40h] [rbp-C0h]
  __int64 v56; // [rsp+48h] [rbp-B8h]
  int v57; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v59[2]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v60[6]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v61[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v62[6]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v63[6]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v64[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+1E0h] [rbp+E0h] BYREF
  _QWORD v67[16]; // [rsp+200h] [rbp+100h] BYREF

  v5 = 0LL;
  v7 = 0LL;
  v8 = 0;
  v9 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  v12 = *(_DWORD *)(a3 + 20);
  if ( (v12 & 1) == 0 )
  {
    v40 = -1073741255;
LABEL_67:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v40;
  }
  if ( (v12 & 0x2000) != 0 )
  {
    v40 = -1073741811;
    goto LABEL_67;
  }
  if ( !a4 )
  {
    v32 = *(_QWORD *)(a3 + 104);
    v47 = 0;
    v48 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_34:
    v51 = 0LL;
    memset(v67, 0, 120);
    if ( v7 )
    {
      memset(&v60[1], 0, 0x20uLL);
      v60[0] = v7;
      v60[2] = v67;
      v60[1] = 0LL;
      v60[4] = *(_QWORD *)(a3 + 64);
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v32 + 48) + 88LL))(v60);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &v66);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    if ( v7 )
    {
      v34 = *(unsigned __int16 *)(a3 + 120);
      v51 = *(_QWORD *)(a3 + 256);
      *(_DWORD *)(a3 + 252) = HIDWORD(v67[13]);
      *(_QWORD *)(a3 + 256) = v67[12];
      *(_DWORD *)(a3 + 248) = *(_DWORD *)(v7 + 12) ^ (*((__int64 (__fastcall **)(_QWORD, __int64, _QWORD))UdpRssHash + 1))(
                                                       *(unsigned __int16 *)(v32 + 24),
                                                       v34,
                                                       v48);
    }
    v35 = *(_QWORD *)(a3 + 240);
    *(_QWORD *)(a3 + 240) = v7;
    v36 = *(_QWORD *)(a3 + 264);
    *(_QWORD *)(a3 + 264) = v32;
    v55 = v35;
    if ( v5 && v5 != *(_QWORD *)(a3 + 96) )
      v5 = _InterlockedExchange64((volatile __int64 *)(a3 + 96), v5);
    *(_WORD *)(a3 + 232) = v48;
    *(_DWORD *)(a3 + 20) ^= (*(_DWORD *)(a3 + 20) ^ (v47 << 11)) & 0x800;
    KeReleaseInStackQueuedSpinLock(&v66);
    if ( v51 )
      (*(void (**)(void))(*(_QWORD *)(v32 + 48) + 160LL))();
    if ( v55 )
    {
      v59[0] = v55;
      v46 = *(_QWORD *)(v36 + 48);
      v59[1] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v46 + 80))(v59);
      if ( v36 != *(_QWORD *)(a3 + 104) )
        InetDereferenceAf(v36);
    }
    if ( !v5 )
      goto LABEL_49;
    v37 = *(_QWORD *)(a3 + 104);
    memset(&v62[1], 0, 0x28uLL);
    v38 = v62;
    v62[0] = *(_QWORD *)(v37 + 40);
    v62[3] = v5;
    goto LABEL_48;
  }
  v13 = *(_QWORD *)(a3 + 96);
  v14 = a4[1];
  v48 = v14;
  if ( v13 )
  {
    if ( *(_DWORD *)(v13 + 24) == 1 )
    {
      v15 = *(_QWORD *)(a3 + 104);
      v65 = *(_QWORD *)(a3 + 96);
      v64[0] = *(_QWORD *)(v15 + 40);
      v16 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v15 + 48) + 192LL))(v64);
      v5 = v65 & -(__int64)(v16 != 0);
      if ( !v5 )
      {
        v40 = -1073741503;
        goto LABEL_67;
      }
    }
  }
  v17 = (_QWORD *)FsbAllocate(UdpJoinPathContextPool);
  v9 = v17;
  if ( !v17 )
  {
    v40 = -1073741670;
    goto LABEL_67;
  }
  memset(v17, 0, 0x50uLL);
  v9[3] = a1;
  v47 = a5;
  v18 = *((_BYTE *)v9 + 64);
  v9[1] = a3;
  *((_DWORD *)v9 + 4) = 259;
  *((_WORD *)v9 + 24) = v14;
  v9[7] = v5;
  *((_BYTE *)v9 + 64) = v18 & 0xFD | (2 * (a5 & 1 | 2));
  v9[4] = a2;
  *(_DWORD *)(a3 + 20) |= 0x2000u;
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v19 = (__int64 *)(a3 + 184);
  v20 = *(_DWORD **)(a3 + 72);
  v21 = *(_QWORD *)(a3 + 32);
  v22 = *(_QWORD *)(a3 + 104);
  v23 = (*(unsigned __int8 *)(a3 + 20) >> 5) & 1;
  v54 = *(_QWORD *)(a3 + 64);
  v24 = *(_WORD *)(a3 + 124);
  v56 = v21;
  v50 = v22;
  v53 = v20;
  v52 = 0LL;
  if ( !v20 )
  {
    v8 = -1073741808;
    goto LABEL_32;
  }
  if ( v24 && (*(_BYTE *)(a3 + 20) & 0x20) == 0 )
  {
    if ( v24 != *a4
      || v24 == 23 && (*a4 != 23 ? (v39 = 0) : (v39 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 4))), v39) )
    {
      v9[5] = 0LL;
    }
    else
    {
      v9[5] = v22;
    }
    v25 = a4 + 4;
    if ( *a4 != 23 )
      v25 = a4 + 2;
    v52 = v25;
    goto LABEL_19;
  }
  v41 = *a4;
  if ( *a4 == 23 && (v42 = a4 + 4, IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a4 + 4))) )
  {
    if ( (_BYTE)v23 )
    {
      v9[5] = v22;
    }
    else
    {
      v43 = InetFindAndReferenceAf((__int64)&UdpInetTransport, 2u);
      v22 = v50;
      v20 = v53;
      v21 = v56;
      v9[5] = v43;
    }
    if ( *a4 != 23 )
      v42 = a4 + 2;
    v44 = v42 + 6;
  }
  else
  {
    if ( (_BYTE)v23 || *(_WORD *)(v22 + 24) != v41 )
    {
      v9[5] = 0LL;
      goto LABEL_83;
    }
    v9[5] = v22;
    v44 = a4 + 4;
    if ( *a4 != 23 )
      v44 = a4 + 2;
  }
  v52 = v44;
LABEL_83:
  v19 = (__int64 *)(a3 + 184);
LABEL_19:
  v26 = v9[5];
  if ( !v26 )
  {
    v7 = 0LL;
    v8 = -1073741305;
    goto LABEL_32;
  }
  v57 = *v20;
  if ( (_BYTE)v23 || v22 != v26 )
    v53 = 0LL;
  if ( !v19 )
    goto LABEL_88;
  if ( v21 == v26 )
  {
    v27 = *v19;
    goto LABEL_25;
  }
  if ( v26 == v19[3] )
    v27 = v19[2];
  else
LABEL_88:
    v27 = 0LL;
LABEL_25:
  if ( *a4 == 23 )
    v28 = *((_DWORD *)a4 + 6);
  else
    v28 = 0;
  memset(v61, 0, 152);
  v61[8] = v52;
  v61[2] = v27;
  LODWORD(v61[3]) = 0;
  v61[4] = 0LL;
  LODWORD(v61[7]) = v28;
  if ( v53 )
    v61[0] = v53;
  else
    LODWORD(v61[1]) = v57;
  if ( v5 )
  {
    v61[9] = v5;
  }
  else
  {
    v61[11] = 0LL;
    LODWORD(v61[10]) = 0;
  }
  v29 = *(_QWORD *)(v26 + 40);
  v61[16] = v54;
  v30 = *(_QWORD *)(v26 + 48);
  v61[17] = v9;
  v31 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v30 + 72))(v29, v61);
  v7 = v61[15];
  v8 = v31;
  if ( v31 < 0 )
  {
    v45 = v9[5];
    if ( v45 != v50 )
      InetDereferenceAf(v45);
  }
LABEL_32:
  v32 = v9[5];
  result = 259LL;
  if ( v8 == 259 )
    return result;
  if ( v8 >= 0 )
    goto LABEL_34;
  if ( v5 )
  {
    v37 = *(_QWORD *)(a3 + 104);
    memset(&v63[1], 0, 0x28uLL);
    v38 = v63;
    v63[0] = *(_QWORD *)(v37 + 40);
    v63[3] = v5;
LABEL_48:
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v37 + 48) + 184LL))(v38);
  }
LABEL_49:
  if ( a4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    *(_DWORD *)(a3 + 20) &= ~0x2000u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FsbFree(v9);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a3 + 160);
      }
      else
      {
        *(_QWORD *)(a3 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a3 + 160));
      }
    }
  }
  return (unsigned int)v8;
}
