/*
 * XREFs of StorpTelemetryCollectPerfData
 * Callers:
 *     RaidUnitCompleteIrpRequest
 *     RaidUnitCompleteRequest
 * Callees:
 *     McTemplateK0zqjuuujssstxqquqiq_EtwWriteTransfer
 *     RaidQosSupportedCommand
 */

__int64 __fastcall StorpTelemetryCollectPerfData(_QWORD *a1, __int64 a2, __int64 a3, PIRP a4, char a5)
{
  unsigned int v5; // esi
  LARGE_INTEGER v7; // rbx
  _QWORD *v8; // r15
  unsigned __int64 v9; // r13
  char v10; // r8
  int v11; // ecx
  int v12; // r9d
  unsigned __int8 v13; // bl
  char v14; // r11
  _BYTE *v15; // rdi
  _DWORD *v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  int v20; // r10d
  __int64 v21; // r14
  unsigned __int64 v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rcx
  unsigned __int64 v25; // r10
  int v26; // r14d
  __int64 v27; // r13
  unsigned __int64 v28; // rcx
  _DWORD *v29; // r10
  _DWORD *v30; // r14
  unsigned __int8 v31; // cl
  int v32; // ecx
  LARGE_INTEGER v33; // rdi
  bool v34; // zf
  LARGE_INTEGER v35; // rbx
  __int64 v36; // rbx
  unsigned __int64 v37; // rdi
  __int64 v38; // rdx
  _BYTE *v39; // r14
  __int64 v40; // r14
  ULONG CurrentProcessorNumber; // eax
  int v42; // r11d
  ULONG v43; // r9d
  BOOL v44; // r13d
  int v45; // r10d
  int v46; // r8d
  unsigned int i; // ecx
  __int64 v48; // rcx
  int v49; // eax
  _QWORD *v50; // rcx
  __int64 v52; // rax
  char *v53; // rdx
  unsigned int v54; // r9d
  __int64 v55; // rcx
  unsigned __int64 v56; // r8
  int v57; // r10d
  __int64 v58; // r11
  unsigned __int64 v59; // rcx
  unsigned int v60; // ebx
  __int64 v61; // rcx
  unsigned __int64 *v62; // rdx
  PIRP MasterIrp; // rcx
  _IO_STACK_LOCATION *v64; // rax
  char v65; // cl
  unsigned __int64 v66; // rcx
  int v67; // r14d
  int v68; // r10d
  int v69; // r10d
  unsigned int j; // ecx
  char v71; // al
  char v72; // cl
  char v73; // al
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned __int8 MajorFunction; // al
  int v76; // edx
  __int64 v77; // rdi
  __int64 v78; // r14
  ULONGLONG UnbiasedInterruptTime; // rax
  LARGE_INTEGER v80; // rcx
  char v81; // al
  ULONG64 v82; // rax
  LARGE_INTEGER v83; // rax
  int v84; // edx
  __int64 v85; // rax
  unsigned __int64 v86; // rdx
  unsigned __int64 QpcTimeStamp; // [rsp+B0h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+B8h] [rbp-78h] BYREF
  LARGE_INTEGER v89; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int Length; // [rsp+C8h] [rbp-68h]
  int v91; // [rsp+CCh] [rbp-64h]
  BOOL v92; // [rsp+D0h] [rbp-60h]
  BOOL v93; // [rsp+D4h] [rbp-5Ch]
  int v94; // [rsp+D8h] [rbp-58h]
  unsigned __int64 QuadPart; // [rsp+E0h] [rbp-50h]
  int v96; // [rsp+E8h] [rbp-48h]
  PVOID IoAttributionHandle; // [rsp+F0h] [rbp-40h] BYREF
  unsigned __int64 v98; // [rsp+F8h] [rbp-38h]
  unsigned int v100; // [rsp+158h] [rbp+28h]
  bool v101; // [rsp+158h] [rbp+28h]

  v5 = 0;
  v98 = 0LL;
  v7.QuadPart = 0LL;
  QuadPart = 0LL;
  v8 = a1;
  QpcTimeStamp = 0LL;
  v9 = 0LL;
  v96 = 0;
  Length = 0;
  if ( !a2 )
  {
    CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( CurrentStackLocation->MajorFunction == 3 || (v76 = 0, MajorFunction == 4) )
    {
      v76 = 1;
    }
    v91 = v76;
    v94 = 0;
    v92 = MajorFunction == 3;
    v93 = MajorFunction == 9;
    v101 = a4->IoStatus.Status < 0;
    if ( v76 )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
      QuadPart = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    }
    v77 = *((unsigned int *)&a4->Tail.CompletionKey + 12);
    v78 = *((unsigned int *)&a4->Tail.CompletionKey + 13);
    v89.QuadPart = 0LL;
    PerformanceFrequency.QuadPart = 0LL;
    IoAttributionHandle = 0LL;
    if ( IoGetIoAttributionHandle(a4, &IoAttributionHandle) >= 0 )
    {
      v83.QuadPart = KeQueryUnbiasedInterruptTimePrecise((PULONG64)&PerformanceFrequency.QuadPart);
      v80.QuadPart = 10000000LL;
      PerformanceFrequency = v83;
      v89.QuadPart = 10000000LL;
      v7 = v83;
LABEL_181:
      v36 = v7.QuadPart - (v77 | (v78 << 32));
      if ( StorEtwLoggingEnabled )
      {
        if ( !UseQPCTime )
        {
          goto LABEL_221;
        }
        if ( !g_StorpTraceLoggingPerformanceHighResolutionTimer )
        {
          if ( !v80.QuadPart )
          {
            return 3221225534LL;
          }
          v36 = 10000000 * v36 / v80.QuadPart;
        }
      }
      if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
      {
        if ( !v80.QuadPart )
        {
          return 3221225534LL;
        }
        v37 = 10000000 * v36 / v80.QuadPart;
LABEL_61:
        v38 = a3;
        v39 = (_BYTE *)(a2 + 2);
        if ( !*(_BYTE *)(a3 + 3368) )
        {
LABEL_62:
          if ( !v9 )
          {
            goto LABEL_63;
          }
          _InterlockedIncrement64((volatile signed __int64 *)(v38 + 2296));
          _InterlockedAdd64((volatile signed __int64 *)(v38 + 2304), v9);
          v39 = (_BYTE *)(a2 + 2);
          if ( v9 > *(_QWORD *)(v38 + 2312) )
          {
            *(_QWORD *)(v38 + 2312) = v9;
          }
          if ( !a2 )
          {
LABEL_66:
            v40 = a3;
            if ( v37 + v9 >= HighLatencyIoThreshold
              && (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a3 + 2368)) <= 0x80
              && (byte_1401784B6 & 2) != 0 )
            {
              v40 = a3;
              McTemplateK0zqjuuujssstxqquqiq_EtwWriteTransfer(
                a3 + 177,
                a3 + 168,
                a3 + 2104,
                *(const wchar_t **)(*(_QWORD *)(a3 + 24) + 4784LL),
                *(_DWORD *)(*(_QWORD *)(a3 + 24) + 56LL),
                *(_QWORD *)(a3 + 24) + 5128LL,
                *(_BYTE *)(a3 + 104),
                *(_BYTE *)(a3 + 105),
                *(_BYTE *)(a3 + 106),
                a3 + 2104,
                (const char *)(a3 + 168),
                (const char *)(a3 + 177),
                (const char *)(a3 + 242),
                *(_BYTE *)(a3 + 506) & 1,
                HighLatencyIoThreshold / 0x2710uLL,
                (int)v37 / 10000,
                v98 / 0x2710,
                a5,
                Length,
                QuadPart,
                v96);
              v8 = a1;
            }
            CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
            v42 = v91;
            v43 = CurrentProcessorNumber;
            if ( v91 )
            {
              v44 = v92;
              v45 = 13;
              v46 = !v92;
              for ( i = 0; i < 0xD; ++i )
              {
                if ( v36 <= *((_QWORD *)qword_140178070 + i) )
                {
                  v45 = i;
                  break;
                }
              }
              v48 = (unsigned int)dword_14017808C;
              v49 = (unsigned __int16)TelemetryPerfContext;
            }
            else
            {
              v46 = v94;
              if ( !v94 && !v93 )
              {
                return 3221225473LL;
              }
              v45 = 4;
              for ( j = 0; j < 4; ++j )
              {
                if ( v36 <= *((_QWORD *)xmmword_1401780A0 + j) )
                {
                  v45 = j;
                  break;
                }
              }
              v48 = *((unsigned int *)&xmmword_1401780B0 + 3);
              v49 = (unsigned __int16)xmmword_140178090;
              v44 = v92;
            }
            v50 = (_QWORD *)(*(_QWORD *)(v40 + 2376)
                           + (unsigned int)dword_1401780F8 * v43
                           + 24 * ((unsigned int)(v46 + v45 * v49) + v48));
            if ( v101 )
            {
              ++v50[1];
            }
            else
            {
              ++*v50;
            }
            v50[2] += v37;
            if ( !v42 )
            {
              goto LABEL_76;
            }
            if ( !v101 && (*(_BYTE *)(v40 + 507) & 0x10) != 0 )
            {
              v84 = 8;
              v60 = Length;
              while ( v5 < 8 )
              {
                if ( Length <= *((__int64 *)xmmword_1401780D0 + v5) )
                {
                  v84 = v5;
                  break;
                }
                ++v5;
              }
              v85 = *(_QWORD *)(v40 + 2384);
              v86 = (unsigned int)dword_1401780FC * v43
                  + 16
                  * (*((unsigned int *)&xmmword_1401780E0 + 3)
                   + (unsigned __int64)(v46
                                      + (unsigned __int16)xmmword_1401780C0
                                      * (v45 * (unsigned int)WORD1(xmmword_1401780C0) + v84)));
              ++*(_QWORD *)(v86 + v85);
              *(_QWORD *)(v86 + v85 + 8) += v37;
            }
            else
            {
              v60 = Length;
            }
            v61 = *(_QWORD *)(v40 + 2416);
            if ( !v61 )
            {
LABEL_76:
              if ( v93 )
              {
                if ( *(_QWORD *)(v40 + 2456) < v37 )
                {
                  *(_QWORD *)(v40 + 2456) = v37;
                }
              }
              else if ( v94 )
              {
                if ( *(_QWORD *)(v40 + 2464) < v37 )
                {
                  *(_QWORD *)(v40 + 2464) = v37;
                }
              }
              return 0LL;
            }
            v62 = (unsigned __int64 *)(v61 + dword_140178110 * v43);
            if ( *v62 < v37 )
            {
              *v62 = v37;
            }
            if ( v44 )
            {
              v62[1] += v60;
              return 0LL;
            }
            v62[2] += v60;
            if ( v8 )
            {
              MasterIrp = (PIRP)v8[96];
              if ( MasterIrp )
              {
                goto LABEL_109;
              }
              MasterIrp = (PIRP)v8[22];
            }
            else if ( a2 )
            {
              MasterIrp = *(PIRP *)(a2 + 48);
            }
            else
            {
              MasterIrp = a4;
            }
            if ( !MasterIrp )
            {
              return 0LL;
            }
LABEL_109:
            if ( (MasterIrp->Flags & 8) == 0 || (MasterIrp = MasterIrp->AssociatedIrp.MasterIrp) != 0LL )
            {
              v64 = MasterIrp->Tail.Overlay.CurrentStackLocation;
              if ( v64 )
              {
                if ( (unsigned __int16)v64->Parameters.Create.Options )
                {
                  v62[3] += v60;
                }
              }
            }
            return 0LL;
          }
          if ( *v39 == 40 )
          {
            if ( v9 > 10000000 * (unsigned __int64)*(unsigned int *)(a2 + 40) )
            {
              _InterlockedIncrement64((volatile signed __int64 *)(v38 + 2320));
            }
            v96 = *(_DWORD *)(a2 + 48);
          }
          else
          {
LABEL_63:
            if ( !a2 )
            {
              goto LABEL_66;
            }
          }
          if ( *v39 == 40 )
          {
            *(_DWORD *)(a2 + 48) = 0;
          }
          goto LABEL_66;
        }
        if ( a2 )
        {
          v81 = RaidQosSupportedCommand(a2);
          v38 = a3;
          if ( v81 )
          {
            goto LABEL_202;
          }
          v39 = (_BYTE *)(a2 + 2);
        }
        if ( !v91 )
        {
          goto LABEL_62;
        }
LABEL_202:
        if ( v37 + v9 >= *(_QWORD *)(v38 + 3408) )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v38 + 2240));
        }
        goto LABEL_62;
      }
