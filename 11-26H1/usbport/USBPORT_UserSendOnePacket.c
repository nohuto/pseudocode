/*
 * XREFs of USBPORT_UserSendOnePacket @ 0x180042154
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x18000DA60 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 *     USBPORT_EtwWriteHcData2 @ 0x18003FA38 (USBPORT_EtwWriteHcData2.c)
 *     USBPORT_EtwWriteHcData3 @ 0x18003FB10 (USBPORT_EtwWriteHcData3.c)
 *     USBPORT_Check_DCA_Enabled @ 0x180040750 (USBPORT_Check_DCA_Enabled.c)
 *     __security_check_cookie @ 0x1800452C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_UserSendOnePacket(__int64 a1, _DWORD *a2, char *a3)
{
  ULONG_PTR v3; // rbx
  _DWORD *v5; // rdi
  __int64 v6; // r14
  int v7; // edx
  __int64 v8; // r13
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // rcx
  signed __int32 v12; // eax
  unsigned int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // ecx
  __int64 v18; // rcx
  signed __int32 v19; // eax
  unsigned int v20; // edx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // dl
  __int64 v28; // rcx
  int v29; // eax
  __int16 v30; // cx
  __int16 v31; // dx
  __int64 v32; // r8
  unsigned int v33; // ecx
  signed __int32 v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdx
  KIRQL v37; // di
  int v38; // eax
  KIRQL v39; // dl
  int v40; // ebx
  KSPIN_LOCK *v41; // rdi
  __int64 v42; // rcx
  int v43; // r14d
  int v44; // r13d
  __int64 v45; // r12
  _QWORD *v46; // r15
  __int64 v47; // rcx
  KIRQL v48; // di
  int v49; // eax
  KIRQL v50; // dl
  int v51; // ebx
  __int64 v52; // r8
  int v53; // eax
  signed __int32 v54; // eax
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 result; // rax
  unsigned int v58; // [rsp+50h] [rbp-59h] BYREF
  _WORD v59[2]; // [rsp+54h] [rbp-55h] BYREF
  int v60; // [rsp+58h] [rbp-51h] BYREF
  unsigned int v61; // [rsp+5Ch] [rbp-4Dh] BYREF
  int v62; // [rsp+60h] [rbp-49h]
  int v63; // [rsp+64h] [rbp-45h]
  __int64 v64; // [rsp+68h] [rbp-41h]
  _DWORD *v65; // [rsp+70h] [rbp-39h]
  __int64 v66; // [rsp+78h] [rbp-31h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-29h]
  _QWORD *v68; // [rsp+88h] [rbp-21h]
  __int64 v69; // [rsp+90h] [rbp-19h]
  __int128 v70; // [rsp+98h] [rbp-11h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-1h]
  __int128 v72; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v73; // [rsp+C0h] [rbp+17h]

  v3 = *(_QWORD *)(a1 + 64);
  v65 = a2;
  v69 = a1;
  v58 = 0;
  v5 = a2;
  v71 = 0LL;
  v6 = a1;
  v60 = 0;
  v70 = 0LL;
  v7 = *(_DWORD *)v3;
  v68 = (_QWORD *)v3;
  v8 = 0LL;
  USBPORT_AssertSig(v3, v7, 0x4F444648u);
  v61 = 0;
  v73 = 0LL;
  v10 = *((_DWORD *)a3 + 3);
  v72 = 0LL;
  HIDWORD(v72) = v10;
  if ( v10 > 0x10000 )
  {
    v11 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 24), 0xFFFFFFFF);
      v13 = *(_DWORD *)(v11 + 32);
      v14 = *(_QWORD *)(v11 + 40);
      v15 = 32LL * ((v12 - 1) & v13);
      *(_DWORD *)(v15 + v14) = 1937007188;
      *(_QWORD *)(v15 + v14 + 8) = 0LL;
      *(_QWORD *)(v15 + v14 + 16) = 0LL;
      *(_QWORD *)(v15 + v14 + 24) = *((unsigned int *)a3 + 3);
    }
    goto LABEL_4;
  }
  DWORD1(v72) = *((_DWORD *)a3 + 1);
  if ( DWORD1(v72) >= 0x53E2 )
    goto LABEL_4;
  if ( !USBPORT_Check_DCA_Enabled(v6) )
  {
    v61 = 3;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(v3 + 1676) & 4) != 0 )
    goto LABEL_4;
  v9 = (unsigned int)(*((_DWORD *)a3 + 3) + 44);
  if ( (unsigned int)v9 > v5[2] )
  {
    v18 = *(_QWORD *)(v6 + 64);
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF);
      v20 = *(_DWORD *)(v18 + 32);
      v21 = *(_QWORD *)(v18 + 40);
      v22 = 32LL * ((v19 - 1) & v20);
      *(_DWORD *)(v22 + v21) = 1634562900;
      *(_QWORD *)(v22 + v21 + 8) = (unsigned int)v9;
      *(_QWORD *)(v22 + v21 + 16) = 0LL;
      *(_QWORD *)(v22 + v21 + 24) = (unsigned int)v5[2];
    }
    v61 = 7;
    goto LABEL_5;
  }
  v5[3] = v9;
  v23 = *(_QWORD *)(v6 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32);
    v25 = *(_QWORD *)(v23 + 40);
    v24 *= 32LL;
    *(_DWORD *)(v24 + v25) = 1263563635;
    *(_QWORD *)(v24 + v25 + 8) = &v70;
    *(_QWORD *)(v24 + v25 + 16) = 0LL;
    *(_QWORD *)(v24 + v25 + 24) = a3;
  }
  v26 = *(_QWORD *)(v3 + 2160);
  v27 = *a3;
  v9 = *((unsigned int *)a3 + 2);
  v62 = *(_DWORD *)(v26 + 24);
  v28 = *(_QWORD *)(v26 + 48);
  LODWORD(v26) = *(_DWORD *)(v26 + 56);
  v66 = v28;
  LOBYTE(v28) = a3[1];
  v63 = v26;
  LOWORD(v26) = *((_WORD *)a3 + 1);
  BYTE1(v72) = v28;
  WORD1(v72) = v26;
  BYTE1(v70) = v28;
  WORD1(v70) = v26;
  LOBYTE(v72) = v27;
  DWORD2(v72) = v9;
  LOBYTE(v70) = v27;
  if ( (v9 & 0x80u) == 0LL )
  {
    if ( (v9 & 8) != 0 )
    {
      v29 = 1;
    }
    else if ( (v9 & 0x10) != 0 )
    {
      v29 = 2;
    }
    else if ( (v9 & 0x20) != 0 )
    {
      v29 = 3;
    }
    else
    {
      if ( (v9 & 0x40) == 0 )
        goto LABEL_4;
      v29 = 4;
    }
  }
  else
  {
    v29 = 0;
  }
  v30 = *((_WORD *)a3 + 8);
  v31 = *((_WORD *)a3 + 9);
  LOWORD(v73) = v30;
  WORD1(v73) = v31;
  DWORD2(v70) = v29;
  if ( (v9 & 1) != 0 )
  {
    HIDWORD(v70) = 0;
  }
  else
  {
    if ( (v9 & 2) == 0 )
    {
      if ( (v9 & 4) == 0 )
        goto LABEL_4;
      HIDWORD(v70) = 2;
      goto LABEL_33;
    }
    HIDWORD(v70) = 1;
  }
  WORD2(v71) = v30;
  HIWORD(v71) = v31;
LABEL_33:
  if ( (v9 & 0x100) != 0 )
  {
    LODWORD(v71) = 0;
    goto LABEL_37;
  }
  if ( (v9 & 0x200) != 0 )
  {
    LODWORD(v71) = 1;
LABEL_37:
    v32 = *(_QWORD *)(v6 + 64);
    v8 = (__int64)(a3 + 28);
    v33 = *((_DWORD *)a3 + 3);
    v58 = v33;
    v64 = (__int64)(a3 + 28);
    if ( *(_QWORD *)(v32 + 40) )
    {
      v34 = _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 24), 0xFFFFFFFF);
      v35 = *(_QWORD *)(v32 + 40);
      v36 = 32LL * ((unsigned int)(v34 - 1) & *(_DWORD *)(v32 + 32));
      *(_DWORD *)(v36 + v35) = 1413772147;
      *(_QWORD *)(v36 + v35 + 8) = v8;
      *(_QWORD *)(v36 + v35 + 16) = v58;
      *(_QWORD *)(v36 + v35 + 24) = 0LL;
      v33 = v58;
      v29 = DWORD2(v70);
    }
    if ( !v33 || (v29 & 0xFFFFFFF9) != 0 || v29 == 6 )
    {
      USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v32, (__int64)&v72, 24);
    }
    else
    {
      v59[0] = v33;
      USBPORT_EtwWriteHcData3(
        v6,
        &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH_DATA,
        0LL,
        (__int64)&v72,
        24,
        (__int64)v59,
        2,
        (__int64)(a3 + 28),
        (unsigned __int16)v33);
    }
    SpinLock = (PKSPIN_LOCK)(v3 + 4696);
    v37 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4696));
    v38 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, char *, unsigned int *, __int64, int, int, int *))(*(_QWORD *)(v3 + 1096) + 448LL))(
            *(_QWORD *)(v3 + 1088),
            &v70,
            a3 + 28,
            &v58,
            v66,
            v63,
            v62,
            &v60);
    v39 = v37;
    v40 = v38;
    v41 = SpinLock;
    KeReleaseSpinLock(SpinLock, v39);
    if ( v40 )
    {
      v61 = 6;
    }
    else
    {
      v43 = *((_DWORD *)a3 + 1);
      v44 = 0;
      v45 = v64;
      v46 = v68;
      do
      {
        USBPORT_Wait(v42, 0xAu);
        v44 += 10;
        if ( v43 )
        {
          USBPORT_Wait(v47, *((_DWORD *)a3 + 1));
          v43 = 0;
          v60 = -1073741819;
        }
        if ( v44 == 5000 )
          v60 = -1073741819;
        v48 = KeAcquireSpinLockRaiseToDpc(v41);
        v49 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, __int64, unsigned int *, __int64, int, int, int *))(v46[137] + 456LL))(
                v46[136],
                &v70,
                v45,
                &v58,
                v66,
                v63,
                v62,
                &v60);
        v50 = v48;
        v51 = v49;
        v41 = v46 + 587;
        KeReleaseSpinLock(v46 + 587, v50);
      }
      while ( v51 == 1 );
      v6 = v69;
      if ( v60 == -1073676288 )
      {
        v58 = 0;
        USBPORT_EtwWriteHcData1(v69, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_TIMEOUT, v52, (__int64)&v72, 24);
      }
      USBPORT_Wait(v42, 1u);
      v53 = v60;
      v17 = v58;
      v8 = v64;
      *((_DWORD *)a3 + 3) = v58;
      *((_DWORD *)a3 + 6) = v53;
      v16 = *(_QWORD *)(v6 + 64);
      HIDWORD(v73) = v53;
      if ( !*(_QWORD *)(v16 + 40) )
        goto LABEL_47;
      v54 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 24), 0xFFFFFFFF);
      v55 = *(_QWORD *)(v16 + 40);
      v56 = 32LL * ((unsigned int)(v54 - 1) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)(v56 + v55) = 1162113907;
      *(_QWORD *)(v56 + v55 + 8) = v8;
      *(_QWORD *)(v56 + v55 + 16) = v58;
      *(_QWORD *)(v56 + v55 + 24) = a3;
    }
    v17 = v58;
LABEL_47:
    v5 = v65;
    goto LABEL_48;
  }
LABEL_4:
  v61 = 5;
LABEL_5:
  USBPORT_EtwWriteHcData1(v6, &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_DISPATCH, v9, (__int64)&v72, 24);
  v17 = v58;
LABEL_48:
  if ( !v17 || ((DWORD2(v70) - 1) & 0xFFFFFFFD) != 0 )
  {
    USBPORT_EtwWriteHcData2(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE,
      v16,
      (__int64)&v72,
      24,
      (__int64)&v61);
  }
  else
  {
    v59[0] = v17;
    USBPORT_EtwWriteHcData3(
      v6,
      &USBPORT_ETW_EVENT_USBUSER_OP_SEND_ONE_PACKET_COMPLETE_DATA,
      0LL,
      (__int64)&v72,
      24,
      (__int64)v59,
      2,
      v8,
      (unsigned __int16)v17);
  }
  result = v61;
  v5[1] = v61;
  return result;
}
