/*
 * XREFs of TcpCovetNetBufferList
 * Callers:
 *     TcpDeliverInput
 *     TcpInspectReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     TcpBuildMdlChain
 *     TcpDestroyMdlChain
 */

__int64 __fastcall TcpCovetNetBufferList(__int64 a1, __int64 *a2, __int64 *a3, _QWORD *a4, __int64 *a5, _QWORD *a6)
{
  int LockArray_high; // edx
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
  _KPROCESS *v23; // rcx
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
  _QWORD *v38; // rax
  _QWORD *v39; // r15
  int v40; // eax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // [rsp+28h] [rbp-E0h]
  __int64 v45; // [rsp+30h] [rbp-D8h]
  __int64 v46; // [rsp+30h] [rbp-D8h]
  int v47; // [rsp+48h] [rbp-C0h]
  int v48; // [rsp+4Ch] [rbp-BCh]
  int v49; // [rsp+50h] [rbp-B8h] BYREF
  int v50; // [rsp+54h] [rbp-B4h]
  __int64 v51; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD *v54; // [rsp+70h] [rbp-98h]
  _DWORD *v55; // [rsp+78h] [rbp-90h]
  _QWORD *v56; // [rsp+80h] [rbp-88h] BYREF
  __int64 v57; // [rsp+88h] [rbp-80h] BYREF
  __int64 v58; // [rsp+90h] [rbp-78h]
  __int64 *v59; // [rsp+98h] [rbp-70h]
  _OWORD v60[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v61; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v62; // [rsp+D0h] [rbp-38h]
  _BYTE v63[20]; // [rsp+E0h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a6;
  v11 = 4032;
  if ( TcpAllocHooksDispatch )
  {
    v11 = 4096;
  }
  v59 = a3;
  v12 = 0LL;
  v58 = (__int64)a6;
  v48 = LockArray_high;
  while ( 1 )
  {
    if ( (*(_DWORD *)(*a2 + 136) & 0x10000000) != 0 )
    {
      v12 = *a2;
      goto LABEL_18;
    }
    if ( v10 && !*v10 )
    {
      *v10 = v12;
    }
    if ( !TcpAllocHooksDispatch )
    {
      v13 = NetioAllocateAndReferenceCopyNetBufferListEx(*a2, NetioCompleteCopyNetBufferListChain, 0LL, 0LL);
      v12 = v13;
      if ( !v13 )
      {
        goto LABEL_30;
      }
      v14 = v13;
      goto LABEL_9;
    }
    v36 = *a2;
    v37 = *(_QWORD *)(a1 + 848);
    v51 = 0LL;
    v38 = TcpBuildMdlChain(*(_DWORD *)(*(_QWORD *)(v36 + 8) + 24LL), &v51, LockArray_high, v37);
    v39 = v38;
    if ( !v38 )
    {
      goto LABEL_30;
    }
    v57 = *(_QWORD *)(*(_QWORD *)(*a2 + 8) + 8LL);
    LODWORD(v52) = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 16LL);
    v56 = v38;
    v49 = 0;
    v53 = 0LL;
    LOBYTE(v45) = 0;
    RtlCopyMdlToMdlIndirect(
      (__int64)&v57,
      (__int64)&v52,
      (__int64)&v56,
      (__int64)&v49,
      *(unsigned int *)(*(_QWORD *)(*a2 + 8) + 24LL),
      v45,
      (__int64)&v53);
    if ( v53 != *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 24LL) )
    {
      break;
    }
    v40 = v49;
    LOBYTE(v46) = 0;
    if ( !v49 )
    {
      v40 = v11;
    }
    *(_DWORD *)(v51 + 40) = v40;
    LODWORD(v44) = *(_DWORD *)(*(_QWORD *)(*a2 + 8) + 24LL);
    v41 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            (__int64)TcpDelayedDeliveryCompletionRoutine,
            0LL,
            (__int64)v39,
            0LL,
            v44,
            v46);
    v12 = v41;
    if ( !v41 )
    {
      break;
    }
    v42 = *(_QWORD *)(v41 + 8);
    v43 = v51;
    *(_QWORD *)(v42 + 80) = 0LL;
    v14 = v12;
    *(_DWORD *)(v12 + 136) |= 0x10000000u;
    *(_QWORD *)(v12 + 112) = v43;