LABEL_221:
      v37 = v36;
      goto LABEL_61;
    }
    if ( StorEtwLoggingEnabled )
    {
      if ( UseQPCTime )
      {
LABEL_192:
        UnbiasedInterruptTime = KeQueryPerformanceCounter(&v89).QuadPart;
        goto LABEL_179;
      }
    }
    else
    {
      if ( !g_StorpTraceLoggingPerformanceEnabled )
      {
LABEL_180:
        v80 = v89;
        PerformanceFrequency = v7;
        goto LABEL_181;
      }
      if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
      {
        goto LABEL_192;
      }
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
LABEL_179:
    v7.QuadPart = UnbiasedInterruptTime;
    goto LABEL_180;
  }
  v10 = *(_BYTE *)(a2 + 2);
  if ( v10 == 40 )
  {
    v11 = *(_DWORD *)(a2 + 20);
  }
  else
  {
    v11 = *(unsigned __int8 *)(a2 + 2);
  }
  if ( v11 || ((a5 - 8) & 0x5D) != 0 )
  {
    v91 = 0;
    v12 = 0;
    if ( v11 )
    {
      goto LABEL_124;
    }
  }
  else
  {
    v12 = 1;
    v91 = 1;
  }
  if ( ((a5 - 8) & 0x5F) != 0 )
  {
LABEL_124:
    v92 = 0;
    if ( v11 )
    {
      goto LABEL_125;
    }
    goto LABEL_10;
  }
  v92 = 1;
