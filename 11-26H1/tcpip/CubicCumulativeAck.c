/*
 * XREFs of CubicCumulativeAck @ 0x14004A5F0
 * Callers:
 *     CcmClientCumulativeAck @ 0x140049A60 (CcmClientCumulativeAck.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer @ 0x14004BD8C (McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer.c)
 *     ChangeHystartState @ 0x14004D4E0 (ChangeHystartState.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        char a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  __int64 v14; // r12
  unsigned __int64 v15; // r13
  unsigned int *v17; // rdi
  char v19; // si
  __int64 v21; // rcx
  unsigned int v22; // r9d
  unsigned int v23; // r14d
  unsigned int v24; // eax
  unsigned int v25; // r10d
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // r14d
  unsigned int LockArray_high; // ecx
  char *v30; // r8
  __int64 v31; // r15
  unsigned __int64 v32; // rcx
  __int64 v33; // rcx
  char v34; // zf
  unsigned int v35; // ecx
  __int64 v36; // r12
  char *v37; // r13
  unsigned __int64 v38; // r13
  unsigned __int64 v39; // r8
  unsigned int v40; // eax
  __int64 v41; // rax
  unsigned __int64 v42; // r9
  __int64 v43; // rax
  __int64 v44; // r8
  unsigned __int64 v45; // r8
  LARGE_INTEGER v46; // rax
  unsigned __int64 v47; // rax
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v51; // eax
  unsigned int v52; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-78h] BYREF
  char *v54; // [rsp+98h] [rbp-70h]
  __int64 v55; // [rsp+A0h] [rbp-68h]
  _QWORD v56[2]; // [rsp+A8h] [rbp-60h] BYREF

  LOBYTE(v14) = 0;
  LOBYTE(v15) = 0;
  v56[0] = a4;
  v17 = a2;
  if ( a12 )
  {
    v33 = a9;
    if ( (int)(a9 - a13) < 0 )
    {
      LOBYTE(v28) = a8;
      if ( a14 || *a2 < a8 )
      {
        v19 = a11;
      }
      else
      {
        v19 = a11;
        v52 = *a2 - a8;
        *a2 = v52;
        LODWORD(a2) = a6;
        if ( a8 >= a6 )
          *v17 = a6 + v52;
      }
      goto LABEL_24;
    }
    *a2 = *a3;
    LODWORD(v33) = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(v33, 0LL);
    v19 = a11;
    LOBYTE(v28) = a8;
    a2 = (unsigned int *)((MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64);
    *(_QWORD *)a1 = MicrosecondCount / 0x3E8;
    *(_DWORD *)(a1 + 28) = *v17;
  }
  else
  {
    v19 = a11;
    if ( *a2 >= a11 )
      return 0LL;
    v21 = *(unsigned __int16 *)(a1 + 36);
    if ( (_WORD)v21 != 2 && (int)(a9 - *(_DWORD *)(a1 + 32)) >= 0 )
    {
      *(_DWORD *)(a1 + 32) = a7;
      if ( (_WORD)v21 == 1 )
      {
        v34 = (*(_DWORD *)(a1 + 52))-- == 1;
        if ( v34 )
        {
          *a3 = *a2;
          v51 = *a2;
          *(_DWORD *)(a1 + 20) = *a2;
          *(_DWORD *)(a1 + 16) = v51;
          *(_DWORD *)(a1 + 24) = v51;
          *(_QWORD *)(a1 + 8) = 0LL;
          LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)a1 = TcpQueryMicrosecondCount(v21, 0LL) / 0x3E8uLL;
          *(_DWORD *)(a1 + 28) = *v17;
          ChangeHystartState(a1, 2LL, *v17, *a3);
        }
      }
      *(_WORD *)(a1 + 38) = 0;
      *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = -1;
    }
    v22 = *a3;
    v23 = *v17;
    if ( *v17 >= *a3 )
    {
      v28 = a8;
    }
    else
    {
      v24 = a8;
      v25 = *(_DWORD *)(a1 + 48);
      if ( 8 * a6 < a8 )
        v24 = 8 * a6;
      LODWORD(a2) = v24 % v25;
      if ( v23 + v24 / v25 >= a11 )
      {
        v27 = a11;
      }
      else
      {
        v26 = a8;
        if ( 8 * a6 < a8 )
          v26 = 8 * a6;
        LODWORD(a2) = v26 % v25;
        v27 = v23 + v26 / v25;
      }
      if ( v27 >= v22 )
      {
        v27 = *a3;
        v28 = a8 + v23 - v22;
      }
      else
      {
        v28 = 0;
      }
      *v17 = v27;
      if ( v27 >= *a3 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v30 = (char *)TimerTable;
          v31 = 240LL * LockArray_high;
          v54 = (char *)TimerTable;
          v55 = MEMORY[0xFFFFF78000000008];
          if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v31 + 24) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v46 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v30 = v54;
            v47 = (((1000000 * HIDWORD(v46.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v46.LowPart)
                / PerformanceFrequency.QuadPart
                + ((1000000 * HIDWORD(v46.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
            if ( (__int64)(*(_QWORD *)&v54[v31 + 16] - v47) > 0 )
              v47 = *(_QWORD *)&v54[v31 + 16];
            *(_QWORD *)&v54[v31 + 16] = v47;
            *(_QWORD *)&v30[v31 + 24] = v55;
          }
          v32 = *(_QWORD *)&v30[v31 + 16];
        }
        else
        {
          v32 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        a2 = (unsigned int *)((v32 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64);
        *(_QWORD *)a1 = v32 / 0x3E8;
        *(_DWORD *)(a1 + 28) = *v17;
      }
    }
    if ( v28 )
    {
      v35 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v36 = MEMORY[0xFFFFF78000000008];
        v37 = (char *)TimerTable + 240 * v35;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v37 + 3) )
        {
          *((_QWORD *)v37 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v35);
          *((_QWORD *)v37 + 3) = v36;
        }
        v38 = *((_QWORD *)v37 + 2);
      }
      else
      {
        v38 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v14 = a11;
      v15 = v38 / 0x3E8 - *(_QWORD *)a1;
      v39 = v15 + a5 - *(_QWORD *)(a1 + 8);
      a2 = (unsigned int *)v56[0];
      if ( *(unsigned int *)(a1 + 20) + ((__int64)(v39 * ((__int64)(v39 * v39) >> 10) * (4 * a6 / 0xA)) >> 20) >= 0 )
        v14 = *(unsigned int *)(a1 + 20) + ((__int64)(v39 * ((__int64)(v39 * v39) >> 10) * (4 * a6 / 0xA)) >> 20);
      *(_DWORD *)v56[0] += v28 >> (*(_DWORD *)(a1 + 28) < *(_DWORD *)(a1 + 16));
      v40 = *(_DWORD *)(a1 + 28);
      if ( *a2 >= v40 )
      {
        v48 = a6 + v40;
        v49 = a11;
        if ( v48 < a11 )
          v49 = v48;
        *(_DWORD *)(a1 + 28) = v49;
        *a2 = 0;
      }
      v41 = *(unsigned int *)(a1 + 28);
      if ( v41 <= v14 )
      {
        v42 = *v17;
        v43 = (unsigned int)v42 + (*v17 >> 1);
        v44 = v43;
        if ( v14 < v43 )
          v43 = v14;
        if ( (__int64)v42 > v43 )
        {
          v44 = *v17;
        }
        else if ( v14 < v44 )
        {
          v44 = v14;
        }
        v45 = v44 - v42;
        a2 = (unsigned int *)(v45 * a6 % v42);
        LODWORD(v41) = v42 + v45 * a6 / v42;
      }
      LOBYTE(v33) = a9;
      *v17 = v41;
      if ( (unsigned int)v41 > a11 )
        *v17 = a11;
      goto LABEL_24;
    }
  }
  LOBYTE(v33) = a9;
LABEL_24:
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 596) < 0) && byte_140236822 < 0 )
  {
    v34 = *(_WORD *)(a1 + 36) == 1;
    v56[1] = 0LL;
    v56[0] = a1 - 208;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (_DWORD)a2,
      (unsigned int)v56,
      a1 - 208,
      *v17,
      a10,
      v28,
      v33,
      a12,
      v15,
      v14,
      *(_DWORD *)(a1 + 28),
      *(_QWORD *)(a1 + 8),
      *(_DWORD *)(a1 + 20),
      *(_DWORD *)(a1 + 24),
      v19,
      v34);
  }
  return 0LL;
}
