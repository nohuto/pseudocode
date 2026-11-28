/*
 * XREFs of TcpIndicateData @ 0x140049090
 * Callers:
 *     TcpDeliverDataToClient @ 0x14013D850 (TcpDeliverDataToClient.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpipEtwTransferActivity @ 0x14005615C (TcpipEtwTransferActivity.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, _QWORD **a3, __int64 *a4, __int64 *a5, unsigned int a6)
{
  _QWORD *v6; // rdi
  _QWORD *v8; // r13
  PNET_BUFFER *p_NetBuffer; // r15
  _QWORD *v11; // rsi
  struct _NET_BUFFER *v12; // rcx
  SIZE_T DataLength; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  PNET_BUFFER v17; // rsi
  _QWORD *v18; // r12
  __int64 v19; // r8
  unsigned int v20; // r15d
  struct _NET_BUFFER *Alignment; // rdi
  __int64 v22; // r12
  void (__fastcall *v23)(__int64, __int128 *, __int64, _QWORD); // rsi
  bool v24; // zf
  __int64 *v25; // rax
  _DWORD *v26; // rdx
  __int64 v27; // rax
  int *QuadPart; // r8
  struct _KPROCESS *v29; // rcx
  unsigned int ProcessId; // eax
  int v31; // ecx
  __int64 v32; // r8
  int v33; // ecx
  __int128 *v34; // rdx
  __int64 v35; // rcx
  char *v36; // rdx
  unsigned __int64 v37; // rcx
  char *v38; // r8
  char *v39; // rsi
  __int64 v40; // rdi
  __int64 v41; // r14
  unsigned __int64 v42; // rcx
  int v43; // edx
  unsigned int v45; // ebx
  unsigned int v46; // eax
  int v47; // eax
  int v48; // eax
  _QWORD *v49; // rbx
  unsigned __int64 v50; // rdx
  _QWORD *v51; // r14
  _QWORD *v52; // r12
  _QWORD *v53; // rsi
  struct _NET_BUFFER *v54; // rcx
  unsigned __int64 v55; // r8
  ULONG v56; // r9d
  char *v57; // rcx
  unsigned __int64 v58; // rax
  char *v59; // r9
  LARGE_INTEGER v60; // rax
  LARGE_INTEGER v61; // r8
  unsigned __int64 v62; // rax
  __int16 v63; // [rsp+30h] [rbp-B9h]
  __int16 v64; // [rsp+32h] [rbp-B7h]
  _QWORD *v65; // [rsp+38h] [rbp-B1h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v67; // [rsp+48h] [rbp-A1h]
  __int64 *v68; // [rsp+50h] [rbp-99h]
  __int64 v69; // [rsp+58h] [rbp-91h] BYREF
  __int64 v70; // [rsp+60h] [rbp-89h]
  PNET_BUFFER NetBuffer; // [rsp+68h] [rbp-81h] BYREF
  __int64 v72; // [rsp+70h] [rbp-79h]
  __int64 v73; // [rsp+78h] [rbp-71h]
  __int64 v74; // [rsp+80h] [rbp-69h]
  int v75; // [rsp+88h] [rbp-61h]
  _QWORD *v76; // [rsp+90h] [rbp-59h]
  _OWORD v77[2]; // [rsp+98h] [rbp-51h] BYREF
  __int128 v78; // [rsp+B8h] [rbp-31h] BYREF
  __int128 v79; // [rsp+C8h] [rbp-21h]
  _BYTE v80[20]; // [rsp+D8h] [rbp-11h] BYREF

  v6 = *a3;
  v8 = 0LL;
  v68 = a5;
  v76 = a3;
  v69 = 8LL;
  NetBuffer = 0LL;
  v72 = 0LL;
  v65 = v6;
  if ( a2 == a1 + 552 )
  {
    if ( *(_BYTE *)(a1 + 132) )
      LODWORD(v69) = 24;
  }
  else
  {
    LODWORD(v69) = 9;
  }
  v73 = -1LL;
  v70 = 0LL;
  v74 = 0LL;
  v75 = 0;
  *a4 = 0LL;
  if ( v6 )
  {
    p_NetBuffer = &NetBuffer;
    v11 = v6;
    do
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled && (v11[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        if ( v70 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
            TcpipEtwTransferActivity(v70, v11[31] & 0x7FFFFFFFFFFFFFFFLL, 9LL);
        }
        else
        {
          v70 = v11[31] & 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      *a4 += *(unsigned int *)(v6[1] + 24LL);
      v12 = (struct _NET_BUFFER *)v11[1];
      DataLength = v12->DataLength;
      v12->stDataLength = DataLength;
      v12->ProtocolReserved[2] = (PVOID)DataLength;
      v12->ProtocolReserved[3] = v11;
      *p_NetBuffer = v12;
      v14 = v69;
      if ( *((int *)v11 + 34) < 0 )
      {
        v14 = v69 | 2;
        LODWORD(v69) = v69 | 2;
      }
      if ( (v11[17] & 0x10000000) == 0 )
        LODWORD(v69) = v14 | 4;
      v6 = (_QWORD *)*v11;
      *v11 = 0LL;
      v11 = v6;
      p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
    }
    while ( v6 );
    v65 = 0LL;
  }
  v15 = *(_QWORD *)(a1 + 104);
  v72 = *a4;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 96) + 16LL))(v15, &v69);
  v17 = NetBuffer;
  v18 = &v65;
  v19 = 0LL;
  v20 = v16;
  v67 = 0LL;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (struct _NET_BUFFER *)v17->Link.Alignment;
      v17->Link.Alignment = 0LL;
      v17->DataLength = (ULONG)v17->ProtocolReserved[2];
      if ( v20 != -1073741285 )
      {
        NdisAdjustNetBufferCurrentMdl(v17);
        v19 = v67;
      }
      v8 = v17->ProtocolReserved[3];
      v17 = Alignment;
      *v18 = v8;
      v18 = v8;
      v19 += *(unsigned int *)(v8[1] + 24LL);
      v67 = v19;
    }
    while ( Alignment );
    v6 = v65;
  }
  if ( v20 == -1073741285 )
  {
    *v68 = 0LL;
    LODWORD(v22) = 0;
  }
  else
  {
    v22 = v73;
    if ( v73 == -1 )
      v22 = *a4;
    *v68 = v22;
  }
  v23 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
  if ( qword_140236468 )
  {
    memset(v77, 0, 28);
    v78 = 0LL;
    v79 = 0LL;
    memset(v80, 0, sizeof(v80));
    v24 = *(_WORD *)(a1 + 818) == 2;
    v64 = *(_WORD *)(a1 + 118);
    v63 = *(_WORD *)(a1 + 116);
    v25 = *(__int64 **)(a1 + 32);
    v26 = (_DWORD *)v25[2];
    v27 = *v25;
    v65 = v26;
    QuadPart = **(int ***)(v27 + 16);
    v29 = *(struct _KPROCESS **)(a1 + 848);
    PerformanceFrequency.QuadPart = (LONGLONG)QuadPart;
    if ( v24 )
    {
      if ( v29 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v29);
        v26 = v65;
        QuadPart = (int *)PerformanceFrequency.QuadPart;
        LODWORD(v77[0]) = ProcessId;
      }
      v31 = *QuadPart;
      v32 = 28LL;
      HIDWORD(v77[0]) = v31;
      v33 = *v26;
      v34 = v77;
      WORD1(v77[1]) = v63;
      DWORD2(v77[0]) = v33;
      v35 = 1547LL;
      LOWORD(v77[1]) = v64;
      DWORD1(v77[0]) = v22;
      *(_QWORD *)((char *)&v77[1] + 4) = 0LL;
    }
    else
    {
      v45 = 1547;
      if ( dword_140236190 == 6 )
        v45 = 1563;
      if ( v29 )
      {
        v46 = (unsigned int)PsGetProcessId(v29);
        v26 = v65;
        QuadPart = (int *)PerformanceFrequency.QuadPart;
        LODWORD(v78) = v46;
      }
      v35 = v45;
      DWORD2(v79) = *QuadPart;
      DWORD2(v78) = *v26;
      HIDWORD(v79) = QuadPart[1];
      HIDWORD(v78) = v26[1];
      *(_DWORD *)v80 = QuadPart[2];
      LODWORD(v79) = v26[2];
      v47 = QuadPart[3];
      v32 = 52LL;
      *(_DWORD *)&v80[4] = v47;
      v48 = v26[3];
      v34 = &v78;
      DWORD1(v79) = v48;
      *(_WORD *)&v80[10] = v63;
      *(_WORD *)&v80[8] = v64;
      DWORD1(v78) = v22;
      *(_QWORD *)&v80[12] = 0LL;
    }
    v23(v35, v34, v32, 0LL);
    v19 = v67;
  }
  if ( v20 != -1073741285 )
  {
    if ( *v68 == *a4 )
    {
      if ( v6 )
      {
        v36 = (char *)qword_140230818;
        v37 = (unsigned __int64)a6 << 6;
        v38 = (char *)qword_140230818 + v37;
        if ( *(_QWORD *)((char *)qword_140230818 + v37 + 40) )
          **((_QWORD **)v38 + 6) = v6;
        else
          *(_QWORD *)((char *)qword_140230818 + v37 + 40) = v6;
        *((_QWORD *)v38 + 6) = v8;
        if ( !*(_DWORD *)&v36[v37] )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v39 = (char *)TimerTable;
            v40 = 240LL * a6;
            v41 = MEMORY[0xFFFFF78000000008];
            if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v40 + 24) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v60 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v61 = PerformanceFrequency;
              *(_QWORD *)&v39[v40 + 24] = v41;
              v62 = (1000000LL * v60.LowPart + ((1000000 * HIDWORD(v60.QuadPart) % (unsigned __int64)v61.QuadPart) << 32))
                  / v61.QuadPart
                  + ((1000000 * HIDWORD(v60.QuadPart) / (unsigned __int64)v61.QuadPart) << 32);
              if ( (__int64)(*(_QWORD *)&v39[v40 + 16] - v62) > 0 )
                v62 = *(_QWORD *)&v39[v40 + 16];
              *(_QWORD *)&v39[v40 + 16] = v62;
            }
            v42 = *(_QWORD *)&v39[v40 + 16];
          }
          else
          {
            v42 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v43 = v42 / 0x3E8 + 10;
          if ( (unsigned int)(v42 / 0x3E8) == -10 )
            v43 = 1;
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a6, v43);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v49 = v6;
      v50 = v19 + *v68 - *a4;
      v51 = v6;
      v52 = v6;
      v53 = v6;
      while ( v50 )
      {
        v54 = (struct _NET_BUFFER *)v53[1];
        v55 = v54->DataLength;
        if ( v50 < v55 )
        {
          if ( (_DWORD)v50 )
          {
            v56 = v50 + v54->CurrentMdlOffset;
            if ( v56 >= *(_DWORD *)(v54->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v54, v50, 0, 0LL);
            }
            else
            {
              v54->DataOffset += v50;
              v54->CurrentMdlOffset = v56;
              v54->DataLength = v55 - v50;
            }
          }
          break;
        }
        v49 = v53;
        v50 -= v55;
        v53 = (_QWORD *)*v6;
        v6 = (_QWORD *)*v6;
      }
      if ( v52 != v53 )
      {
        v57 = (char *)qword_140230818;
        *v49 = 0LL;
        v58 = (unsigned __int64)a6 << 6;
        v59 = &v57[v58];
        if ( *(_QWORD *)&v57[v58 + 40] )
          **((_QWORD **)v59 + 6) = v51;
        else
          *(_QWORD *)&v57[v58 + 40] = v51;
        *((_QWORD *)v59 + 6) = v49;
        TcpScheduleFlushDelay(a6);
      }
    }
  }
  *v76 = v6;
  return v20;
}