LABEL_10:
  if ( a5 == 66 )
  {
    v94 = 1;
    goto LABEL_12;
  }
LABEL_125:
  v94 = 0;
  if ( !v11 && (a5 == 53 || a5 == -111) )
  {
    v93 = 1;
    goto LABEL_13;
  }
LABEL_12:
  v93 = 0;
LABEL_13:
  v13 = *(_BYTE *)(a2 + 3);
  v14 = 0;
  v15 = 0LL;
  if ( v10 != 40 )
  {
    v14 = *(_BYTE *)(a2 + 4);
    v29 = (_DWORD *)(a2 + 20);
    v23 = v13;
    v30 = (_DWORD *)(a2 + 56);
    LOBYTE(v23) = v13 & 0x3F;
    if ( !v10 )
    {
      v15 = *(_BYTE **)(a2 + 32);
      v30 = (_DWORD *)(a2 + 56);
      v31 = *(_BYTE *)(a2 + 11);
      goto LABEL_36;
    }
LABEL_35:
    v31 = 0;
    goto LABEL_36;
  }
  v16 = (_DWORD *)(a2 + 20);
  v17 = (_DWORD *)(a2 + 56);
  if ( *(_DWORD *)(a2 + 20) || !*v17 )
  {
    goto LABEL_25;
  }
  while ( 1 )
  {
    v18 = *(unsigned int *)(a2 + 4LL * (unsigned int)v15 + 120);
    if ( (unsigned int)v18 < 0x80 )
    {
      goto LABEL_21;
    }
    v19 = *(unsigned int *)(a2 + 16);
    if ( (unsigned int)v18 >= (unsigned int)v19 )
    {
      goto LABEL_21;
    }
    v20 = *(_DWORD *)(v18 + a2);
    v21 = v18 + a2;
    if ( v20 == 64 )
    {
      goto LABEL_19;
    }
    v68 = v20 - 65;
    if ( v68 )
    {
      if ( v68 != 1 )
      {
        goto LABEL_21;
      }
LABEL_19:
      v22 = v18 + 40;
      goto LABEL_20;
    }
    v22 = v18 + 56;
LABEL_20:
    if ( v22 <= v19 )
    {
      break;
    }
LABEL_21:
    LODWORD(v15) = (_DWORD)v15 + 1;
    if ( (unsigned int)v15 >= *v17 )
    {
      goto LABEL_24;
    }
  }
  v14 = *(_BYTE *)(v21 + 8);
