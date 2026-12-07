/*
 * XREFs of RawDeliverDatagrams
 * Callers:
 *     RawReceiveDatagrams
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     INET_UNALIGNED_ADDR_EQUAL
 *     InetInspectReceiveDatagram
 *     InetLeavePathAf
 *     InetReferencePathAf
 *     IpNlpFilterDatagramBySessionInformation
 *     RawBeginDelivery
 *     RawCreateMessageIndication
 *     RawEndMessageIndication
 *     RawLogPacketDiscard
 *     RawReceiveFilterUnderprivilegedDatagram
 *     RawSegmentUro
 *     RtlAcquireReadLockAtDpcLevel
 */

__int64 *__fastcall RawDeliverDatagrams(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  unsigned int v7; // r14d
  int v8; // r15d
  __int64 v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *); // r9
  __int64 v14; // rax
  _QWORD *v15; // r12
  __int64 (__fastcall *v16)(__int64 *); // rax
  int v17; // eax
  int v18; // r14d
  __int16 v19; // r8
  unsigned __int16 v20; // r15
  unsigned int v21; // edx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rdi
  void *v25; // rcx
  int v26; // edx
  __int64 v27; // rax
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 *result; // rax
  __int64 v31; // rax
  __int64 (__fastcall *v32)(__int64 *); // rax
  int v33; // eax
  int v34; // r14d
  __int16 v35; // cx
  __int16 v36; // r8
  unsigned int v37; // edx
  int v38; // eax
  void **v39; // r12
  __int16 v40; // si
  _QWORD *v41; // r14
  char *MessageIndication; // rax
  __int64 v43; // rdx
  bool v44; // zf
  __int64 v45; // r12
  void **v46; // r14
  unsigned __int16 v47; // r15
  _QWORD *v48; // rsi
  char *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // [rsp+30h] [rbp-128h]
  __int64 v52; // [rsp+40h] [rbp-118h]
  unsigned int v53; // [rsp+60h] [rbp-F8h]
  __int64 v54; // [rsp+68h] [rbp-F0h]
  int v55; // [rsp+70h] [rbp-E8h]
  int v56; // [rsp+70h] [rbp-E8h]
  unsigned __int16 v57; // [rsp+74h] [rbp-E4h]
  unsigned int v58; // [rsp+78h] [rbp-E0h]
  int v59; // [rsp+7Ch] [rbp-DCh]
  unsigned __int16 v60; // [rsp+7Ch] [rbp-DCh]
  _QWORD *v61; // [rsp+80h] [rbp-D8h]
  __int64 v62; // [rsp+80h] [rbp-D8h]
  int v63; // [rsp+88h] [rbp-D0h]
  int v64; // [rsp+8Ch] [rbp-CCh]
  int v65; // [rsp+90h] [rbp-C8h]
  void *v66; // [rsp+98h] [rbp-C0h] BYREF
  PVOID Entry; // [rsp+A0h] [rbp-B8h]
  __int64 v68; // [rsp+A8h] [rbp-B0h]
  void **v69; // [rsp+B0h] [rbp-A8h]
  __int64 v70[2]; // [rsp+B8h] [rbp-A0h] BYREF
  int v71; // [rsp+C8h] [rbp-90h]
  int v72; // [rsp+CCh] [rbp-8Ch]
  __int64 v73; // [rsp+D0h] [rbp-88h]
  __int64 *v74; // [rsp+D8h] [rbp-80h]
  __int64 v75[2]; // [rsp+E0h] [rbp-78h] BYREF
  __int128 v76; // [rsp+F0h] [rbp-68h] BYREF

  v54 = *(_QWORD *)(a3 + 32);
  v71 = *(_DWORD *)(a3 + 44);
  v69 = &v66;
  v7 = 0;
  v74 = a4;
  v8 = 0;
  v53 = 0;
  v55 = 0;
  v58 = 0;
  v76 = 0LL;
  v66 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)a2);
  if ( *(_QWORD *)(a2 + 56) == a1 )
  {
    v9 = *(_QWORD *)(a2 + 168);
    v63 = *(_DWORD *)(a2 + 176);
  }
  else if ( a1 == *(_QWORD *)(a2 + 192) )
  {
    v9 = *(_QWORD *)(a2 + 184);
    v63 = *(_DWORD *)(a2 + 200);
  }
  else
  {
    v9 = 0LL;
    v63 = 0;
  }
  v10 = *(_QWORD *)(a2 + 208);
  if ( v10 && (*(_DWORD *)(a2 + 24) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(a2 + 216) == a1 )
    {
      v11 = InetReferencePathAf(a1, v10);
    }
    else
    {
      v11 = -1LL;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(_QWORD *)(a2 + 112);
  v68 = v11;
  if ( v12 )
  {
    v73 = *(_QWORD *)(v12 + 16);
  }
  else
  {
    v73 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a2 + 8));
  v13 = IpNlpFilterDatagramBySessionInformation;
  if ( v11
    && (v11 == -1
     || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(const void **)(v11 + 16), *(const void **)(a3 + 24))) )
  {
    RawLogPacketDiscard(a1, a3, 5, -536852736);
    v15 = (_QWORD *)(a1 + 48);
    v61 = (_QWORD *)(a1 + 48);
    goto LABEL_23;
  }
  v14 = *(_QWORD *)(a1 + 48);
  v15 = (_QWORD *)(a1 + 48);
  v70[0] = v9;
  v70[1] = a3;
  v61 = (_QWORD *)(a1 + 48);
  v16 = *(__int64 (__fastcall **)(__int64 *))(v14 + 48);
  if ( v16 == v13 )
  {
    v17 = IpNlpFilterDatagramBySessionInformation(v70);
  }
  else
  {
    v17 = v16(v70);
  }
  v59 = v17;
  v18 = v17;
  if ( !v17 )
  {
    RawLogPacketDiscard(a1, a3, 6, -536852735);
    v7 = 0;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x400) == 0 && (int)RawReceiveFilterUnderprivilegedDatagram(a1, a3) < 0 )
  {
    v7 = 0;
    goto LABEL_70;
  }
  if ( v18 == 1 )
  {
    if ( v73 )
    {
      v23 = v54;
      if ( (unsigned int)(*(_DWORD *)(v54 + 24) - 1) <= 1 && v73 != *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL) )
      {
        v61 = (_QWORD *)(a1 + 48);
        v7 = 0;
        goto LABEL_24;
      }
    }
  }
  v19 = *(_WORD *)(a1 + 24);
  v20 = 1;
  v62 = *(_QWORD *)(a3 + 8);
  LOWORD(v53) = 0;
  v58 = 0;
  if ( *(_WORD *)(v62 + 280) )
  {
    v20 = *(_WORD *)(v62 + 280);
  }
  if ( v19 == 2 )
  {
    v21 = *(_DWORD *)(a3 + 48);
  }
  else
  {
    v21 = 0;
  }
  v22 = InetInspectReceiveDatagram(a2, *(_QWORD *)(a2 + 88), v19, *(_DWORD *)(a3 + 44), 0, 0, v51, a3, v52, 0, v21);
  v56 = v22;
  if ( !v22 )
  {
LABEL_19:
    v8 = v20 - (unsigned __int16)v53;
    v61 = v15;
    v53 = (unsigned __int16)v53;
    v55 = v8;
    if ( v22 == 1 )
    {
      if ( v18 != 2 || *(_DWORD *)(a3 + 44) == *(_DWORD *)(a2 + 64) )
      {
        v23 = v54;
        v7 = (unsigned __int16)v53;
        v61 = v15;
        *(_DWORD *)(*(_QWORD *)(a3 + 8) + 140LL) = 0;
        goto LABEL_24;
      }
      v7 = (unsigned __int16)v53;
LABEL_23:
      v23 = v54;
      goto LABEL_24;
    }
    v7 = (unsigned __int16)v53;
LABEL_70:
    v61 = v15;
    goto LABEL_23;
  }
  if ( v22 != 2 )
  {
    v58 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 24LL);
    if ( !*(_WORD *)(v62 + 280) || (v62 = RawSegmentUro(a1, v62, *(_DWORD *)(a3 + 48))) != 0 )
    {
      v39 = &v66;
      v40 = 0;
      v41 = *(_QWORD **)(v62 + 8);
      do
      {
        MessageIndication = RawCreateMessageIndication(a1, a2, v9, v63, v62, (__int64)v41, a3);
        *v39 = MessageIndication;
        if ( MessageIndication )
        {
          v39 = (void **)MessageIndication;
          ++v40;
        }
        v41 = (_QWORD *)*v41;
      }
      while ( v41 );
      v44 = v62 == *(_QWORD *)(a3 + 8);
      v18 = v59;
      LOWORD(v53) = v40;
      v11 = v68;
      v69 = v39;
      v15 = (_QWORD *)(a1 + 48);
      if ( !v44 )
      {
        LOBYTE(v43) = 1;
        NetioDereferenceNetBufferList(v62, v43);
      }
    }
    v22 = v56;
    goto LABEL_19;
  }
  v23 = v54;
  v58 = 0;
  v7 = 0;
  v53 = 0;
  v8 = 0;
  v55 = 0;
  v61 = (_QWORD *)(a1 + 48);
