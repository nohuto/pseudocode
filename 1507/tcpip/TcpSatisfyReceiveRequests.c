/*
 * XREFs of TcpSatisfyReceiveRequests @ 0x1C00180D0
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpSnapshotAndSatisfyReceiveRequests @ 0x1C0122218 (TcpSnapshotAndSatisfyReceiveRequests.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     OlmNotifyReceiveComplete @ 0x1C00A2354 (OlmNotifyReceiveComplete.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_ppppqpqqqq @ 0x1C0120A6C (Template_ppppqpqqqq.c)
 *     TcpUpdateReceiveRequestActivityIDFromNBL @ 0x1C01223B0 (TcpUpdateReceiveRequestActivityIDFromNBL.c)
 */

__int64 __fastcall TcpSatisfyReceiveRequests(
        PKSPIN_LOCK SpinLock,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 **a5,
        __int64 **a6,
        _DWORD *a7)
{
  __int64 v8; // rdx
  __int64 *v9; // rdi
  __int64 v10; // r13
  __int64 *v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 *v16; // rbx
  char *v17; // rax
  unsigned __int64 v18; // rdx
  char v19; // bl
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 *v23; // rbx
  _QWORD *v24; // rax
  void (__fastcall *v25)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v26; // r8
  __int16 v27; // r9
  char *v28; // rdx
  _DWORD **v29; // rcx
  _DWORD *v30; // rax
  struct _KPROCESS *v31; // rcx
  KSPIN_LOCK v32; // rcx
  int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 *v38; // rax
  void (__fastcall *v39)(__int64, _DWORD *, __int64, _QWORD); // r10
  __int16 v40; // r8
  __int16 v41; // r9
  _DWORD *v42; // rdx
  __int64 v43; // rax
  _DWORD *v44; // rax
  struct _KPROCESS *v45; // rcx
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // rsi
  unsigned __int64 v48; // rcx
  unsigned int v49; // ecx
  unsigned int v50; // eax
  __int64 v51; // rax
  unsigned int v52; // eax
  _DWORD *v53; // r11
  signed __int64 v54; // r10
  __int64 v55; // r8
  signed __int64 v56; // rdx
  unsigned int ProcessId; // eax
  int v58; // eax
  unsigned int v59; // eax
  _DWORD *v60; // r11
  signed __int64 v61; // r10
  __int64 v62; // rcx
  signed __int64 v63; // rdx
  __int64 v64; // rax
  char v65; // cl
  int v66; // [rsp+30h] [rbp-D8h]
  bool v67; // [rsp+78h] [rbp-90h]
  char v68; // [rsp+79h] [rbp-8Fh]
  char v69; // [rsp+7Ah] [rbp-8Eh]
  __int16 v70; // [rsp+7Ch] [rbp-8Ch]
  __int16 v71; // [rsp+7Ch] [rbp-8Ch]
  __int16 v72; // [rsp+7Eh] [rbp-8Ah]
  __int16 v73; // [rsp+7Eh] [rbp-8Ah]
  __int64 v75; // [rsp+88h] [rbp-80h]
  char *v76; // [rsp+88h] [rbp-80h]
  void (__fastcall *v77)(__int64, _DWORD *, __int64, _QWORD); // [rsp+88h] [rbp-80h]
  __int64 v78; // [rsp+90h] [rbp-78h]
  int v79; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v80; // [rsp+9Ch] [rbp-6Ch]
  _DWORD *v81; // [rsp+A0h] [rbp-68h]
  __int64 v82; // [rsp+A8h] [rbp-60h]
  _DWORD *v83; // [rsp+B0h] [rbp-58h]
  unsigned int v84; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD *v85; // [rsp+C0h] [rbp-48h]
  _DWORD *v86; // [rsp+C8h] [rbp-40h]
  __int64 *v87; // [rsp+D0h] [rbp-38h]
  unsigned int v88; // [rsp+D8h] [rbp-30h]
  unsigned int v89; // [rsp+DCh] [rbp-2Ch]
  __int64 v90; // [rsp+E0h] [rbp-28h]
  __int64 v91; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v92; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-10h] BYREF
  _DWORD v94[4]; // [rsp+100h] [rbp-8h] BYREF
  __int16 v95; // [rsp+110h] [rbp+8h]
  __int16 v96; // [rsp+112h] [rbp+Ah]
  int v97; // [rsp+114h] [rbp+Ch]
  __int64 v98; // [rsp+118h] [rbp+10h]
  _DWORD v99[4]; // [rsp+120h] [rbp+18h] BYREF
  __int16 v100; // [rsp+130h] [rbp+28h]
  __int16 v101; // [rsp+132h] [rbp+2Ah]
  int v102; // [rsp+134h] [rbp+2Ch]
  __int64 v103; // [rsp+138h] [rbp+30h]
  _DWORD v104[6]; // [rsp+140h] [rbp+38h] BYREF
  _BYTE v105[16]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v106; // [rsp+168h] [rbp+60h]
  __int16 v107; // [rsp+16Ah] [rbp+62h]
  int v108; // [rsp+16Ch] [rbp+64h]
  __int64 v109; // [rsp+170h] [rbp+68h]
  _DWORD v110[6]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v111[16]; // [rsp+190h] [rbp+88h] BYREF
  __int16 v112; // [rsp+1A0h] [rbp+98h]
  __int16 v113; // [rsp+1A2h] [rbp+9Ah]
  int v114; // [rsp+1A4h] [rbp+9Ch]
  __int64 v115; // [rsp+1A8h] [rbp+A0h]
  _QWORD v116[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _QWORD v117[2]; // [rsp+1C0h] [rbp+B8h] BYREF

  v8 = 0LL;
  v9 = *a6;
  v10 = 0LL;
  v88 = a4;
  v11 = *a5;
  *a7 = 2;
  v90 = a3;
  v86 = a7;
  v78 = 0LL;
  v82 = 0LL;
  v69 = 0;
  v80 = 1547;
  while ( 1 )
  {
    if ( (v9[2] & 4) != 0 )
    {
      v13 = -1LL;
LABEL_66:
      v68 = 0;
      v67 = 0;
      v78 = *(unsigned int *)(v11[1] + 24) + v8;
      goto LABEL_11;
    }
    v12 = v11[1];
    v13 = v9[5] - v9[6];
    if ( *(unsigned int *)(v12 + 24) < v13 )
      v13 = *(unsigned int *)(v12 + 24);
    if ( v13 == -1LL )
      goto LABEL_66;
    if ( v13 )
    {
      v92 = *(_QWORD *)(v12 + 8);
      v84 = *(_DWORD *)(v12 + 16);
      v91 = v9[3];
      v79 = *((_DWORD *)v9 + 8);
      LOBYTE(v66) = (v11[18] & 8) != 0;
      RtlCopyMdlToMdlIndirect(&v92, &v84, &v91, &v79, v13, v66, &v93);
      NetioAdvanceToLocationInNetBuffer(v11[1], (unsigned int)v93, v92, v84);
      v9[3] = v91;
      *((_DWORD *)v9 + 8) = v79;
      v14 = v93;
      v9[6] += v93;
      v78 += v14;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
        TcpUpdateReceiveRequestActivityIDFromNBL(v11, v9);
    }
    if ( v9[6] == v9[5] )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v68 = 1;
      v67 = 0;
      *v86 = 1;
      if ( dword_1C01C00E4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v34 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
          {
            v117[0] = SpinLock;
            v117[1] = 0LL;
            Template_ppppqpqqqq(
              v34,
              (unsigned int)&TCP_DELIVERY_SATISFIED,
              (unsigned int)v117,
              (_DWORD)SpinLock,
              v90,
              (char)v9,
              v9[6],
              0,
              v9[5],
              0,
              0,
              1,
              *((_DWORD *)SpinLock + 79));
          }
        }
      }
      v35 = v9[6];
      v36 = v9[7];
      v10 += v35;
      v37 = v9[1];
      v87 = (__int64 *)v9[9];
      v82 += v9[5];
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))*v9)(v37, 0LL, v35, v36);
      v38 = (__int64 *)SpinLock[3];
      v39 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01C6B20;
      v40 = *((_WORD *)SpinLock + 57);
      v41 = *((_WORD *)SpinLock + 56);
      v42 = (_DWORD *)v38[2];
      v43 = *v38;
      v73 = v40;
      v71 = v41;
      v81 = v42;
      v77 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01C6B20;
      v44 = **(_DWORD ***)(v43 + 16);
      v83 = (_DWORD *)v9[6];
      v45 = (struct _KPROCESS *)SpinLock[75];
      v85 = v44;
      if ( qword_1C01C6B20 )
      {
        if ( *((_WORD *)SpinLock + 293) == 2 )
        {
          if ( v45 )
          {
            ProcessId = (unsigned int)PsGetProcessId(v45);
            v39 = v77;
            v42 = v81;
            v40 = v73;
            v41 = v71;
            v94[0] = ProcessId;
            v44 = v85;
          }
          else
          {
            v94[0] = 0;
          }
          v94[3] = *v44;
          v94[2] = *v42;
          v94[1] = (_DWORD)v83;
          v95 = v40;
          v96 = v41;
          v98 = 0LL;
          v97 = 0;
          v39(1547LL, v94, 32LL, 0LL);
        }
        else
        {
          v58 = 1547;
          if ( dword_1C01C67D0 == 6 )
            v58 = 1563;
          v89 = v58;
          if ( v45 )
          {
            v59 = (unsigned int)PsGetProcessId(v45);
            v42 = v81;
            v40 = v73;
            v41 = v71;
            v110[0] = v59;
          }
          else
          {
            v110[0] = 0;
          }
          v60 = v111;
          v61 = (char *)v85 - v111;
          v110[1] = (_DWORD)v83;
          v62 = 4LL;
          v63 = (char *)v42 - v111;
          do
          {
            *v60 = *(_DWORD *)((char *)v60 + v61);
            *(v60 - 4) = *(_DWORD *)((char *)v60 + v63);
            ++v60;
            --v62;
          }
          while ( v62 );
          v112 = v40;
          v115 = 0LL;
          v114 = 0;
          v113 = v41;
          v77(v89, v110, 56LL, 0LL);
        }
      }
      FsbFree(v9);
      v9 = v87;
      if ( !v87 )
        v69 = 1;
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
    else
    {
      v68 = 0;
      v67 = *((_DWORD *)v11 + 34) < 0 || (v9[2] & 8) != 0;
    }