LABEL_24:
  v17 = (_DWORD *)(a2 + 56);
  v16 = (_DWORD *)(a2 + 20);
LABEL_25:
  v23 = v13;
  LOBYTE(v23) = v13 & 0x3F;
  if ( *v16 )
  {
    v15 = 0LL;
    v30 = v17;
    goto LABEL_136;
  }
  v15 = 0LL;
  v100 = *v17;
  if ( !*v17 )
  {
    v30 = (_DWORD *)(a2 + 56);
LABEL_136:
    v29 = (_DWORD *)(a2 + 20);
    goto LABEL_35;
  }
  v89.QuadPart = (__int64)v16;
  PerformanceFrequency.QuadPart = a2 + 56;
  while ( 1 )
  {
    v24 = *(unsigned int *)(a2 + 4LL * (unsigned int)v15 + 120);
    if ( (unsigned int)v24 < 0x80 )
    {
      goto LABEL_33;
    }
    v25 = *(unsigned int *)(a2 + 16);
    if ( (unsigned int)v24 >= (unsigned int)v25 )
    {
      goto LABEL_33;
    }
    v26 = *(_DWORD *)(v24 + a2);
    v27 = v24 + a2;
    if ( v26 == 64 )
    {
      v28 = v24 + 40;
      goto LABEL_32;
    }
    v67 = v26 - 65;
    if ( v67 )
    {
      break;
    }
    v28 = v24 + 56;
LABEL_32:
    if ( v28 <= v25 )
    {
      v15 = *(_BYTE **)(v27 + 16);
      v31 = *(_BYTE *)(v27 + 9);
      v29 = (_DWORD *)v89.QuadPart;
      v30 = (_DWORD *)PerformanceFrequency.QuadPart;
      goto LABEL_36;
    }
LABEL_33:
    LODWORD(v15) = (_DWORD)v15 + 1;
    if ( (unsigned int)v15 >= v100 )
    {
      v29 = (_DWORD *)v89.QuadPart;
      v15 = 0LL;
      v30 = (_DWORD *)PerformanceFrequency.QuadPart;
      goto LABEL_35;
    }
  }
  if ( v67 != 1 || v24 + 40 > v25 )
  {
    goto LABEL_33;
  }
  v15 = *(_BYTE **)(v27 + 24);
  v31 = *(_BYTE *)(v27 + 9);
  v29 = (_DWORD *)v89.QuadPart;
  v30 = (_DWORD *)PerformanceFrequency.QuadPart;
