/*
 * XREFs of TcpCovetNetBufferList @ 0x140010C00
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 * Callees:
 *     TcpBuildMdlChain @ 0x1400F76F0 (TcpBuildMdlChain.c)
 *     TcpDestroyMdlChain @ 0x1400F7860 (TcpDestroyMdlChain.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, _QWORD *a4, __int64 *a5, _QWORD *a6)
{
  unsigned int LockArray_high; // edx
  _QWORD *v10; // rcx
  int v11; // r14d
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  void (__fastcall *v15)(__int64, __int128 *, __int64, _QWORD); // r15
  bool v16; // zf
  __int64 *v17; // rax
  _DWORD *v18; // rdx
  __int64 v19; // rax
  _DWORD *v20; // r8
  __int64 v21; // rcx
  int v22; // eax
  struct _KPROCESS *v23; // rcx
  unsigned int ProcessId; // eax
  int v25; // ecx
  __int64 v26; // r8
  int v27; // ecx
  __int128 *v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // edx
  __int64 result; // rax
  int v32; // r9d
  unsigned int v33; // eax
  int v34; // eax
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // r15
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // [rsp+30h] [rbp-D8h]
  int v45; // [rsp+30h] [rbp-D8h]
  int v46; // [rsp+48h] [rbp-C0h]
  unsigned int v47; // [rsp+4Ch] [rbp-BCh]
  int v48; // [rsp+50h] [rbp-B8h] BYREF
  int v49; // [rsp+54h] [rbp-B4h]
  __int64 v50; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v53; // [rsp+70h] [rbp-98h]
  _DWORD *v54; // [rsp+78h] [rbp-90h]
  __int64 v55; // [rsp+80h] [rbp-88h] BYREF
  __int64 v56; // [rsp+88h] [rbp-80h] BYREF
  __int64 v57; // [rsp+90h] [rbp-78h]
  __int64 *v58; // [rsp+98h] [rbp-70h]
  _OWORD v59[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v60; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v61; // [rsp+D0h] [rbp-38h]
  _BYTE v62[20]; // [rsp+E0h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a6;
  v11 = 4032;
  if ( TcpAllocHooksDispatch )
    v11 = 4096;
  v58 = a3;
  v12 = 0LL;
  v57 = (__int64)a6;
  v47 = LockArray_high;
  while ( 1 )
  {
    if ( (*(_DWORD *)(*a2 + 136) & 0x10000000) != 0 )
    {
      v12 = *a2;
      goto LABEL_18;
    }
    if ( v10 && !*v10 )
      *v10 = v12;
    if ( !TcpAllocHooksDispatch )
    {
      v13 = NetioAllocateAndReferenceCopyNetBufferListEx(*a2, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
      v12 = v13;
      if ( !v13 )
        goto LABEL_30;
      v14 = v13;
      goto LABEL_9;
    }
    v36 = *a2;
    v37 = *(_QWORD *)(a1 + 848);
    v50 = 0LL;
    v38 = TcpBuildMdlChain(*(unsigned int *)(*(_QWORD *)(v36 + 8) + 24LL), &v50, LockArray_high, v37);
    v39 = v38;
    if ( !v38 )
      goto LABEL_30;
    v56 = *(_QWORD *)(*(_QWORD *)(*a2 + 8) + 8LL);
    LODWORD(v51) = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 16LL);
    v55 = v38;
    v48 = 0;
    v52 = 0LL;
    LOBYTE(v44) = 0;
    RtlCopyMdlToMdlIndirect(&v56, &v51, &v55, &v48, *(unsigned int *)(*(_QWORD *)(*a2 + 8) + 24LL), v44, &v52);
    if ( v52 != *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 24LL) )
      break;
    v40 = v48;
    LOBYTE(v45) = 0;
    if ( !v48 )
      v40 = v11;
    *(_DWORD *)(v50 + 40) = v40;
    v41 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpDelayedDeliveryCompletionRoutine,
            0LL,
            v39,
            0LL,
            *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 24LL),
            v45);
    v12 = v41;
    if ( !v41 )
      break;
    v42 = *(_QWORD *)(v41 + 8);
    v43 = v50;
    *(_QWORD *)(v42 + 80) = 0LL;
    v14 = v12;
    *(_DWORD *)(v12 + 136) |= 0x10000000u;
    *(_QWORD *)(v12 + 112) = v43;
LABEL_9:
    NetioCopyNetBufferListInformation(v14, *a2);
    v15 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
    if ( qword_140236468 )
    {
      memset(v59, 0, 28);
      v60 = 0LL;
      v61 = 0LL;
      memset(v62, 0, sizeof(v62));
      v16 = *(_WORD *)(a1 + 818) == 2;
      v46 = *(_DWORD *)(a1 + 116);
      v17 = *(__int64 **)(a1 + 32);
      v18 = (_DWORD *)v17[2];
      v19 = *v17;
      v53 = v18;
      v20 = **(_DWORD ***)(v19 + 16);
      v21 = *(_QWORD *)(*a2 + 8);
      v54 = v20;
      v22 = *(_DWORD *)(v21 + 24);
      v23 = *(struct _KPROCESS **)(a1 + 848);
      v49 = v22;
      if ( v16 )
      {
        if ( v23 )
        {
          ProcessId = (unsigned int)PsGetProcessId(v23);
          v18 = v53;
          v20 = v54;
          LODWORD(v59[0]) = ProcessId;
          v22 = v49;
        }
        v25 = *v20;
        v26 = 28LL;
        HIDWORD(v59[0]) = v25;
        v27 = *v18;
        v28 = v59;
        DWORD2(v59[0]) = v27;
        LOWORD(v59[1]) = HIWORD(v46);
        WORD1(v59[1]) = v46;
        v29 = 1554LL;
        DWORD1(v59[0]) = v22;
        *(_QWORD *)((char *)&v59[1] + 4) = 0LL;
      }
      else
      {
        v32 = 1554;
        if ( dword_140236190 == 6 )
          v32 = 1570;
        LODWORD(v50) = v32;
        if ( v23 )
        {
          v33 = (unsigned int)PsGetProcessId(v23);
          v18 = v53;
          v20 = v54;
          LODWORD(v60) = v33;
          v22 = v49;
        }
        DWORD1(v60) = v22;
        DWORD2(v61) = *v20;
        DWORD2(v60) = *v18;
        HIDWORD(v61) = v20[1];
        HIDWORD(v60) = v18[1];
        *(_DWORD *)v62 = v20[2];
        LODWORD(v61) = v18[2];
        v34 = v20[3];
        v26 = 52LL;
        *(_WORD *)&v62[10] = v46;
        *(_DWORD *)&v62[4] = v34;
        v35 = v18[3];
        v28 = &v60;
        *(_WORD *)&v62[8] = HIWORD(v46);
        v29 = (unsigned int)v50;
        DWORD1(v61) = v35;
        *(_QWORD *)&v62[12] = 0LL;
      }
      v15(v29, v28, v26, 0LL);
    }
    v30 = *(_DWORD *)(v12 + 136) | 0x80000000;
    if ( *(int *)(*a2 + 136) >= 0 )
      v30 = *(_DWORD *)(v12 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v12 + 136) = v30;
    LockArray_high = v47;
    *(_QWORD *)v12 = *(_QWORD *)*a2;
    v10 = (_QWORD *)v57;
    *a4 = *a2;
    a4 = (_QWORD *)*a2;
    *a5 = *a2;
    *a2 = v12;
LABEL_18:
    if ( !*(_QWORD *)v12 )
    {
      result = 0LL;
      *v58 = v12;
      goto LABEL_20;
    }
    a2 = (__int64 *)v12;
  }
  TcpDestroyMdlChain(v39, v47);
LABEL_30:
  result = 3221225495LL;
LABEL_20:
  if ( *a5 )
    *(_QWORD *)*a5 = 0LL;
  return result;
}
