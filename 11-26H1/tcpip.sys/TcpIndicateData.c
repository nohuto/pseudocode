/*
 * XREFs of TcpIndicateData
 * Callers:
 *     TcpDeliverDataToClient
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpipEtwTransferActivity
 *     TcpScheduleFlushDelay
 *     TcpTimerUpdateNextExpirationTick
 */

__int64 __fastcall TcpIndicateData(__int64 a1, __int64 a2, _QWORD **a3, __int64 *a4, __int64 *a5, unsigned int a6)
{
  _QWORD *v6; // rdi
  _QWORD *v8; // r13
  PNET_BUFFER *p_NetBuffer; // r15
  _QWORD *v11; // rsi
  _NET_BUFFER *v12; // rcx
  SIZE_T DataLength; // rax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  PNET_BUFFER v17; // rsi
  _QWORD *v18; // r12
  __int64 v19; // r8
  unsigned int v20; // r15d
  _NET_BUFFER *Alignment; // rdi
  __int64 v22; // r12
  void (__fastcall *v23)(__int64, __int128 *, __int64, _QWORD); // rsi
  bool v24; // zf
  __int64 *v25; // rax
  _DWORD *v26; // rdx
  __int64 v27; // rax
  int *QuadPart; // r8
  _KPROCESS *v29; // rcx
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
  unsigned __int64 v41; // rcx
  int v42; // edx
  unsigned int v44; // ebx
  unsigned int v45; // eax
  int v46; // eax
  int v47; // eax
  _QWORD *v48; // rbx
  unsigned __int64 v49; // rdx
  _QWORD *v50; // r14
  _QWORD *v51; // r12
  _QWORD *v52; // rsi
  _NET_BUFFER *v53; // rcx
  unsigned __int64 v54; // r8
  ULONG v55; // r9d
  char *v56; // rcx
  unsigned __int64 v57; // rax
  char *v58; // r9
  LARGE_INTEGER v59; // rax
  LARGE_INTEGER v60; // r8
  unsigned __int64 v61; // rax
  __int16 v62; // [rsp+30h] [rbp-B9h]
  __int16 v63; // [rsp+32h] [rbp-B7h]
  _QWORD *v64; // [rsp+38h] [rbp-B1h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp-A9h] BYREF
  __int64 v66; // [rsp+48h] [rbp-A1h]
  __int64 *v67; // [rsp+50h] [rbp-99h]
  __int64 v68; // [rsp+58h] [rbp-91h] BYREF
  __int64 v69; // [rsp+60h] [rbp-89h]
  PNET_BUFFER NetBuffer; // [rsp+68h] [rbp-81h] BYREF
  __int64 v71; // [rsp+70h] [rbp-79h]
  __int64 v72; // [rsp+78h] [rbp-71h]
  __int64 v73; // [rsp+80h] [rbp-69h]
  int v74; // [rsp+88h] [rbp-61h]
  _QWORD *v75; // [rsp+90h] [rbp-59h]
  _OWORD v76[2]; // [rsp+98h] [rbp-51h] BYREF
  __int128 v77; // [rsp+B8h] [rbp-31h] BYREF
  __int128 v78; // [rsp+C8h] [rbp-21h]
  _BYTE v79[20]; // [rsp+D8h] [rbp-11h] BYREF

  v6 = *a3;
  v8 = 0LL;
  v67 = a5;
  v75 = a3;
  v68 = 8LL;
  NetBuffer = 0LL;
  v71 = 0LL;
  v64 = v6;
  if ( a2 == a1 + 552 )
  {
    if ( *(_BYTE *)(a1 + 132) )
    {
      LODWORD(v68) = 24;
    }
  }
  else
  {
    LODWORD(v68) = 9;
  }
  v72 = -1LL;
  v69 = 0LL;
  v73 = 0LL;
  v74 = 0;
  *a4 = 0LL;
  if ( v6 )
  {
    p_NetBuffer = &NetBuffer;
    v11 = v6;
    do
    {
      if ( Microsoft_Windows_Networking_CorrelationEnabled && (v11[31] & 0x7FFFFFFFFFFFFFFFLL) != 0 )
      {
        if ( v69 )
        {
          if ( Microsoft_Windows_Networking_CorrelationEnabled )
          {
            TcpipEtwTransferActivity(v69, v11[31] & 0x7FFFFFFFFFFFFFFFLL, 9);
          }
        }
        else
        {
          v69 = v11[31] & 0x7FFFFFFFFFFFFFFFLL;
        }
      }
      *a4 += *(unsigned int *)(v6[1] + 24LL);
      v12 = (_NET_BUFFER *)v11[1];
      DataLength = v12->DataLength;
      v12->stDataLength = DataLength;
      v12->ProtocolReserved[2] = (PVOID)DataLength;
      v12->ProtocolReserved[3] = v11;
      *p_NetBuffer = v12;
      v14 = v68;
      if ( *((int *)v11 + 34) < 0 )
      {
        v14 = v68 | 2;
        LODWORD(v68) = v68 | 2;
      }
      if ( (v11[17] & 0x10000000) == 0 )
      {
        LODWORD(v68) = v14 | 4;
      }
      v6 = (_QWORD *)*v11;
      *v11 = 0LL;
      v11 = v6;
      p_NetBuffer = (PNET_BUFFER *)*p_NetBuffer;
    }
    while ( v6 );
    v64 = 0LL;
  }
  v15 = *(_QWORD *)(a1 + 104);
  v71 = *a4;
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 96) + 16LL))(v15, &v68);
  v17 = NetBuffer;
  v18 = &v64;
  v19 = 0LL;
  v20 = v16;
  v66 = 0LL;
  if ( NetBuffer )
  {
    do
    {
      Alignment = (_NET_BUFFER *)v17->Link.Alignment;
      v17->Link.Alignment = 0LL;
      v17->DataLength = (ULONG)v17->ProtocolReserved[2];
      if ( v20 != -1073741285 )
      {
        NdisAdjustNetBufferCurrentMdl(v17);
        v19 = v66;
      }
      v8 = v17->ProtocolReserved[3];
      v17 = Alignment;
      *v18 = v8;
      v18 = v8;
      v19 += *(unsigned int *)(v8[1] + 24LL);
      v66 = v19;
    }
    while ( Alignment );
    v6 = v64;
  }
  if ( v20 == -1073741285 )
  {
    *v67 = 0LL;
    LODWORD(v22) = 0;
  }
  else
  {
    v22 = v72;
    if ( v72 == -1 )
    {
      v22 = *a4;
    }
    *v67 = v22;
  }
  v23 = (void (__fastcall *)(__int64, __int128 *, __int64, _QWORD))qword_140236468;
  if ( qword_140236468 )
  {
    memset(v76, 0, 28);
    v77 = 0LL;
    v78 = 0LL;
    memset(v79, 0, sizeof(v79));
    v24 = *(_WORD *)(a1 + 818) == 2;
    v63 = *(_WORD *)(a1 + 118);
    v62 = *(_WORD *)(a1 + 116);
    v25 = *(__int64 **)(a1 + 32);
    v26 = (_DWORD *)v25[2];
    v27 = *v25;
    v64 = v26;
    QuadPart = **(int ***)(v27 + 16);
    v29 = *(_KPROCESS **)(a1 + 848);
    PerformanceFrequency.QuadPart = (LONGLONG)QuadPart;
    if ( v24 )
    {
      if ( v29 )
      {
        ProcessId = (unsigned int)PsGetProcessId(v29);
        v26 = v64;
        QuadPart = (int *)PerformanceFrequency.QuadPart;
        LODWORD(v76[0]) = ProcessId;
      }
      v31 = *QuadPart;
      v32 = 28LL;
      HIDWORD(v76[0]) = v31;
      v33 = *v26;
      v34 = v76;
      WORD1(v76[1]) = v62;
      DWORD2(v76[0]) = v33;
      v35 = 1547LL;
      LOWORD(v76[1]) = v63;
      DWORD1(v76[0]) = v22;
      *(_QWORD *)((char *)&v76[1] + 4) = 0LL;
    }
    else
    {
      v44 = 1547;
      if ( dword_140236190 == 6 )
      {
        v44 = 1563;
      }
      if ( v29 )
      {
        v45 = (unsigned int)PsGetProcessId(v29);
        v26 = v64;
        QuadPart = (int *)PerformanceFrequency.QuadPart;
        LODWORD(v77) = v45;
      }
      v35 = v44;
      DWORD2(v78) = *QuadPart;
      DWORD2(v77) = *v26;
      HIDWORD(v78) = QuadPart[1];
      HIDWORD(v77) = v26[1];
      *(_DWORD *)v79 = QuadPart[2];
      LODWORD(v78) = v26[2];
      v46 = QuadPart[3];
      v32 = 52LL;
      *(_DWORD *)&v79[4] = v46;
      v47 = v26[3];
      v34 = &v77;
      DWORD1(v78) = v47;
      *(_WORD *)&v79[10] = v62;
      *(_WORD *)&v79[8] = v63;
      DWORD1(v77) = v22;
      *(_QWORD *)&v79[12] = 0LL;
    }
    v23(v35, v34, v32, 0LL);
    v19 = v66;
  }
  if ( v20 != -1073741285 )
  {
    if ( *v67 == *a4 )
    {
      if ( v6 )
      {
        v36 = (char *)qword_140230818;
        v37 = (unsigned __int64)a6 << 6;
        v38 = (char *)qword_140230818 + v37;
        if ( *(_QWORD *)((char *)qword_140230818 + v37 + 40) )
        {
          **((_QWORD **)v38 + 6) = v6;
        }
        else
        {
          *(_QWORD *)((char *)qword_140230818 + v37 + 40) = v6;
        }
        *((_QWORD *)v38 + 6) = v8;
        if ( !*(_DWORD *)&v36[v37] )
        {
          if ( (TcpStartedModules & 0x100) != 0 )
          {
            v39 = (char *)TimerTable;
            v40 = 240LL * a6;
            if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v40 + 24) )
            {
              PerformanceFrequency.QuadPart = 0LL;
              v59 = KeQueryPerformanceCounter(&PerformanceFrequency);
              v60 = PerformanceFrequency;
              *(_QWORD *)&v39[v40 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              v61 = (1000000LL * v59.LowPart + ((1000000 * HIDWORD(v59.QuadPart) % (unsigned __int64)v60.QuadPart) << 32))
                  / v60.QuadPart
                  + ((1000000 * HIDWORD(v59.QuadPart) / (unsigned __int64)v60.QuadPart) << 32);
              if ( (__int64)(*(_QWORD *)&v39[v40 + 16] - v61) > 0 )
              {
                v61 = *(_QWORD *)&v39[v40 + 16];
              }
              *(_QWORD *)&v39[v40 + 16] = v61;
            }
            v41 = *(_QWORD *)&v39[v40 + 16];
          }
          else
          {
            v41 = TcpConvertPerformanceCounterToMicroseconds(0LL);
          }
          v42 = v41 / 0x3E8 + 10;
          if ( (unsigned int)(v41 / 0x3E8) == -10 )
          {
            v42 = 1;
          }
          TcpTimerUpdateNextExpirationTick((PKSPIN_LOCK)TimerTable + 30 * a6, v42);
        }
        v6 = 0LL;
      }
    }
    else
    {
      v48 = v6;
      v49 = v19 + *v67 - *a4;
      v50 = v6;
      v51 = v6;
      v52 = v6;
      while ( v49 )
      {
        v53 = (_NET_BUFFER *)v52[1];
        v54 = v53->DataLength;
        if ( v49 < v54 )
        {
          if ( (_DWORD)v49 )
          {
            v55 = v49 + v53->CurrentMdlOffset;
            if ( v55 >= *(_DWORD *)(v53->Link.Region + 40) )
            {
              NdisAdvanceNetBufferDataStart(v53, v49, 0, 0LL);
            }
            else
            {
              v53->DataOffset += v49;
              v53->CurrentMdlOffset = v55;
              v53->DataLength = v54 - v49;
            }
          }
          break;
        }
        v48 = v52;
        v49 -= v54;
        v52 = (_QWORD *)*v6;
        v6 = (_QWORD *)*v6;
      }
      if ( v51 != v52 )
      {
        v56 = (char *)qword_140230818;
        *v48 = 0LL;
        v57 = (unsigned __int64)a6 << 6;
        v58 = &v56[v57];
        if ( *(_QWORD *)&v56[v57 + 40] )
        {
          **((_QWORD **)v58 + 6) = v50;
        }
        else
        {
          *(_QWORD *)&v56[v57 + 40] = v50;
        }
        *((_QWORD *)v58 + 6) = v48;
        TcpScheduleFlushDelay(a6);
      }
    }
  }
  *v75 = v6;
  return v20;
}
