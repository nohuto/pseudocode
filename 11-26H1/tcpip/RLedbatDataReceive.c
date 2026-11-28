/*
 * XREFs of RLedbatDataReceive @ 0x140043280
 * Callers:
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     RLedbatUpdateDelaySample @ 0x140043820 (RLedbatUpdateDelaySample.c)
 *     RLedbatEtwEvent @ 0x1400439A0 (RLedbatEtwEvent.c)
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer @ 0x140043A8C (McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall RLedbatDataReceive(
        unsigned int *a1,
        int a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int LockArray_high; // ecx
  __int64 v10; // rsi
  char *v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned int v13; // r11d
  unsigned int v14; // esi
  unsigned __int64 v15; // rbx
  unsigned int v16; // r15d
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // r10d
  __int64 v20; // r9
  unsigned int v21; // edx
  unsigned int v22; // esi
  unsigned int v23; // ecx
  _QWORD *v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int v27; // r10d
  unsigned int v28; // r8d
  unsigned int i; // edx
  int v30; // r9d
  __int64 v31; // r9
  __int64 result; // rax
  unsigned int v33; // r10d
  unsigned int v34; // r9d
  unsigned int v35; // eax
  unsigned int v36; // r8d
  unsigned int v37; // r11d
  unsigned int v38; // eax
  unsigned int v39; // ecx
  unsigned int v40; // r10d
  int v41; // r9d
  __int64 v42; // rdx
  unsigned int v43; // ecx
  unsigned int v44; // eax
  unsigned int v45; // r8d
  unsigned int v46; // r9d
  unsigned int v47; // esi
  unsigned int v48; // eax
  unsigned int v49; // ecx
  unsigned int v50; // eax
  unsigned int v51; // r11d
  unsigned int v52; // ecx
  unsigned int v53; // r9d
  unsigned int v54; // [rsp+28h] [rbp-C0h]
  unsigned int v55; // [rsp+30h] [rbp-B8h]
  unsigned int v56; // [rsp+38h] [rbp-B0h]
  char v57; // [rsp+38h] [rbp-B0h]
  unsigned int v58; // [rsp+40h] [rbp-A8h]
  unsigned int v59; // [rsp+48h] [rbp-A0h]
  unsigned int v60; // [rsp+48h] [rbp-A0h]
  unsigned int v61; // [rsp+50h] [rbp-98h]
  char v62; // [rsp+50h] [rbp-98h]
  unsigned int v63; // [rsp+58h] [rbp-90h]
  unsigned int v64; // [rsp+60h] [rbp-88h]
  char v65; // [rsp+68h] [rbp-80h]
  unsigned int v66; // [rsp+70h] [rbp-78h]
  int Src; // [rsp+88h] [rbp-60h] BYREF
  __int64 v69; // [rsp+90h] [rbp-58h] BYREF
  __int64 v70; // [rsp+98h] [rbp-50h]

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = MEMORY[0xFFFFF78000000008];
    v11 = (char *)TimerTable + 240 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v11 + 3) )
    {
      *((_QWORD *)v11 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v11 + 3) = v10;
    }
    v12 = *((_QWORD *)v11 + 2);
  }
  else
  {
    v12 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  a1[23] += a5;
  v13 = a1[14];
  v14 = a1[23];
  v15 = v12 / 0x3E8;
  v16 = v15 - a3;
  if ( (unsigned int)v15 - v13 >= 0xEA60 )
  {
    v17 = a1[21];
    v18 = a1[27];
    a1[24] = v18;
    a1[27] = 2 * a6;
    v19 = v17 + v15 + 2 * v17;
    a1[29] = v19;
    if ( dword_14022C424 )
    {
      v20 = *((_QWORD *)a1 + 15);
      if ( (!TcpipTraceFiltersExist || *(char *)(v20 + 804) < 0) && (byte_140236823 & 4) != 0 )
      {
        v66 = a1[15];
        v62 = a1[26];
        v60 = a1[25];
        v57 = a1[28];
        v70 = 0LL;
        v69 = v20;
        McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_RLEDBAT_STATE,
          (unsigned int)&v69,
          v20,
          3,
          v18,
          2 * a6,
          v57,
          v14,
          v60,
          v62,
          v13,
          v19,
          v17,
          v66);
      }
    }
  }
  v21 = a1[2];
  v22 = v15 - a3;
  v23 = a1[3];
  Src = v15 - a3;
  if ( v23 == v21 )
  {
    v24 = a1 + 4;
    memmove((void *)(*((_QWORD *)a1 + 2) + (v21 & (a1[1] - 1)) * *a1), &Src, *a1);
    ++a1[2];
    a1[14] = v15;
  }
  else if ( (unsigned int)v15 - a1[14] >= 0xEA60 )
  {
    a1[14] = v15;
    v53 = a1[1];
    if ( v21 - v23 == v53 )
      a1[3] = v23 + 1;
    v24 = a1 + 4;
    memmove((void *)(*((_QWORD *)a1 + 2) + (v21 & (v53 - 1)) * *a1), &Src, *a1);
    ++a1[2];
  }
  else
  {
    v24 = a1 + 4;
    v25 = *((_QWORD *)a1 + 2);
    v26 = *a1 * ((v21 - 1) & (a1[1] - 1));
    if ( v16 < *(_DWORD *)(v26 + v25) )
      *(_DWORD *)(v26 + v25) = v16;
  }
  v27 = a1[3];
  v28 = a1[2] - v27;
  if ( v28 )
  {
    for ( i = 0; i < v28; ++i )
    {
      v30 = a1[1] - 1;
      if ( v22 >= *(_DWORD *)(*v24 + *a1 * (v30 & (v27 + i))) )
        v22 = *(_DWORD *)(*v24 + *a1 * (v30 & (v27 + i)));
    }
  }
  if ( !v22 )
    v22 = 1;
  a1[15] = v22;
  if ( dword_14022C424 )
  {
    v31 = *((_QWORD *)a1 + 15);
    if ( (!TcpipTraceFiltersExist || *(char *)(v31 + 804) < 0) && (byte_140236823 & 4) != 0 )
    {
      v65 = a1[21];
      v64 = a1[29];
      v63 = a1[14];
      v61 = a1[26];
      v59 = a1[25];
      v58 = a1[23];
      v56 = a1[28];
      v55 = a1[27];
      v54 = a1[24];
      v70 = 0LL;
      v69 = v31;
      McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RLEDBAT_STATE,
        (unsigned int)&v69,
        v31,
        6,
        v54,
        v55,
        v56,
        v58,
        v59,
        v61,
        v63,
        v64,
        v65,
        v22);
    }
  }
  RLedbatUpdateDelaySample(a1, v16);
  if ( (int)(v15 - a1[29]) >= 0 )
  {
    v33 = a1[21];
    if ( (int)(a5 + a2 - a1[25]) >= 0 || (int)(a4 - a1[26]) <= 0 )
    {
      v34 = a1[15];
      v35 = a1[24];
      v36 = v33 - v34;
      v37 = a1[27];
      if ( v37 >= v35 )
      {
        v43 = a1[22];
        if ( v36 >= v43 )
        {
          v46 = v37 >> 1;
          v47 = 2 * a6;
          v48 = v37 * (v36 - v43) / v43;
          v49 = a1[27];
          if ( v37 >= v48 )
            v49 = v48;
          v50 = 2 * a6;
          v51 = v37 - v49;
          if ( v47 <= v46 )
            v50 = v46;
          if ( v50 <= v51 )
          {
            v46 = v51;
          }
          else if ( v47 > v46 )
          {
            v46 = 2 * a6;
          }
          a1[24] = v46;
        }
        else
        {
          v44 = (v34 + 2 * v43 - 1) / v34;
          v45 = v44;
          if ( v44 >= 0x10 )
          {
            v45 = 16;
          }
          else if ( !v44 )
          {
            v45 = 1;
          }
          v46 = v37 + a6 / v45;
        }
        a1[27] = v46;
        a1[29] = v33 + v15;
        v42 = 1LL;
      }
      else
      {
        if ( v35 == -1 && v36 >= (3 * a1[22]) >> 2 )
        {
          a1[24] = v37;
          a1[29] = v33 + v15 + 2 * v33;
          a1[27] = 2 * a6;
          RLedbatEtwEvent(a1, 2LL);
          goto LABEL_26;
        }
        v38 = (v34 + 2 * a1[22] - 1) / v34;
        v39 = v38;
        if ( v38 >= 0x10 )
        {
          v40 = 16;
        }
        else if ( v38 )
        {
          v40 = (v34 + 2 * a1[22] - 1) / v34;
        }
        else
        {
          v40 = 1;
        }
        v41 = 8 * a6;
        if ( 8 * a6 >= a5 / v40 )
        {
          if ( v38 >= 0x10 )
          {
            v39 = 16;
          }
          else if ( !v38 )
          {
            v39 = 1;
          }
          v41 = a5 / v39;
        }
        v42 = 0LL;
        a1[27] = v37 + v41;
      }
    }
    else
    {
      v42 = 4LL;
      v52 = a1[27] >> 1;
      if ( v52 <= 2 * a6 )
        v52 = 2 * a6;
      a1[29] = v33 + v15;
      a1[27] = v52;
      a1[24] = v52;
    }
    RLedbatEtwEvent(a1, v42);
  }
LABEL_26:
  result = a5 + a2 - a1[25];
  if ( (int)(a5 + a2 - a1[25]) > 0 )
  {
    a1[25] = a5 + a2;
    a1[26] = a4;
  }
  return result;
}