LABEL_11:
    if ( !*(_DWORD *)(v11[1] + 24) || v13 == -1LL )
    {
      v15 = v88;
      v16 = (__int64 *)*v11;
      v17 = (char *)TcpDelayQueue;
      v18 = (unsigned __int64)v88 << 6;
      *v11 = 0LL;
      v87 = v16;
      v75 = v15;
      if ( *(_QWORD *)&v17[v18 + 40] )
        **(_QWORD **)&v17[v18 + 48] = v11;
      else
        *(_QWORD *)&v17[v18 + 40] = v11;
      *(_QWORD *)&v17[v18 + 48] = v11;
      if ( !*(_DWORD *)((char *)TcpDelayQueue + v18) )
      {
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v46 = MEMORY[0xFFFFF78000000008];
          v47 = &TimerTable[48 * v15];
          if ( MEMORY[0xFFFFF78000000008] != v47[3] )
          {
            v51 = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * v15], MEMORY[0xFFFFF78000000008]);
            v15 = v75;
            v47[2] = v51;
            v47[3] = v46;
          }
          v48 = v47[2];
          v16 = v87;
        }
        else
        {
          v64 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
          v15 = v75;
          v48 = v64;
        }
        v49 = v48 / 0x3E8 + 10;
        if ( !v49 )
          v49 = 1;
        TcpTimerUpdateNextExpirationTick(&TimerTable[48 * v15], v49);
      }
      v11 = v16;
      if ( !v16 )
        break;
    }
    if ( v69 )
      goto LABEL_27;
    v8 = v78;
  }
  if ( !v68 )
  {
    v19 = v90;
    if ( ((*((_DWORD *)SpinLock + 29) >> 29) & 1) != 0 || v90 == SpinLock[56] || (v9[2] & 6) == 0 )
    {
      if ( v67 || ((*((_DWORD *)SpinLock + 29) >> 29) & 1) != 0 || v90 == SpinLock[56] || a2 )
      {
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        *v86 = 1;
        if ( dword_1C01C00E4 == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v65 = *((_BYTE *)SpinLock + 119);
          v116[0] = SpinLock;
          v116[1] = 0LL;
          Template_ppppqpqqqq(
            v65 & 1,
            (unsigned int)&TCP_DELIVERY_SATISFIED,
            (unsigned int)v116,
            (_DWORD)SpinLock,
            v19,
            (char)v9,
            v9[6],
            0,
            v9[5],
            0,
            v65 & 1,
            0,
            *((_DWORD *)SpinLock + 79));
        }
        v20 = v9[6];
        v21 = v9[7];
        v10 += v20;
        v22 = v9[1];
        v23 = (__int64 *)v9[9];
        v82 += v9[5];
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))*v9)(v22, 0LL, v20, v21);
        v24 = (_QWORD *)SpinLock[3];
        v25 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))qword_1C01C6B20;
        v26 = *((_WORD *)SpinLock + 57);
        v27 = *((_WORD *)SpinLock + 56);
        v28 = (char *)v24[2];
        v72 = v26;
        v70 = v27;
        v76 = v28;
        v29 = *(_DWORD ***)(*v24 + 16LL);
        v81 = (_DWORD *)qword_1C01C6B20;
        v30 = *v29;
        v85 = (_DWORD *)v9[6];
        v31 = (struct _KPROCESS *)SpinLock[75];
        v83 = v30;
        if ( qword_1C01C6B20 )
        {
          if ( *((_WORD *)SpinLock + 293) == 2 )
          {
            if ( v31 )
            {
              v50 = (unsigned int)PsGetProcessId(v31);
              v25 = (void (__fastcall *)(__int64, _DWORD *, __int64, _QWORD))v81;
              v28 = v76;
              v26 = v72;
              v27 = v70;
              v99[0] = v50;
              v30 = v83;
            }
            else
            {
              v99[0] = 0;
            }
            v99[3] = *v30;
            v99[2] = *(_DWORD *)v28;
            v99[1] = (_DWORD)v85;
            v100 = v26;
            v101 = v27;
            v103 = 0LL;
            v102 = 0;
            v25(1547LL, v99, 32LL, 0LL);
          }
          else
          {
            if ( dword_1C01C67D0 == 6 )
              v80 = 1563;
            if ( v31 )
            {
              v52 = (unsigned int)PsGetProcessId(v31);
              v28 = v76;
              v27 = v70;
              v104[0] = v52;
            }
            else
            {
              v104[0] = 0;
            }
            v53 = v105;
            v54 = (char *)v83 - v105;
            v104[1] = (_DWORD)v85;
            v55 = 4LL;
            v56 = v28 - v105;
            do
            {
              *v53 = *(_DWORD *)((char *)v53 + v54);
              *(v53 - 4) = *(_DWORD *)((char *)v53 + v56);
              ++v53;
              --v55;
            }
            while ( v55 );
            v106 = v72;
            v107 = v27;
            v109 = 0LL;
            v108 = 0;
            ((void (__fastcall *)(_QWORD, _DWORD *, __int64, _QWORD))v81)(v80, v104, 56LL, 0LL);
          }
        }
        FsbFree(v9);
        v9 = v23;
        KeAcquireSpinLockAtDpcLevel(SpinLock);
      }
      else
      {
        *v86 = 0;
        *((_DWORD *)v9 + 16) &= ~2u;
      }
    }
  }
LABEL_27:
  *a5 = v11;
  *a6 = v9;
  if ( v10 )
  {
    v32 = SpinLock[84];
    if ( !v32 || (*(_DWORD *)(v32 + 80) & 2) == 0 )
    {
      LOBYTE(a4) = 2;
      OlmNotifyReceiveComplete(SpinLock, v82, v10, a4);
      KeAcquireSpinLockAtDpcLevel(SpinLock);
    }
  }
  return v78;
}
