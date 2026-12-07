/*
 * XREFs of StorpTelemetryCollectNvmePerfData
 * Callers:
 *     NvmeCompletionDpcRoutine
 * Callees:
 *     Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qjzshqusssjqxquuhqi_EtwWriteTransfer
 */

int __fastcall StorpTelemetryCollectNvmePerfData(__int64 a1, int *a2, __int64 a3, unsigned int a4, int a5)
{
  unsigned int v5; // r12d
  __int64 v6; // r14
  unsigned __int64 v7; // rbx
  signed __int64 UnbiasedInterruptTime; // rax
  unsigned int v10; // esi
  int v11; // eax
  int v12; // ebp
  int v13; // r13d
  __int64 v14; // r13
  const char *v15; // rbp
  int v16; // esi
  char v17; // r14
  char v18; // r11^1
  int v19; // edi
  __int64 v20; // r15
  int v21; // r15d
  int v22; // r9d
  unsigned int v23; // edx
  int v24; // r11d
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned int i; // edx
  signed __int64 *v28; // r8
  _QWORD *v29; // rcx
  unsigned int v30; // edi
  int v31; // r8d
  unsigned __int64 v32; // rdx
  __int64 v33; // rcx
  signed __int64 *v34; // r14
  __int64 v35; // rdx
  __int64 v36; // r10
  char v38; // [rsp+70h] [rbp-98h]
  unsigned int v39; // [rsp+B0h] [rbp-58h]
  int v40; // [rsp+B4h] [rbp-54h]
  int v41; // [rsp+B8h] [rbp-50h]
  int v42; // [rsp+BCh] [rbp-4Ch]
  unsigned int v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h]
  unsigned int v48; // [rsp+128h] [rbp+20h]

  v5 = 0;
  v6 = a3;
  v7 = 0LL;
  v39 = 0;
  LOBYTE(v44) = 0;
  if ( (unsigned int)Feature_FixDeviceStopRestartForAzureStorageRepaveNode__private_IsEnabledDeviceUsageNoInline() )
  {
    UnbiasedInterruptTime = *(_QWORD *)(v6 + 608);
    if ( !UnbiasedInterruptTime || !*(_QWORD *)(UnbiasedInterruptTime + 8) )
    {
      return UnbiasedInterruptTime;
    }
  }
  v10 = (unsigned __int8)*a2;
  v43 = v10;
  if ( v10 != 2 )
  {
    if ( v10 > 0x19 || (v11 = 33554738, !_bittest(&v11, v10)) )
    {
      v12 = 0;
      v40 = 0;
LABEL_9:
      v41 = 0;
      goto LABEL_11;
    }
    v40 = 1;
    v12 = 1;
    if ( v10 != 5 )
    {
      goto LABEL_9;
    }
  }
  v41 = 1;
  v12 = 1;
  v40 = 1;
