/*
 * XREFs of StorEtwIORequestServiceTimeEventData
 * Callers:
 *     RaidUnitCompleteRequest
 *     StorPortNotification
 * Callees:
 *     McTemplateK0xpuupuuuuuqxx_EtwWriteTransfer
 */

int __fastcall StorEtwIORequestServiceTimeEventData(__int64 a1, char a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  char v4; // r13
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // rbp
  char v7; // si
  char v9; // r15
  LARGE_INTEGER v11; // rax
  __int64 QuadPart; // rcx
  LARGE_INTEGER v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  __int64 v17; // r11
  __int64 v18; // r10
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // r8
  __int64 v23; // r8
  unsigned __int64 v24; // r9
  char *v25; // r8
  char v26; // r11
  unsigned int v27; // r15d
  __int64 v28; // r10
  unsigned __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // r10d
  char v34; // dl
  char v35; // r9
  const EVENT_DESCRIPTOR *v36; // rdx
  char v38; // [rsp+50h] [rbp-68h]
  char v39; // [rsp+58h] [rbp-60h]
  char v40; // [rsp+60h] [rbp-58h]
  int v41; // [rsp+68h] [rbp-50h]
  unsigned __int64 v42; // [rsp+70h] [rbp-48h]
  unsigned __int64 v43; // [rsp+78h] [rbp-40h]
  LARGE_INTEGER v44; // [rsp+C0h] [rbp+8h] BYREF
  char v45; // [rsp+C8h] [rbp+10h]

  v45 = a2;
  v3 = *(_QWORD *)(a1 + 168);
  v4 = 0;
  v5 = 0LL;
  v44.QuadPart = 0LL;
  v6 = 0LL;
  v7 = 0;
  v9 = a2;
  if ( UseQPCTime )
  {
    v11 = KeQueryPerformanceCounter(&v44);
  }
  else
  {
    v11.QuadPart = KeQueryUnbiasedInterruptTime();
  }
  QuadPart = v44.QuadPart;
  v13 = v11;
  if ( !v9 )
  {
    if ( v11.QuadPart <= 0 || (v14 = *(_QWORD *)(a1 + 696), v13.QuadPart >= v14) )
    {
      v15 = v13.QuadPart - *(_QWORD *)(a1 + 696);
    }
    else
    {
      v15 = v13.QuadPart - v14 - 1;
    }
    if ( UseQPCTime )
    {
      a3 = 0LL;
      if ( v44.QuadPart && v15 )
      {
        a3 = 10000 * (1000 * (v15 % v44.QuadPart) % v44.QuadPart) / v44.QuadPart
           + 10000 * (1000 * (v15 % v44.QuadPart) / v44.QuadPart + 1000 * (v15 / v44.QuadPart));
      }
    }
    else
    {
      a3 = v15;
    }
  }
  LODWORD(v16) = StorRequestThresholdTime;
  if ( StorRequestThresholdTime && a3 < StorRequestThresholdTime )
  {
    return v16;
  }
  v17 = *(_QWORD *)(a1 + 696);
  v18 = *(_QWORD *)(a1 + 704);
  if ( v18 >= v17 )
  {
    v19 = v18 - v17;
    if ( UseQPCTime )
    {
      if ( v44.QuadPart && v19 )
      {
        v20 = 1000 * (v19 % v44.QuadPart);
        v16 = 10000 * (v20 % v44.QuadPart) / v44.QuadPart;
        v5 = v16 + 10000 * (v20 / v44.QuadPart + 1000 * (v19 / v44.QuadPart));
      }
    }
    else
    {
      v5 = v18 - v17;
    }
  }
  if ( v18 )
  {
    v21 = *(_QWORD *)(a1 + 712);
    if ( v21 >= v18 )
    {
      v22 = v21 - v18;
      goto LABEL_27;
    }
  }
  v23 = *(_QWORD *)(a1 + 712);
  if ( v23 >= v17 )
  {
    v22 = v23 - v17;
LABEL_27:
    if ( UseQPCTime )
    {
      if ( v44.QuadPart && v22 )
      {
        v24 = 1000 * (v22 % v44.QuadPart);
        v16 = 10000 * (v24 % v44.QuadPart) / v44.QuadPart;
        v6 = v16 + 10000 * (v24 / v44.QuadPart + 1000 * (v22 / v44.QuadPart));
      }
    }
    else
    {
      v6 = v22;
    }
  }
  if ( *(_BYTE *)(v3 + 2) != 40 )
  {
    v4 = *(_BYTE *)(v3 + 72);
    v7 = *(_BYTE *)(v3 + 4);
    LOBYTE(QuadPart) = *(_BYTE *)(v3 + 5);
    v34 = *(_BYTE *)(v3 + 6);
    v35 = *(_BYTE *)(v3 + 7);
    v33 = *(_DWORD *)(v3 + 16);
    goto LABEL_60;
  }
  v25 = 0LL;
  v26 = 0;
  if ( *(_DWORD *)(v3 + 20) )
  {
    goto LABEL_58;
  }
  v27 = *(_DWORD *)(v3 + 56);
  v28 = 0LL;
  if ( !v27 )
  {
    v9 = v45;
    goto LABEL_58;
  }
  while ( 1 )
  {
    QuadPart = *(unsigned int *)(v3 + 4 * v28 + 120);
    if ( (unsigned int)QuadPart >= 0x80 )
    {
      v29 = *(unsigned int *)(v3 + 16);
      if ( (unsigned int)QuadPart < (unsigned int)v29 )
      {
        break;
      }
    }
LABEL_49:
    v28 = (unsigned int)(v28 + 1);
    if ( (unsigned int)v28 >= v27 )
    {
      goto LABEL_55;
    }
  }
  v30 = (unsigned int)QuadPart;
  v31 = *(_DWORD *)(QuadPart + v3) - 64;
  if ( v31 )
  {
    QuadPart = (unsigned int)(v31 - 1);
    if ( (_DWORD)QuadPart )
    {
      if ( (_DWORD)QuadPart == 1 )
      {
        QuadPart = v30 + 40;
        if ( v30 + 40 <= v29 )
        {
          if ( !*(_DWORD *)(v30 + v3 + 12) )
          {
            goto LABEL_54;
          }
          v32 = v3 + 32;
          goto LABEL_53;
        }
      }
    }
    else
    {
      QuadPart = v30 + 56;
      if ( v30 + 56 <= v29 )
      {
        v26 = 1;
        if ( *(_BYTE *)(v30 + v3 + 10) )
        {
          v25 = (char *)(v30 + v3 + 24);
        }
        v7 = *(_BYTE *)(v30 + v3 + 8);
      }
    }
    goto LABEL_48;
  }
  QuadPart = v30 + 40;
  if ( v30 + 40 > v29 )
  {
LABEL_48:
    if ( v26 )
    {
      goto LABEL_55;
    }
    goto LABEL_49;
  }
  if ( !*(_BYTE *)(v30 + v3 + 10) )
  {
    goto LABEL_54;
  }
  v32 = v3 + 24;
LABEL_53:
  v25 = (char *)(v30 + v32);
LABEL_54:
  v7 = *(_BYTE *)(v30 + v3 + 8);
LABEL_55:
  v9 = v45;
  if ( v25 )
  {
    v4 = *v25;
  }
LABEL_58:
  v16 = *(unsigned int *)(v3 + 52);
  v33 = *(_DWORD *)(v3 + 60);
  LOBYTE(QuadPart) = *(_BYTE *)(v16 + v3 + 8);
  v34 = *(_BYTE *)(v16 + v3 + 9);
  v35 = *(_BYTE *)(v16 + v3 + 10);
LABEL_60:
  if ( v9 )
  {
    if ( (byte_1401784B1 & 1) != 0 )
    {
      v43 = v6;
      v42 = v5;
      v41 = v33;
      v40 = v7;
      v39 = v35;
      v38 = v34;
      v36 = (const EVENT_DESCRIPTOR *)&EventIOPerformanceMeasurementTarget;
LABEL_65:
      LODWORD(v16) = McTemplateK0xpuupuuuuuqxx_EtwWriteTransfer(
                       QuadPart,
                       v36,
                       (const GUID *)(a1 + 728),
                       a3,
                       *(_QWORD *)(a1 + 160),
                       v4,
                       *(_BYTE *)(v3 + 3),
                       *(_QWORD *)(a1 + 768),
                       *(_BYTE *)(*(_QWORD *)(a1 + 216) + 56LL),
                       QuadPart,
                       v38,
                       v39,
                       v40,
                       v41,
                       v42,
                       v43);
    }
  }
  else if ( (byte_1401784B1 & 1) != 0 )
  {
    v43 = v6;
    v42 = v5;
    v41 = v33;
    v40 = v7;
    v39 = v35;
    v38 = v34;
    v36 = (const EVENT_DESCRIPTOR *)&EventIOPerformanceMeasurement;
    goto LABEL_65;
  }
  return v16;
}
