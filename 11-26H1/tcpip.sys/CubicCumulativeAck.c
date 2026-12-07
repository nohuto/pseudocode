/*
 * XREFs of CubicCumulativeAck
 * Callers:
 *     CcmClientCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     ChangeHystartState
 *     McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpQueryMicrosecondCount
 */

__int64 __fastcall CubicCumulativeAck(
        __int64 a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int a7,
        unsigned int a8,
        int a9,
        int a10,
        unsigned int a11,
        char a12,
        int a13,
        char a14)
{
  int *v15; // rdi
  __int16 v18; // cx
  unsigned int v19; // r9d
  int v20; // r14d
  unsigned int v21; // eax
  unsigned int v22; // r10d
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r14d
  unsigned int LockArray_high; // ecx
  char *v27; // r8
  __int64 v28; // r15
  unsigned __int64 v29; // rcx
  unsigned int v30; // ecx
  char *v31; // r13
  unsigned __int64 v32; // r13
  __int64 v33; // r12
  unsigned __int64 v34; // r8
  unsigned int v35; // eax
  __int64 v36; // rax
  unsigned __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // r8
  unsigned __int64 v40; // r8
  LARGE_INTEGER v41; // rax
  unsigned __int64 v42; // rax
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v47; // eax
  unsigned int v48; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+90h] [rbp-78h] BYREF
  char *v50; // [rsp+98h] [rbp-70h]
  __int64 v51; // [rsp+A0h] [rbp-68h]
  GUID v52; // [rsp+A8h] [rbp-60h] BYREF

  *(_QWORD *)&v52.Data1 = a4;
  v15 = (int *)a2;
  if ( a12 )
  {
    if ( a9 - a13 >= 0 )
    {
      *(_DWORD *)a2 = *a3;
      MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
      a2 = (MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      *(_QWORD *)a1 = MicrosecondCount / 0x3E8;
      *(_DWORD *)(a1 + 28) = *v15;
    }
    else if ( !a14 && *(_DWORD *)a2 >= a8 )
    {
      v48 = *(_DWORD *)a2 - a8;
      *(_DWORD *)a2 = v48;
      a2 = a6;
      if ( a8 >= a6 )
      {
        *v15 = a6 + v48;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)a2 >= a11 )
    {
      return 0LL;
    }
    v18 = *(_WORD *)(a1 + 36);
    if ( v18 != 2 && a9 - *(_DWORD *)(a1 + 32) >= 0 )
    {
      *(_DWORD *)(a1 + 32) = a7;
      if ( v18 == 1 && (*(_DWORD *)(a1 + 52))-- == 1 )
      {
        *a3 = *(_DWORD *)a2;
        v47 = *(_DWORD *)a2;
        *(_DWORD *)(a1 + 20) = *(_DWORD *)a2;
        *(_DWORD *)(a1 + 16) = v47;
        *(_DWORD *)(a1 + 24) = v47;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        *(_DWORD *)(a1 + 28) = *v15;
        ChangeHystartState(a1, 2LL, *v15, *a3);
      }
      *(_WORD *)(a1 + 38) = 0;
      *(_DWORD *)(a1 + 40) = *(_DWORD *)(a1 + 44);
      *(_DWORD *)(a1 + 44) = -1;
    }
    v19 = *a3;
    v20 = *v15;
    if ( *v15 >= *a3 )
    {
      v25 = a8;
    }
    else
    {
      v21 = a8;
      v22 = *(_DWORD *)(a1 + 48);
      if ( 8 * a6 < a8 )
      {
        v21 = 8 * a6;
      }
      a2 = v21 % v22;
      if ( v20 + v21 / v22 >= a11 )
      {
        v24 = a11;
      }
      else
      {
        v23 = a8;
        if ( 8 * a6 < a8 )
        {
          v23 = 8 * a6;
        }
        a2 = v23 % v22;
        v24 = v20 + v23 / v22;
      }
      if ( v24 >= v19 )
      {
        v24 = *a3;
        v25 = a8 + v20 - v19;
      }
      else
      {
        v25 = 0;
      }
      *v15 = v24;
      if ( v24 >= *a3 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v27 = (char *)TimerTable;
          v28 = 240LL * LockArray_high;
          v50 = (char *)TimerTable;
          v51 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v28 + 24) )
          {
            PerformanceFrequency.QuadPart = 0LL;
            v41 = KeQueryPerformanceCounter(&PerformanceFrequency);
            v27 = v50;
            v42 = (((1000000 * HIDWORD(v41.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                 + 1000000LL * v41.LowPart)
                / PerformanceFrequency.QuadPart
                + ((1000000 * HIDWORD(v41.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
            if ( (__int64)(*(_QWORD *)&v50[v28 + 16] - v42) > 0 )
            {
              v42 = *(_QWORD *)&v50[v28 + 16];
            }
            *(_QWORD *)&v50[v28 + 16] = v42;
            *(_QWORD *)&v27[v28 + 24] = v51;
          }
          v29 = *(_QWORD *)&v27[v28 + 16];
        }
        else
        {
          v29 = TcpConvertPerformanceCounterToMicroseconds(0LL);
        }
        a2 = (v29 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
        *(_QWORD *)a1 = v29 / 0x3E8;
        *(_DWORD *)(a1 + 28) = *v15;
      }
    }
    if ( v25 )
    {
      v30 = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v31 = (char *)TimerTable + 240 * v30;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v31 + 3) )
        {
          *((_QWORD *)v31 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * v30);
          *((_QWORD *)v31 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v32 = *((_QWORD *)v31 + 2);
      }
      else
      {
        v32 = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      v33 = a11;
      v34 = v32 / 0x3E8 - *(_QWORD *)a1 + a5 - *(_QWORD *)(a1 + 8);
      a2 = *(_QWORD *)&v52.Data1;
      if ( *(unsigned int *)(a1 + 20) + ((__int64)(v34 * ((__int64)(v34 * v34) >> 10) * (4 * a6 / 0xA)) >> 20) >= 0 )
      {
        v33 = *(unsigned int *)(a1 + 20) + ((__int64)(v34 * ((__int64)(v34 * v34) >> 10) * (4 * a6 / 0xA)) >> 20);
      }
      **(_DWORD **)&v52.Data1 += v25 >> (*(_DWORD *)(a1 + 28) < *(_DWORD *)(a1 + 16));
      v35 = *(_DWORD *)(a1 + 28);
      if ( *(_DWORD *)a2 >= v35 )
      {
        v43 = a6 + v35;
        v44 = a11;
        if ( v43 < a11 )
        {
          v44 = v43;
        }
        *(_DWORD *)(a1 + 28) = v44;
        *(_DWORD *)a2 = 0;
      }
      v36 = *(unsigned int *)(a1 + 28);
      if ( v36 <= v33 )
      {
        v37 = (unsigned int)*v15;
        v38 = (unsigned int)v37 + ((unsigned int)*v15 >> 1);
        v39 = v38;
        if ( v33 < v38 )
        {
          v38 = v33;
        }
        if ( (__int64)v37 > v38 )
        {
          v39 = (unsigned int)*v15;
        }
        else if ( v33 < v39 )
        {
          v39 = v33;
        }
        v40 = v39 - v37;
        a2 = v40 * a6 % v37;
        LODWORD(v36) = v37 + v40 * a6 / v37;
      }
      *v15 = v36;
      if ( (unsigned int)v36 > a11 )
      {
        *v15 = a11;
      }
    }
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 596) < 0) && unk_140236822 < 0 )
  {
    *(_QWORD *)v52.Data4 = 0LL;
    *(_QWORD *)&v52.Data1 = a1 - 208;
    McTemplateK0pqqqquxxqxqqqu_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v52);
  }
  return 0LL;
}