LABEL_11:
  if ( v10 != 9 || (v13 = 1, (a2[11] & 4) == 0) )
  {
    v13 = 0;
  }
  v48 = a4 >> 31;
  v42 = v13;
  if ( v12 )
  {
    v44 = *((_QWORD *)a2 + 5);
    v39 = *(_DWORD *)(v6 + 64) * (unsigned __int16)a2[12];
  }
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( UnbiasedInterruptTime > *(_QWORD *)(a1 + 64) )
  {
    v7 = UnbiasedInterruptTime - *(_QWORD *)(a1 + 64);
  }
  if ( v7 >= HighLatencyIoThreshold )
  {
    UnbiasedInterruptTime = *(_QWORD *)(v6 + 608);
    if ( _InterlockedIncrement((volatile signed __int32 *)UnbiasedInterruptTime) <= 128 && (byte_1401784BA & 0x40) != 0 )
    {
      v14 = *(_QWORD *)(v6 + 16);
      v15 = (const char *)&dword_14015881C;
      v16 = *a2;
      v17 = 20;
      v18 = BYTE1(*a2);
      v19 = *a2;
      if ( (*(_BYTE *)(v14 + 136) & 2) == 0 )
      {
        v17 = 17;
      }
      if ( *(_QWORD *)(v14 + 752) )
      {
        v15 = *(const char **)(v14 + 752);
      }
      v38 = v17;
      v6 = a3;
      v20 = *(_QWORD *)(v14 + 128);
      LODWORD(UnbiasedInterruptTime) = McTemplateK0qjzshqusssjqxquuhqi_EtwWriteTransfer(
                                         a3 + 160,
                                         v20 + 1048,
                                         v14 + 841,
                                         *(_DWORD *)(v20 + 56),
                                         v20 + 1048,
                                         *(const wchar_t **)(v20 + 1032),
                                         *(const char **)(v14 + 792),
                                         *(_WORD *)(v14 + 4),
                                         *(_DWORD *)(a3 + 56),
                                         *(_BYTE *)(v14 + 744),
                                         v15,
                                         (const char *)(v14 + 800),
                                         (const char *)(v14 + 841),
                                         a3 + 160,
                                         v38,
                                         HighLatencyIoThreshold / 0x2710uLL,
                                         (char)v7 / 16,
                                         v16,
                                         v18 & 3,
                                         SBYTE2(v19),
                                         v39,
                                         v44);
      v10 = v43;
      v12 = v40;
      v13 = v42;
    }
  }
  if ( v12 )
  {
    v21 = v41;
    v22 = 13;
    v23 = 0;
    v24 = v41 ^ 1;
    while ( v23 < 0xD )
    {
      if ( (signed __int64)v7 <= *((_QWORD *)qword_140178070 + v23) )
      {
        v22 = v23;
        break;
      }
      ++v23;
    }
    v25 = (unsigned int)dword_14017808C;
    v26 = v24 + v22 * (unsigned int)(unsigned __int16)TelemetryPerfContext;
  }
  else
  {
    if ( !v13 && v10 )
    {
      return UnbiasedInterruptTime;
    }
    v22 = 4;
    for ( i = 0; i < 4; ++i )
    {
      if ( (signed __int64)v7 <= *((_QWORD *)xmmword_1401780A0 + i) )
      {
        v22 = i;
        break;
      }
    }
    v24 = v13;
    v25 = *((unsigned int *)&xmmword_1401780B0 + 3);
    v21 = v41;
    v26 = v13 + v22 * (unsigned int)(unsigned __int16)xmmword_140178090;
  }
  v28 = (signed __int64 *)(v6 + 608);
  v29 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 608) + 8LL) + (unsigned int)(dword_1401780F8 * a5) + 24 * (v26 + v25));
  if ( (_BYTE)v48 )
  {
    ++v29[1];
  }
  else
  {
    ++*v29;
  }
  v29[2] += v7;
  LODWORD(UnbiasedInterruptTime) = *(_DWORD *)(v6 + 112);
  if ( (UnbiasedInterruptTime & 0x100) == 0 )
  {
    goto LABEL_53;
  }
  if ( !v12 )
  {
    goto LABEL_61;
  }
  if ( (_BYTE)v48 )
  {
LABEL_53:
    v34 = (signed __int64 *)(v6 + 608);
    if ( !v12 )
    {
      goto LABEL_61;
    }
    v30 = v39;
  }
  else
  {
    v30 = v39;
    v31 = 8;
    while ( v5 < 8 )
    {
      if ( v39 <= *((__int64 *)xmmword_1401780D0 + v5) )
      {
        v31 = v5;
        break;
      }
      ++v5;
    }
    v32 = (unsigned int)(dword_1401780FC * a5)
        + 16
        * (*((unsigned int *)&xmmword_1401780E0 + 3)
         + (unsigned __int64)(v24
                            + (unsigned __int16)xmmword_1401780C0 * (v31 + v22 * (unsigned int)WORD1(xmmword_1401780C0))));
    v33 = *(_QWORD *)(*(_QWORD *)(v6 + 608) + 16LL);
    ++*(_QWORD *)(v32 + v33);
    *(_QWORD *)(v32 + v33 + 8) += v7;
    v34 = (signed __int64 *)(v6 + 608);
  }
  UnbiasedInterruptTime = *v34;
  v28 = v34;
  v35 = *(_QWORD *)(*v34 + 48);
  if ( v35 )
  {
    v36 = (unsigned int)(dword_140178110 * a5);
    if ( *(_QWORD *)(v36 + v35) < v7 )
    {
      *(_QWORD *)(v36 + v35) = v7;
    }
    if ( v21 )
    {
      *(_QWORD *)(v36 + v35 + 8) += v30;
    }
    else
    {
      *(_QWORD *)(v36 + v35 + 16) += v30;
    }
    return UnbiasedInterruptTime;
  }
LABEL_61:
  if ( v10 )
  {
    if ( v13 )
    {
      UnbiasedInterruptTime = *v28;
      if ( *(_QWORD *)(*v28 + 96) < v7 )
      {
        *(_QWORD *)(UnbiasedInterruptTime + 96) = v7;
      }
    }
  }
  else
  {
    UnbiasedInterruptTime = *v28;
    if ( *(_QWORD *)(*v28 + 88) < v7 )
    {
      *(_QWORD *)(UnbiasedInterruptTime + 88) = v7;
    }
  }
  return UnbiasedInterruptTime;
}