LABEL_36:
  if ( (v13 & 0x80u) != 0 )
  {
    if ( v15 && v31 >= 0x12u && ((v71 = *v15 & 0x7F, v71 == 112) || v71 == 113) )
    {
      v72 = v15[12];
      v73 = v15[2] & 0xF;
    }
    else
    {
      v73 = 0;
      v72 = 0;
    }
    if ( (_BYTE)v23 != 1 || v73 || v72 )
    {
      goto LABEL_160;
    }
    v101 = 0;
  }
  else
  {
    if ( v14 != 2 && (unsigned __int8)v23 <= 0x12u )
    {
      v32 = 262211;
      if ( _bittest(&v32, v23) )
      {
        v101 = 0;
        goto LABEL_41;
      }
    }
LABEL_160:
    v101 = 1;
  }
LABEL_41:
  if ( !v12 )
  {
    goto LABEL_42;
  }
  v52 = 60LL;
  if ( v10 != 40 )
  {
    v52 = 16LL;
  }
  Length = *(_DWORD *)(v52 + a2);
  if ( v10 != 40 )
  {
    if ( !v10 && *(_BYTE *)(a2 + 10) )
    {
      v53 = (char *)(a2 + 72);
      goto LABEL_117;
    }
    goto LABEL_42;
  }
  v53 = 0LL;
  if ( *v29 )
  {
    goto LABEL_117;
  }
  v54 = 0;
  if ( !*v30 )
  {
    goto LABEL_117;
  }
  while ( 2 )
  {
    v55 = *(unsigned int *)(a2 + 4LL * v54 + 120);
    if ( (unsigned int)v55 < 0x80 )
    {
      goto LABEL_89;
    }
    v56 = *(unsigned int *)(a2 + 16);
    if ( (unsigned int)v55 >= (unsigned int)v56 )
    {
      goto LABEL_89;
    }
    v57 = *(_DWORD *)(v55 + a2);
    v58 = v55 + a2;
    if ( v57 == 64 )
    {
      v59 = v55 + 40;
LABEL_88:
      if ( v59 <= v56 )
      {
        if ( *(_BYTE *)(v58 + 10) )
        {
          v53 = (char *)(v58 + 24);
        }
        goto LABEL_117;
      }
      goto LABEL_89;
    }
    v69 = v57 - 65;
    if ( !v69 )
    {
      v59 = v55 + 56;
      goto LABEL_88;
    }
    if ( v69 != 1 || v55 + 40 > v56 )
    {
LABEL_89:
      if ( ++v54 >= *v30 )
      {
        goto LABEL_117;
      }
      continue;
    }
    break;
  }
  if ( *(_DWORD *)(v58 + 12) )
  {
    v53 = (char *)(v58 + 32);
  }
