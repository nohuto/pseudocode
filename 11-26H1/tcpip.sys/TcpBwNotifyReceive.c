/*
 * XREFs of TcpBwNotifyReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     memset
 *     TcpBwUpdateCwndEstimate
 *     TcpBwUpdateEre
 *     TcpConvertPerformanceCounterToMicroseconds
 *     WPP_SF_qD
 *     WPP_SF_qDD
 */

__int64 __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  int v2; // r12d
  unsigned int LockArray_high; // ecx
  __int64 v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbx
  __int64 result; // rax
  char v10; // r13
  int v11; // r8d
  unsigned __int8 v12; // si
  char v13; // dl
  unsigned __int8 v14; // cl
  __int64 v15; // rax
  unsigned int v16; // ebp
  unsigned int v17; // eax
  char *v18; // r14
  unsigned int v19; // r9d
  unsigned int v20; // kr00_4
  unsigned __int64 v21; // rdx
  unsigned int v22; // ebp
  unsigned int v23; // ecx
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER v25; // r8
  unsigned __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-48h]
  __int64 v28; // [rsp+28h] [rbp-40h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+70h] [rbp+8h] BYREF
  int v30; // [rsp+78h] [rbp+10h]

  v30 = a2;
  v2 = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = (char *)TimerTable;
    v7 = 240LL * LockArray_high;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *(_QWORD *)((char *)TimerTable + v7 + 24) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v24 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v25 = PerformanceFrequency;
      *(_QWORD *)&v6[v7 + 24] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      v26 = (1000000LL * v24.LowPart + ((1000000 * HIDWORD(v24.QuadPart) % (unsigned __int64)v25.QuadPart) << 32))
          / v25.QuadPart
          + ((1000000 * HIDWORD(v24.QuadPart) / (unsigned __int64)v25.QuadPart) << 32);
      if ( (__int64)(*(_QWORD *)&v6[v7 + 16] - v26) > 0 )
      {
        v26 = *(_QWORD *)&v6[v7 + 16];
      }
      *(_QWORD *)&v6[v7 + 16] = v26;
    }
    v8 = *(_QWORD *)&v6[v7 + 16];
  }
  else
  {
    LODWORD(v8) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 6u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_qD(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v2);
  }
  result = (unsigned int)(v8 - *(_DWORD *)(v5 + 24));
  if ( (int)result - *(_DWORD *)(v5 + 20) >= 0 )
  {
    if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v10 = 1;
    }
    else
    {
      v10 = 0;
    }
    v11 = *(_DWORD *)(v5 + 20) + *(_DWORD *)(v5 + 24);
    v12 = 0;
    while ( (int)v8 - v11 >= 0 )
    {
      if ( v12 >= 0x10u )
      {
        goto LABEL_16;
      }
      v13 = *(_BYTE *)(v5 + 16);
      v14 = v13 + 1;
      v15 = *(_QWORD *)(v5 + 32);
      if ( v13 == 15 )
      {
        v14 = 0;
      }
      *(_BYTE *)(v5 + 16) = v14;
      *(_DWORD *)(v15 + 4LL * v14) = 0;
      *(_DWORD *)(v5 + 20) = v11;
      v11 += *(_DWORD *)(v5 + 24);
      ++v12;
    }
    if ( v12 < 0x10u )
    {
      v16 = 1000;
      goto LABEL_19;
    }
LABEL_16:
    v16 = 1000;
    *(_DWORD *)(v5 + 20) = v8;
    v17 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
    {
      v17 = *(_DWORD *)(a1 + 712) >> 3;
    }
    *(_DWORD *)(v5 + 24) = v17 / 0xF;
LABEL_19:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      LODWORD(v27) = v12;
      WPP_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v27,
        16);
    }
    TcpBwUpdateEre(a1, (unsigned int *)v5, v12 >= 0x10u);
    v18 = (char *)(a1 + 776);
    result = *(unsigned __int16 *)(a1 + 776);
    if ( v10 )
    {
      if ( (result & 0x80u) == 0LL )
      {
LABEL_22:
        v2 = v30;
        goto LABEL_23;
      }
    }
    else if ( (result & 0x40) == 0 )
    {
      goto LABEL_22;
    }
    v19 = *(_DWORD *)(v5 + 24);
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
    {
      v16 = *(_DWORD *)(a1 + 712) >> 3;
    }
    v20 = v16;
    v21 = (v16 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v22 = v16 / 0xF;
    v23 = v20 / 0xF - v19;
    if ( v20 / 0xF <= v19 )
    {
      v23 = v19 - v20 / 0xF;
    }
    result = v19 >> 2;
    if ( (unsigned int)result <= v23 )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        result = WPP_GLOBAL_Control->Flags[0];
        if ( (result & 0x80u) != 0LL )
        {
          LODWORD(v28) = v21 >> 3;
          LODWORD(v27) = *(_DWORD *)(v5 + 24);
          result = WPP_SF_qDD(
                     WPP_GLOBAL_Control->Logger,
                     0x15u,
                     (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                     a1,
                     v27,
                     v28);
        }
      }
      *(_DWORD *)(v5 + 24) = v22;
      if ( v12 < 0x10u )
      {
        result = (__int64)memset(*(void **)(v5 + 32), 0, 0x40uLL);
        *(_DWORD *)(v5 + 20) = v8;
      }
    }
    goto LABEL_22;
  }
  v18 = (char *)(a1 + 776);
LABEL_23:
  if ( *v18 < 0 )
  {
    result = *(_QWORD *)(v5 + 32);
    *(_DWORD *)(result + 4LL * *(unsigned __int8 *)(v5 + 16)) += v2;
  }
  return result;
}