LABEL_24:
  v24 = *(_QWORD *)a3;
  if ( v24 )
  {
    while ( 1 )
    {
      RawBeginDelivery(a1, v24);
      v23 = v54;
      if ( v71 != *(_DWORD *)(v24 + 44) || v54 != *(_QWORD *)(v24 + 32) )
      {
LABEL_56:
        v7 = v53;
        break;
      }
      if ( v11
        && (v11 == -1
         || !INET_UNALIGNED_ADDR_EQUAL(*(_WORD *)(a1 + 24), *(const void **)(v11 + 16), *(const void **)(v24 + 24))) )
      {
        RawLogPacketDiscard(a1, v24, 5, -536852734);
      }
      else
      {
        v31 = *v15;
        v75[0] = v9;
        v75[1] = v24;
        v32 = *(__int64 (__fastcall **)(__int64 *))(v31 + 48);
        if ( v32 == IpNlpFilterDatagramBySessionInformation )
        {
          v33 = IpNlpFilterDatagramBySessionInformation(v75);
        }
        else
        {
          v33 = ((__int64 (__fastcall *)(__int64 *, __int64))v32)(v75, v23);
        }
        v64 = v33;
        v34 = v33;
        if ( v33 )
        {
          if ( (*(_DWORD *)(a2 + 24) & 0x400) != 0 || (int)RawReceiveFilterUnderprivilegedDatagram(a1, v24) >= 0 )
          {
            if ( v34 == 1 )
            {
              if ( v73 )
              {
                v23 = v54;
                if ( (unsigned int)(*(_DWORD *)(v54 + 24) - 1) <= 1 && v73 != *(_QWORD *)(*(_QWORD *)(v24 + 32) + 16LL) )
                {
                  goto LABEL_55;
                }
              }
            }
            v35 = 1;
            v36 = *(_WORD *)(a1 + 24);
            v70[0] = *(_QWORD *)(v24 + 8);
            v60 = 0;
            v65 = 0;
            if ( *(_WORD *)(v70[0] + 280) )
            {
              v35 = *(_WORD *)(v70[0] + 280);
            }
            v57 = v35;
            if ( v36 == 2 )
            {
              v37 = *(_DWORD *)(v24 + 48);
            }
            else
            {
              v37 = 0;
            }
            v38 = InetInspectReceiveDatagram(
                    a2,
                    *(_QWORD *)(a2 + 88),
                    v36,
                    *(_DWORD *)(v24 + 44),
                    0,
                    0,
                    v51,
                    v24,
                    v52,
                    0,
                    v37);
            v72 = v38;
            if ( !v38 )
            {
              goto LABEL_51;
            }
            if ( v38 != 2 )
            {
              v65 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 24LL);
              if ( !*(_WORD *)(v70[0] + 280) || (v70[0] = RawSegmentUro(a1, v70[0], *(_DWORD *)(v24 + 48))) != 0 )
              {
                v45 = v70[0];
                v46 = v69;
                v47 = 0;
                v48 = *(_QWORD **)(v70[0] + 8);
                do
                {
                  v49 = RawCreateMessageIndication(a1, a2, v9, v63, v45, (__int64)v48, v24);
                  *v46 = v49;
                  if ( v49 )
                  {
                    v46 = (void **)v49;
                    ++v47;
                  }
                  v48 = (_QWORD *)*v48;
                }
                while ( v48 );
                v44 = v45 == *(_QWORD *)(v24 + 8);
                v15 = v61;
                v11 = v68;
                v60 = v47;
                v8 = v55;
                v69 = v46;
                v34 = v64;
                if ( !v44 )
                {
                  LOBYTE(v50) = 1;
                  NetioDereferenceNetBufferList(v70[0], v50);
                }
              }
LABEL_51:
              v53 += v60;
              v58 += v65;
              v8 += v57 - v60;
              v55 = v8;
              if ( v72 == 1 && (v34 != 2 || *(_DWORD *)(v24 + 44) == *(_DWORD *)(a2 + 64)) )
              {
                *(_DWORD *)(*(_QWORD *)(v24 + 8) + 140LL) = 0;
              }
            }
          }
        }
        else
        {
          RawLogPacketDiscard(a1, v24, 6, -536852733);
        }
      }
      v23 = v54;
LABEL_55:
      v24 = *(_QWORD *)v24;
      if ( !v24 )
      {
        goto LABEL_56;
      }
    }
  }
  *v69 = 0LL;
  v25 = v66;
  if ( v66 )
  {
    v26 = *(_DWORD *)(v23 + 24);
    HIDWORD(v66) = 0;
    LODWORD(v66) = v26 == 3 ? 6 : (v26 == 4) + 4;
    v27 = *(_QWORD *)(a2 + 128);
    Entry = v25;
    (*(void (__fastcall **)(_QWORD, void **, _QWORD))(v27 + 8))(*(_QWORD *)(a2 + 136), &v66, 0LL);
    if ( Entry )
    {
      RawEndMessageIndication((PVOID *)Entry);
    }
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    InetLeavePathAf(a1, v11);
  }
  if ( v8 || v7 )
  {
    v28 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
    *(_QWORD *)(v28 + *(_QWORD *)(a1 + 128)) += v7;
    *(_DWORD *)(v28 + *(_QWORD *)(a1 + 128) + 12) += v8;
    v29 = *(_QWORD *)(a2 + 72);
    *(_QWORD *)&v76 = v58;
    PsUpdateNetworkCounters(v29, (__int64)&v76, 16LL);
  }
  result = v74;
  *v74 = v24;
  return result;
}
