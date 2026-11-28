/*
 * XREFs of RawDeliverDatagrams @ 0x140005790
 * Callers:
 *     RawReceiveDatagrams @ 0x1400050D0 (RawReceiveDatagrams.c)
 * Callees:
 *     RawEndMessageIndication @ 0x1400060C4 (RawEndMessageIndication.c)
 *     RawBeginDelivery @ 0x140006170 (RawBeginDelivery.c)
 *     RawReceiveFilterUnderprivilegedDatagram @ 0x1400061D0 (RawReceiveFilterUnderprivilegedDatagram.c)
 *     RawLogPacketDiscard @ 0x1400064DC (RawLogPacketDiscard.c)
 *     InetReferencePathAf @ 0x140056470 (InetReferencePathAf.c)
 *     InetLeavePathAf @ 0x1400594C0 (InetLeavePathAf.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RawSegmentUro @ 0x1400750D0 (RawSegmentUro.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1400A2940 (IpNlpFilterDatagramBySessionInformation.c)
 *     RawCreateMessageIndication @ 0x1400C5100 (RawCreateMessageIndication.c)
 *     InetInspectReceiveDatagram @ 0x1400C5BF0 (InetInspectReceiveDatagram.c)
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x1400CA4A0 (INET_UNALIGNED_ADDR_EQUAL.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v7; // r14d
  int v8; // r15d
  __int64 v9; // r13
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD); // r9
  __int64 v13; // rax
  _QWORD *v14; // r12
  __int64 (__fastcall *v15)(_QWORD *); // rax
  int v16; // eax
  int v17; // r14d
  unsigned __int16 v18; // r15
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdi
  void *v22; // rcx
  int v23; // edx
  __int64 v24; // rax
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 *result; // rax
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 (__fastcall *v30)(_QWORD); // rax
  int v31; // eax
  int v32; // r14d
  __int16 v33; // cx
  __int64 v34; // r8
  int v35; // eax
  void **v36; // r12
  __int16 v37; // si
  _QWORD *v38; // r14
  __int64 MessageIndication; // rax
  __int64 v40; // rdx
  bool v41; // zf
  __int64 v42; // r12
  void **v43; // r14
  unsigned __int16 v44; // r15
  _QWORD *v45; // rsi
  __int64 v46; // rax
  __int64 v47; // rdx
  int v48; // [rsp+20h] [rbp-138h]
  int v49; // [rsp+28h] [rbp-130h]
  unsigned int v50; // [rsp+60h] [rbp-F8h]
  __int64 v51; // [rsp+68h] [rbp-F0h]
  int v52; // [rsp+70h] [rbp-E8h]
  int v53; // [rsp+70h] [rbp-E8h]
  unsigned __int16 v54; // [rsp+74h] [rbp-E4h]
  unsigned int v55; // [rsp+78h] [rbp-E0h]
  int v56; // [rsp+7Ch] [rbp-DCh]
  unsigned __int16 v57; // [rsp+7Ch] [rbp-DCh]
  _QWORD *v58; // [rsp+80h] [rbp-D8h]
  __int64 v59; // [rsp+80h] [rbp-D8h]
  int v60; // [rsp+88h] [rbp-D0h]
  int v61; // [rsp+8Ch] [rbp-CCh]
  int v62; // [rsp+90h] [rbp-C8h]
  void *v63; // [rsp+98h] [rbp-C0h] BYREF
  PVOID Entry; // [rsp+A0h] [rbp-B8h]
  __int64 v65; // [rsp+A8h] [rbp-B0h]
  void **v66; // [rsp+B0h] [rbp-A8h]
  _QWORD v67[2]; // [rsp+B8h] [rbp-A0h] BYREF
  int v68; // [rsp+C8h] [rbp-90h]
  int v69; // [rsp+CCh] [rbp-8Ch]
  __int64 v70; // [rsp+D0h] [rbp-88h]
  __int64 *v71; // [rsp+D8h] [rbp-80h]
  _QWORD v72[2]; // [rsp+E0h] [rbp-78h] BYREF
  __int128 v73; // [rsp+F0h] [rbp-68h] BYREF

  v51 = *(_QWORD *)(a3 + 32);
  v68 = *(_DWORD *)(a3 + 44);
  v66 = &v63;
  v7 = 0;
  v71 = a4;
  v8 = 0;
  v50 = 0;
  v52 = 0;
  v55 = 0;
  v73 = 0LL;
  v63 = 0LL;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v60 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v60 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v9 = 0LL;
    v60 = 0;
  }
  if ( *(_QWORD *)(a2 + 208) && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
      v10 = InetReferencePathAf(a1);
    else
      v10 = -1LL;
  }
  else
  {
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(a2 + 112);
  v65 = v10;
  if ( v11 )
    v70 = *(_QWORD *)(v11 + 16);
  else
    v70 = 0LL;
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v12 = IpNlpFilterDatagramBySessionInformation;
  if ( v10
    && (v10 == -1
     || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                            *(unsigned __int16 *)(a1 + 24),
                            *(_QWORD *)(v10 + 16),
                            *(_QWORD *)(a3 + 24),
                            IpNlpFilterDatagramBySessionInformation)) )
  {
    RawLogPacketDiscard(a1, a3, 5LL, 3758114560LL);
    v14 = (_QWORD *)(a1 + 48);
    v58 = (_QWORD *)(a1 + 48);
    goto LABEL_21;
  }
  v13 = *(_QWORD *)(a1 + 48);
  v14 = (_QWORD *)(a1 + 48);
  v67[0] = v9;
  v67[1] = a3;
  v58 = (_QWORD *)(a1 + 48);
  v15 = *(__int64 (__fastcall **)(_QWORD *))(v13 + 48);
  if ( (char *)v15 == (char *)v12 )
    v16 = IpNlpFilterDatagramBySessionInformation(v67);
  else
    v16 = v15(v67);
  v56 = v16;
  v17 = v16;
  if ( !v16 )
  {
    RawLogPacketDiscard(a1, a3, 6LL, 3758114561LL);
    v7 = 0;
    goto LABEL_21;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x400) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, a3) < 0 )
  {
    v7 = 0;
    goto LABEL_66;
  }
  if ( v17 == 1 )
  {
    if ( v70 )
    {
      v20 = v51;
      if ( (unsigned int)(*(_DWORD *)(v51 + 24) - 1) <= 1 && v70 != *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL) )
      {
        v58 = (_QWORD *)(a1 + 48);
        v7 = 0;
        goto LABEL_22;
      }
    }
  }
  v18 = 1;
  v59 = *(_QWORD *)(a3 + 8);
  LOWORD(v50) = 0;
  v55 = 0;
  if ( *(_WORD *)(v59 + 280) )
    v18 = *(_WORD *)(v59 + 280);
  v19 = InetInspectReceiveDatagram(
          a2,
          *(_QWORD *)(a2 + 88),
          *(unsigned __int16 *)(a1 + 24),
          *(unsigned int *)(a3 + 44),
          0,
          0);
  v53 = v19;
  if ( !v19 )
  {
LABEL_17:
    v8 = v18 - (unsigned __int16)v50;
    v58 = v14;
    v50 = (unsigned __int16)v50;
    v52 = v8;
    if ( v19 == 1 )
    {
      if ( v17 != 2 || *(_DWORD *)(a3 + 44) == *(_DWORD *)(a2 + 64) )
      {
        v20 = v51;
        v7 = (unsigned __int16)v50;
        v58 = v14;
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
        goto LABEL_22;
      }
      v7 = (unsigned __int16)v50;
LABEL_21:
      v20 = v51;
      goto LABEL_22;
    }
    v7 = (unsigned __int16)v50;
LABEL_66:
    v58 = v14;
    goto LABEL_21;
  }
  if ( v19 != 2 )
  {
    v55 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL);
    if ( !*(_WORD *)(v59 + 280) || (v59 = RawSegmentUro(a1, v59, *(unsigned int *)(a3 + 48))) != 0 )
    {
      v36 = &v63;
      v37 = 0;
      v38 = *(_QWORD **)(v59 + 8);
      do
      {
        MessageIndication = RawCreateMessageIndication(a1, a2, v9, v60, v59, (__int64)v38, a3);
        *v36 = (void *)MessageIndication;
        if ( MessageIndication )
        {
          v36 = (void **)MessageIndication;
          ++v37;
        }
        v38 = (_QWORD *)*v38;
      }
      while ( v38 );
      v41 = v59 == *(_QWORD *)(a3 + 8);
      v17 = v56;
      LOWORD(v50) = v37;
      v10 = v65;
      v66 = v36;
      v14 = (_QWORD *)(a1 + 48);
      if ( !v41 )
      {
        LOBYTE(v40) = 1;
        NetioDereferenceNetBufferList(v59, v40);
      }
    }
    v19 = v53;
    goto LABEL_17;
  }
  v20 = v51;
  v55 = 0;
  v7 = 0;
  v50 = 0;
  v8 = 0;
  v52 = 0;
  v58 = (_QWORD *)(a1 + 48);
LABEL_22:
  v21 = *(_QWORD *)a3;
  if ( v21 )
  {
    while ( 1 )
    {
      RawBeginDelivery(a1, v21);
      v20 = v51;
      if ( v68 != *(_DWORD *)(v21 + 44) || v51 != *(_QWORD *)(v21 + 32) )
      {
LABEL_52:
        v7 = v50;
        break;
      }
      if ( v10
        && (v10 == -1
         || !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(
                                *(unsigned __int16 *)(a1 + 24),
                                *(_QWORD *)(v10 + 16),
                                *(_QWORD *)(v21 + 24),
                                v28)) )
      {
        RawLogPacketDiscard(a1, v21, 5LL, 3758114562LL);
      }
      else
      {
        v29 = *v14;
        v72[0] = v9;
        v72[1] = v21;
        v30 = *(__int64 (__fastcall **)(_QWORD))(v29 + 48);
        if ( v30 == IpNlpFilterDatagramBySessionInformation )
          v31 = IpNlpFilterDatagramBySessionInformation(v72);
        else
          v31 = ((__int64 (__fastcall *)(_QWORD *, __int64))v30)(v72, v20);
        v61 = v31;
        v32 = v31;
        if ( v31 )
        {
          if ( (*(_DWORD *)(a2 + 24) & 0x400) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v21) >= 0 )
          {
            if ( v32 == 1 )
            {
              if ( v70 )
              {
                v20 = v51;
                if ( (unsigned int)(*(_DWORD *)(v51 + 24) - 1) <= 1 && v70 != *(_QWORD *)(*(_QWORD *)(v21 + 32) + 16LL) )
                  goto LABEL_51;
              }
            }
            v33 = 1;
            v34 = *(unsigned __int16 *)(a1 + 24);
            v67[0] = *(_QWORD *)(v21 + 8);
            v57 = 0;
            v62 = 0;
            if ( *(_WORD *)(v67[0] + 280LL) )
              v33 = *(_WORD *)(v67[0] + 280LL);
            v54 = v33;
            LOWORD(v49) = 0;
            LOWORD(v48) = 0;
            v35 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v34, *(unsigned int *)(v21 + 44), v48, v49);
            v69 = v35;
            if ( !v35 )
              goto LABEL_47;
            if ( v35 != 2 )
            {
              v62 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL) + 24LL);
              if ( !*(_WORD *)(v67[0] + 280LL)
                || (v67[0] = RawSegmentUro(a1, v67[0], *(unsigned int *)(v21 + 48))) != 0LL )
              {
                v42 = v67[0];
                v43 = v66;
                v44 = 0;
                v45 = *(_QWORD **)(v67[0] + 8LL);
                do
                {
                  v46 = RawCreateMessageIndication(a1, a2, v9, v60, v42, (__int64)v45, v21);
                  *v43 = (void *)v46;
                  if ( v46 )
                  {
                    v43 = (void **)v46;
                    ++v44;
                  }
                  v45 = (_QWORD *)*v45;
                }
                while ( v45 );
                v41 = v42 == *(_QWORD *)(v21 + 8);
                v14 = v58;
                v10 = v65;
                v57 = v44;
                v8 = v52;
                v66 = v43;
                v32 = v61;
                if ( !v41 )
                {
                  LOBYTE(v47) = 1;
                  NetioDereferenceNetBufferList(v67[0], v47);
                }
              }
LABEL_47:
              v50 += v57;
              v55 += v62;
              v8 += v54 - v57;
              v52 = v8;
              if ( v69 == 1 && (v32 != 2 || *(_DWORD *)(v21 + 44) == *(_DWORD *)(a2 + 64)) )
                *(_DWORD *)(*(_QWORD *)(v21 + 8) + 140LL) = 0;
            }
          }
        }
        else
        {
          RawLogPacketDiscard(a1, v21, 6LL, 3758114563LL);
        }
      }
      v20 = v51;
LABEL_51:
      v21 = *(_QWORD *)v21;
      if ( !v21 )
        goto LABEL_52;
    }
  }
  *v66 = 0LL;
  v22 = v63;
  if ( v63 )
  {
    v23 = *(_DWORD *)(v20 + 24);
    HIDWORD(v63) = 0;
    LODWORD(v63) = v23 == 3 ? 6 : (v23 == 4) + 4;
    v24 = *(_QWORD *)(a2 + 128);
    Entry = v22;
    (*(void (__fastcall **)(_QWORD, void **, _QWORD))(v24 + 8))(*(_QWORD *)(a2 + 136), &v63, 0LL);
    if ( Entry )
      RawEndMessageIndication(Entry);
  }
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    InetLeavePathAf(a1);
  if ( v8 || v7 )
  {
    v25 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(v25 + *(_QWORD *)(a1 + 128)) += v7;
    *(_DWORD *)(v25 + *(_QWORD *)(a1 + 128) + 12) += v8;
    v26 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)&v73 = v55;
    PsUpdateNetworkCounters(v26, &v73, 16LL);
  }
  result = v71;
  *v71 = v21;
  return result;
}
