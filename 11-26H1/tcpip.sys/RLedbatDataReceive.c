/*
 * XREFs of RLedbatDataReceive
 * Callers:
 *     TcpTcbCarefulDatagram
 *     TcpTcbFastDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 *     memmove
 *     RLedbatEtwEvent
 *     RLedbatUpdateDelaySample
 *     TcpConvertPerformanceCounterToMicroseconds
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
  char *v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  unsigned int v13; // r15d
  unsigned int v14; // ecx
  __int64 v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // esi
  unsigned int v18; // ecx
  _QWORD *v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rax
  unsigned int v22; // r10d
  unsigned int v23; // r8d
  unsigned int i; // edx
  int v25; // r9d
  __int64 v26; // r9
  __int64 result; // rax
  unsigned int v28; // r10d
  unsigned int v29; // r9d
  unsigned int v30; // eax
  unsigned int v31; // r8d
  unsigned int v32; // r11d
  unsigned int v33; // eax
  unsigned int v34; // ecx
  unsigned int v35; // r10d
  int v36; // r9d
  __int64 v37; // rdx
  unsigned int v38; // ecx
  unsigned int v39; // eax
  unsigned int v40; // r8d
  unsigned int v41; // r9d
  unsigned int v42; // esi
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  unsigned int v46; // r11d
  unsigned int v47; // ecx
  unsigned int v48; // r9d
  int Src; // [rsp+88h] [rbp-60h] BYREF
  GUID v51; // [rsp+90h] [rbp-58h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v10 = (char *)TimerTable + 240 * LockArray_high;
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v10 + 3) )
    {
      *((_QWORD *)v10 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v10 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v11 = *((_QWORD *)v10 + 2);
  }
  else
  {
    v11 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  a1[23] += a5;
  v12 = v11 / 0x3E8;
  v13 = v12 - a3;
  if ( (unsigned int)v12 - a1[14] >= 0xEA60 )
  {
    v14 = a1[21];
    a1[24] = a1[27];
    a1[27] = 2 * a6;
    a1[29] = v14 + v12 + 2 * v14;
    if ( dword_14022C424 )
    {
      v15 = *((_QWORD *)a1 + 15);
      if ( (!TcpipTraceFiltersExist || *(char *)(v15 + 804) < 0) && (unk_140236823 & 4) != 0 )
      {
        *(_QWORD *)v51.Data4 = 0LL;
        *(_QWORD *)&v51.Data1 = v15;
        McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v51);
      }
    }
  }
  v16 = a1[2];
  v17 = v12 - a3;
  v18 = a1[3];
  Src = v12 - a3;
  if ( v18 == v16 )
  {
    v19 = a1 + 4;
    memmove((void *)(*((_QWORD *)a1 + 2) + (v16 & (a1[1] - 1)) * *a1), &Src, *a1);
    ++a1[2];
    a1[14] = v12;
  }
  else if ( (unsigned int)v12 - a1[14] >= 0xEA60 )
  {
    a1[14] = v12;
    v48 = a1[1];
    if ( v16 - v18 == v48 )
    {
      a1[3] = v18 + 1;
    }
    v19 = a1 + 4;
    memmove((void *)(*((_QWORD *)a1 + 2) + (v16 & (v48 - 1)) * *a1), &Src, *a1);
    ++a1[2];
  }
  else
  {
    v19 = a1 + 4;
    v20 = *((_QWORD *)a1 + 2);
    v21 = *a1 * ((v16 - 1) & (a1[1] - 1));
    if ( v13 < *(_DWORD *)(v21 + v20) )
    {
      *(_DWORD *)(v21 + v20) = v13;
    }
  }
  v22 = a1[3];
  v23 = a1[2] - v22;
  if ( v23 )
  {
    for ( i = 0; i < v23; ++i )
    {
      v25 = a1[1] - 1;
      if ( v17 >= *(_DWORD *)(*v19 + *a1 * (v25 & (v22 + i))) )
      {
        v17 = *(_DWORD *)(*v19 + *a1 * (v25 & (v22 + i)));
      }
    }
  }
  if ( !v17 )
  {
    v17 = 1;
  }
  a1[15] = v17;
  if ( dword_14022C424 )
  {
    v26 = *((_QWORD *)a1 + 15);
    if ( (!TcpipTraceFiltersExist || *(char *)(v26 + 804) < 0) && (unk_140236823 & 4) != 0 )
    {
      *(_QWORD *)v51.Data4 = 0LL;
      *(_QWORD *)&v51.Data1 = v26;
      McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v51);
    }
  }
  RLedbatUpdateDelaySample((__int64)a1, v13);
  if ( (int)(v12 - a1[29]) >= 0 )
  {
    v28 = a1[21];
    if ( (int)(a5 + a2 - a1[25]) >= 0 || (int)(a4 - a1[26]) <= 0 )
    {
      v29 = a1[15];
      v30 = a1[24];
      v31 = v28 - v29;
      v32 = a1[27];
      if ( v32 >= v30 )
      {
        v38 = a1[22];
        if ( v31 >= v38 )
        {
          v41 = v32 >> 1;
          v42 = 2 * a6;
          v43 = v32 * (v31 - v38) / v38;
          v44 = a1[27];
          if ( v32 >= v43 )
          {
            v44 = v43;
          }
          v45 = 2 * a6;
          v46 = v32 - v44;
          if ( v42 <= v41 )
          {
            v45 = v41;
          }
          if ( v45 <= v46 )
          {
            v41 = v46;
          }
          else if ( v42 > v41 )
          {
            v41 = 2 * a6;
          }
          a1[24] = v41;
        }
        else
        {
          v39 = (v29 + 2 * v38 - 1) / v29;
          v40 = v39;
          if ( v39 >= 0x10 )
          {
            v40 = 16;
          }
          else if ( !v39 )
          {
            v40 = 1;
          }
          v41 = v32 + a6 / v40;
        }
        a1[27] = v41;
        a1[29] = v28 + v12;
        v37 = 1LL;
      }
      else
      {
        if ( v30 == -1 && v31 >= (3 * a1[22]) >> 2 )
        {
          a1[24] = v32;
          a1[29] = v28 + v12 + 2 * v28;
          a1[27] = 2 * a6;
          RLedbatEtwEvent((__int64)a1, 2LL);
          goto LABEL_26;
        }
        v33 = (v29 + 2 * a1[22] - 1) / v29;
        v34 = v33;
        if ( v33 >= 0x10 )
        {
          v35 = 16;
        }
        else if ( v33 )
        {
          v35 = (v29 + 2 * a1[22] - 1) / v29;
        }
        else
        {
          v35 = 1;
        }
        v36 = 8 * a6;
        if ( 8 * a6 >= a5 / v35 )
        {
          if ( v33 >= 0x10 )
          {
            v34 = 16;
          }
          else if ( !v33 )
          {
            v34 = 1;
          }
          v36 = a5 / v34;
        }
        v37 = 0LL;
        a1[27] = v32 + v36;
      }
    }
    else
    {
      v37 = 4LL;
      v47 = a1[27] >> 1;
      if ( v47 <= 2 * a6 )
      {
        v47 = 2 * a6;
      }
      a1[29] = v28 + v12;
      a1[27] = v47;
      a1[24] = v47;
    }
    RLedbatEtwEvent((__int64)a1, v37);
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