LABEL_9:
    NetioCopyNetBufferListInformation(v14);
    v15 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
    if ( qword_140236468 )
    {
      memset(v60, 0, 28);
      v61 = 0LL;
      v62 = 0LL;
      memset(v63, 0, sizeof(v63));
      v16 = *(_WORD *)(a1 + 818) == 2;
      v47 = *(_DWORD *)(a1 + 116);
      v17 = *(__int64 **)(a1 + 32);
      v18 = (_DWORD *)v17[2];
      v19 = *v17;
      v54 = v18;
      v20 = **(_DWORD ***)(v19 + 16);
      v21 = *(_QWORD *)(*a2 + 8);
      v55 = v20;
      v22 = *(_DWORD *)(v21 + 24);
      v23 = *(_KPROCESS **)(a1 + 848);
      v50 = v22;
      if ( v16 )
      {
        if ( v23 )
        {
          ProcessId = (unsigned int)PsGetProcessId(v23);
          v18 = v54;
          v20 = v55;
          LODWORD(v60[0]) = ProcessId;
          v22 = v50;
        }
        v25 = *v20;
        v26 = 28LL;
        HIDWORD(v60[0]) = v25;
        v27 = *v18;
        v28 = v60;
        DWORD2(v60[0]) = v27;
        LOWORD(v60[1]) = HIWORD(v47);
        WORD1(v60[1]) = v47;
        v29 = 1554LL;
        DWORD1(v60[0]) = v22;
        *(_QWORD *)((char *)&v60[1] + 4) = 0LL;
      }
      else
      {
        v32 = 1554;
        if ( dword_140236190 == 6 )
        {
          v32 = 1570;
        }
        LODWORD(v51) = v32;
        if ( v23 )
        {
          v33 = (unsigned int)PsGetProcessId(v23);
          v18 = v54;
          v20 = v55;
          LODWORD(v61) = v33;
          v22 = v50;
        }
        DWORD1(v61) = v22;
        DWORD2(v62) = *v20;
        DWORD2(v61) = *v18;
        HIDWORD(v62) = v20[1];
        HIDWORD(v61) = v18[1];
        *(_DWORD *)v63 = v20[2];
        LODWORD(v62) = v18[2];
        v34 = v20[3];
        v26 = 52LL;
        *(_WORD *)&v63[10] = v47;
        *(_DWORD *)&v63[4] = v34;
        v35 = v18[3];
        v28 = &v61;
        *(_WORD *)&v63[8] = HIWORD(v47);
        v29 = (unsigned int)v51;
        DWORD1(v62) = v35;
        *(_QWORD *)&v63[12] = 0LL;
      }
      v15(v29, v28, v26, 0LL);
    }
    v30 = *(_DWORD *)(v12 + 136) | 0x80000000;
    if ( *(int *)(*a2 + 136) >= 0 )
    {
      v30 = *(_DWORD *)(v12 + 136) & 0x7FFFFFFF;
    }
    *(_DWORD *)(v12 + 136) = v30;
    LockArray_high = v48;
    *(_QWORD *)v12 = *(_QWORD *)*a2;
    v10 = (_QWORD *)v58;
    *a4 = *a2;
    a4 = (_QWORD *)*a2;
    *a5 = *a2;
    *a2 = v12;
LABEL_18:
    if ( !*(_QWORD *)v12 )
    {
      result = 0LL;
      *v59 = v12;
      goto LABEL_20;
    }
    a2 = (__int64 *)v12;
  }
  TcpDestroyMdlChain(v39, v48);
LABEL_30:
  result = 3221225495LL;
LABEL_20:
  if ( *a5 )
  {
    *(_QWORD *)*a5 = 0LL;
  }
  return result;
}