LABEL_117:
  if ( v53 )
  {
    v65 = *v53;
    if ( *v53 == 8 || v65 == 10 )
    {
      v66 = (unsigned __int8)v53[3] | (((unsigned __int8)v53[2] | ((unsigned __int64)(v53[1] & 0x1F) << 8)) << 8);
LABEL_122:
      QuadPart = v66;
    }
    else
    {
      if ( ((v65 - 40) & 0xFD) == 0 )
      {
        BYTE3(QpcTimeStamp) = v53[2];
        BYTE2(QpcTimeStamp) = v53[3];
        BYTE1(QpcTimeStamp) = v53[4];
        LOBYTE(QpcTimeStamp) = v53[5];
        v66 = QpcTimeStamp;
        goto LABEL_122;
      }
      if ( ((v65 + 88) & 0xFD) != 0 )
      {
        if ( ((v65 + 120) & 0xFD) != 0 )
        {
          QuadPart = -1LL;
        }
        else
        {
          HIBYTE(QpcTimeStamp) = v53[2];
          BYTE6(QpcTimeStamp) = v53[3];
          BYTE5(QpcTimeStamp) = v53[4];
          BYTE4(QpcTimeStamp) = v53[5];
          BYTE3(QpcTimeStamp) = v53[6];
          BYTE2(QpcTimeStamp) = v53[7];
          BYTE1(QpcTimeStamp) = v53[8];
          LOBYTE(QpcTimeStamp) = v53[9];
          QuadPart = QpcTimeStamp;
        }
      }
      else
      {
        BYTE3(QpcTimeStamp) = v53[2];
        BYTE2(QpcTimeStamp) = v53[3];
        BYTE1(QpcTimeStamp) = v53[4];
        LOBYTE(QpcTimeStamp) = v53[5];
        QuadPart = QpcTimeStamp;
      }
    }
  }
LABEL_42:
  PerformanceFrequency.QuadPart = 0LL;
  QpcTimeStamp = 0LL;
  v89.QuadPart = 0LL;
  IoAttributionHandle = 0LL;
  if ( v8 )
  {
    v33 = (LARGE_INTEGER)v8[87];
    goto LABEL_44;
  }
  v89.QuadPart = MEMORY[0xA8];
  if ( IoGetIoAttributionHandle(0LL, &IoAttributionHandle) >= 0 )
  {
    v82 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v33 = v89;
    PerformanceFrequency.QuadPart = 10000000LL;
    v35.QuadPart = v82;
    QpcTimeStamp = v82;
  }
  else
  {
    v33 = v89;
LABEL_44:
    if ( StorEtwLoggingEnabled )
    {
      v34 = UseQPCTime == 0;
      goto LABEL_46;
    }
    if ( g_StorpTraceLoggingPerformanceEnabled )
    {
      if ( !UseQPCTime )
      {
        goto LABEL_50;
      }
      v34 = g_StorpTraceLoggingPerformanceHighResolutionTimer == 0;
LABEL_46:
      if ( v34 )
      {
LABEL_50:
        v35.QuadPart = KeQueryUnbiasedInterruptTime();
      }
      else
      {
        v35 = KeQueryPerformanceCounter(&PerformanceFrequency);
      }
    }
    else
    {
      v35.QuadPart = 0LL;
    }
    QpcTimeStamp = v35.QuadPart;
  }
  v36 = v35.QuadPart - v33.QuadPart;
  if ( !StorEtwLoggingEnabled )
  {
LABEL_55:
    if ( UseQPCTime && g_StorpTraceLoggingPerformanceHighResolutionTimer )
    {
      if ( !PerformanceFrequency.QuadPart )
      {
        return 3221225534LL;
      }
      v37 = 10000000 * v36 / PerformanceFrequency.QuadPart;
      goto LABEL_59;
    }
LABEL_165:
    v37 = v36;
LABEL_59:
    if ( v8 )
    {
      v9 = v8[86];
      v98 = v9;
    }
    else
    {
      v9 = 0LL;
    }
    goto LABEL_61;
  }
  if ( !UseQPCTime )
  {
    goto LABEL_165;
  }
  if ( g_StorpTraceLoggingPerformanceHighResolutionTimer )
  {
    goto LABEL_55;
  }
  if ( PerformanceFrequency.QuadPart )
  {
    v36 = 10000000 * v36 / PerformanceFrequency.QuadPart;
    goto LABEL_55;
  }
  return 3221225534LL;
}
