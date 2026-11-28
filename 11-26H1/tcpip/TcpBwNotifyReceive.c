/*
 * XREFs of TcpBwNotifyReceive @ 0x14002FCF0
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwUpdateEre @ 0x1400300B0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1400309F0 (TcpBwUpdateCwndEstimate.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

unsigned __int64 __fastcall TcpBwNotifyReceive(__int64 a1, int a2)
{
  int v2; // r12d
  unsigned int LockArray_high; // ecx
  __int64 v5; // rdi
  char *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rbx
  PDEVICE_OBJECT *v10; // r9
  unsigned __int64 result; // rax
  char v12; // r13
  __int64 v13; // r8
  unsigned __int8 v14; // si
  char v15; // dl
  unsigned __int8 v16; // cl
  __int64 v17; // rax
  unsigned int v18; // ebp
  unsigned int v19; // eax
  char *v20; // r14
  unsigned int v21; // r9d
  unsigned int v22; // kr00_4
  unsigned __int64 v23; // rdx
  unsigned int v24; // ebp
  unsigned int v25; // ecx
  LARGE_INTEGER v26; // rax
  LARGE_INTEGER v27; // r8
  unsigned __int64 v28; // rax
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
    v8 = MEMORY[0xFFFFF78000000008];
    if ( MEMORY[0xFFFFF78000000008] != *(_QWORD *)((char *)TimerTable + v7 + 24) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v26 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v27 = PerformanceFrequency;
      *(_QWORD *)&v6[v7 + 24] = v8;
      v28 = (1000000LL * v26.LowPart + ((1000000 * HIDWORD(v26.QuadPart) % (unsigned __int64)v27.QuadPart) << 32))
          / v27.QuadPart
          + ((1000000 * HIDWORD(v26.QuadPart) / (unsigned __int64)v27.QuadPart) << 32);
      if ( (__int64)(*(_QWORD *)&v6[v7 + 16] - v28) > 0 )
        v28 = *(_QWORD *)&v6[v7 + 16];
      *(_QWORD *)&v6[v7 + 16] = v28;
    }
    v9 = *(_QWORD *)&v6[v7 + 16];
  }
  else
  {
    LODWORD(v9) = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v10 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 27LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v2);
    v10 = &WPP_GLOBAL_Control;
  }
  result = (unsigned int)(v9 - *(_DWORD *)(v5 + 24));
  if ( (int)result - *(_DWORD *)(v5 + 20) >= 0 )
  {
    if ( v5 == *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    {
      TcpBwUpdateCwndEstimate(a1);
      v10 = &WPP_GLOBAL_Control;
      v12 = 1;
    }
    else
    {
      v12 = 0;
    }
    v13 = (unsigned int)(*(_DWORD *)(v5 + 20) + *(_DWORD *)(v5 + 24));
    v14 = 0;
    while ( (int)v9 - (int)v13 >= 0 )
    {
      if ( v14 >= 0x10u )
        goto LABEL_16;
      v15 = *(_BYTE *)(v5 + 16);
      v16 = v15 + 1;
      v17 = *(_QWORD *)(v5 + 32);
      if ( v15 == 15 )
        v16 = 0;
      *(_BYTE *)(v5 + 16) = v16;
      *(_DWORD *)(v17 + 4LL * v16) = 0;
      *(_DWORD *)(v5 + 20) = v13;
      v13 = (unsigned int)(*(_DWORD *)(v5 + 24) + v13);
      ++v14;
    }
    if ( v14 < 0x10u )
    {
      v18 = 1000;
      goto LABEL_19;
    }
LABEL_16:
    v18 = 1000;
    *(_DWORD *)(v5 + 20) = v9;
    v19 = 1000;
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v19 = *(_DWORD *)(a1 + 712) >> 3;
    *(_DWORD *)(v5 + 24) = v19 / 0xF;
LABEL_19:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
        a1,
        v14,
        16);
    }
    LOBYTE(v13) = v14 >= 0x10u;
    TcpBwUpdateEre(a1, v5, v13, v10);
    v20 = (char *)(a1 + 776);
    result = *(unsigned __int16 *)(a1 + 776);
    if ( v12 )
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
    v21 = *(_DWORD *)(v5 + 24);
    if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
      v18 = *(_DWORD *)(a1 + 712) >> 3;
    v22 = v18;
    v23 = (v18 * (unsigned __int128)0x8888888888888889uLL) >> 64;
    v24 = v18 / 0xF;
    v25 = v22 / 0xF - v21;
    if ( v22 / 0xF <= v21 )
      v25 = v21 - v22 / 0xF;
    result = v21 >> 2;
    if ( (unsigned int)result <= v25 )
    {
      result = (unsigned __int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x80u) != 0LL )
          result = WPP_SF_qDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     21LL,
                     &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
                     a1,
                     v21,
                     v23 >> 3);
      }
      *(_DWORD *)(v5 + 24) = v24;
      if ( v14 < 0x10u )
      {
        result = (unsigned __int64)memset(*(void **)(v5 + 32), 0, 0x40uLL);
        *(_DWORD *)(v5 + 20) = v9;
      }
    }
    goto LABEL_22;
  }
  v20 = (char *)(a1 + 776);
LABEL_23:
  if ( *v20 < 0 )
  {
    result = *(_QWORD *)(v5 + 32);
    *(_DWORD *)(result + 4LL * *(unsigned __int8 *)(v5 + 16)) += v2;
  }
  return result;
}
