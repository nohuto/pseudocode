/*
 * XREFs of NvmeControllerGetTemperatureThresholdWorkerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     BuildGetFeaturesTemperatureThresholdCommand
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     TemperatureFromKelvinToCelsius
 */

void __fastcall NvmeControllerGetTemperatureThresholdWorkerCompletion(
        _SLIST_HEADER *SystemArgument2,
        _IRP *a2,
        unsigned __int16 *a3)
{
  int v3; // ebx
  int v7; // edx
  __int64 v8; // r11
  __int64 v9; // r8
  __int64 v10; // r13
  unsigned __int8 *v11; // rdi
  __int64 v12; // r14
  unsigned int v13; // edx
  int v14; // edx
  unsigned int v15; // edx
  int v16; // ecx
  unsigned int v17; // edx
  bool v18; // zf
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  bool v22; // zf
  __int64 v23; // rcx
  __int64 v24; // r9
  unsigned __int64 v25; // rcx
  __int64 v26; // rdx
  int *v27; // rax
  unsigned int v28; // edx
  char *v29; // r9
  __int16 v30; // r10
  char v31; // al
  unsigned __int8 v32; // al
  int v33; // eax
  const EVENT_DESCRIPTOR *v34; // rdx
  __int64 v35; // rdx
  char v36; // r12
  _BYTE *v37; // r9
  unsigned __int8 v38; // si
  char v39; // r10
  char v40; // di
  char v41; // r11
  char v42; // bp
  char *v43; // r14
  unsigned int v44; // r15d
  unsigned __int64 v45; // rbp
  __int64 v46; // r8
  int v47; // ecx
  char v48; // cl
  char v49; // al
  char v50; // r8
  char *v51; // r11
  unsigned int v52; // eax
  __int64 v53; // [rsp+20h] [rbp-98h]
  char v54; // [rsp+60h] [rbp-58h]
  unsigned int v55; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v3 = 0;
  v7 = 0;
  v8 = 0LL;
  v9 = 128LL;
  v10 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL);
  v11 = *(unsigned __int8 **)(*(_QWORD *)&a2->Type + 4208LL);
  v12 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4224LL);
  *(_QWORD *)(v10 + 56) = 0LL;
  if ( !a3 )
  {
    *(_DWORD *)(v10 + 48) = -1073741823;
LABEL_33:
    v23 = 16LL * *(unsigned __int16 *)(v8 + 12);
    *(_DWORD *)(v10 + 48) = v7;
    *(_QWORD *)(v10 + 56) = v23 + 24;
    goto LABEL_34;
  }
  *(_WORD *)(*(_QWORD *)&a2->Type + 4260LL) = a3[7];
  v13 = *(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL);
  if ( ((v13 >> 9) & 7) != 0 )
  {
    if ( ((*(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL) >> 9) & 7) != 1 )
    {
      if ( ((*(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL) >> 9) & 7) != 2 )
      {
        goto LABEL_6;
      }
      v15 = v13 >> 1;
      switch ( (unsigned __int8)v15 )
      {
        case 0x80u:
          goto LABEL_6;
        case 0x81u:
          goto LABEL_6;
        case 0x82u:
          goto LABEL_6;
        case 0x83u:
          goto LABEL_6;
        case 0x84u:
          goto LABEL_6;
      }
      v16 = (unsigned __int8)v15 - 133;
      if ( (unsigned __int8)v15 == 133 )
      {
        goto LABEL_6;
      }
      goto LABEL_13;
    }
    v17 = v13 >> 1;
    if ( (unsigned __int8)v17 > 0x80u )
    {
      if ( (unsigned __int8)v17 == 129 )
      {
        goto LABEL_31;
      }
      v21 = (unsigned __int8)v17 - 130;
      if ( (unsigned __int8)v17 == 130 )
      {
        goto LABEL_14;
      }
      goto LABEL_29;
    }
    if ( (unsigned __int8)v17 == 128 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v17 <= 0x11u )
    {
      if ( (unsigned __int8)v17 != 17 )
      {
        if ( (unsigned __int8)v17 <= 9u )
        {
          if ( (unsigned __int8)v17 == 9
            || !(_BYTE)v17
            || (unsigned __int8)v17 == 1
            || (unsigned __int8)v17 == 2
            || (unsigned __int8)v17 == 3 )
          {
            goto LABEL_31;
          }
          v19 = (unsigned __int8)v17 - 5;
          v18 = (unsigned __int8)v17 == 5;
LABEL_26:
          if ( v18 )
          {
            goto LABEL_31;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            goto LABEL_31;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            goto LABEL_31;
          }
LABEL_29:
          v22 = v21 == 1;
          goto LABEL_30;
        }
        if ( (unsigned __int8)v17 == 10 )
        {
          goto LABEL_31;
        }
        if ( (unsigned __int8)v17 != 11 )
        {
          if ( (unsigned __int8)v17 == 12
            || (unsigned __int8)v17 == 13
            || (unsigned __int8)v17 == 14
            || (unsigned __int8)v17 == 15 )
          {
            goto LABEL_31;
          }
          if ( (unsigned __int8)v17 != 16 )
          {
            goto LABEL_6;
          }
        }
      }
      v14 = -2147483210;
      goto LABEL_32;
    }
    if ( (unsigned __int8)v17 > 0x1Au )
    {
      switch ( (unsigned __int8)v17 )
      {
        case 0x1Bu:
          v14 = -1073741637;
          goto LABEL_32;
        case 0x1Cu:
          goto LABEL_31;
        case 0x1Eu:
          goto LABEL_14;
      }
      v19 = (unsigned __int8)v17 - 31;
      v18 = (unsigned __int8)v17 == 31;
      goto LABEL_26;
    }
    if ( (unsigned __int8)v17 != 26 && (unsigned __int8)v17 != 18 && (unsigned __int8)v17 != 19 )
    {
      if ( (unsigned __int8)v17 == 20 )
      {
        v14 = -1073741800;
        goto LABEL_32;
      }
      if ( (unsigned __int8)v17 == 21 || (unsigned __int8)v17 != 22 && (unsigned int)(unsigned __int8)v17 - 24 > 1 )
      {
        goto LABEL_6;
      }
    }
LABEL_66:
    v14 = -1073741436;
    goto LABEL_32;
  }
  v28 = v13 >> 1;
  if ( (unsigned __int8)v28 > 0x80u )
  {
    if ( (unsigned __int8)v28 == 129 )
    {
      goto LABEL_31;
    }
    v21 = (unsigned __int8)v28 - 130;
    if ( (unsigned __int8)v28 == 130 )
    {
      v14 = -1073741661;
      goto LABEL_32;
    }
    goto LABEL_29;
  }
  if ( (unsigned __int8)v28 == 128 )
  {
    goto LABEL_31;
  }
  if ( (unsigned __int8)v28 > 0xEu )
  {
    if ( (unsigned __int8)v28 <= 0x16u )
    {
      if ( (unsigned __int8)v28 == 22
        || (unsigned __int8)v28 == 15
        || (unsigned __int8)v28 == 16
        || (unsigned __int8)v28 == 17
        || (unsigned __int8)v28 == 18
        || (unsigned __int8)v28 == 19 )
      {
        goto LABEL_31;
      }
      v16 = (unsigned __int8)v28 - 20;
      if ( (unsigned __int8)v28 != 20 )
      {
LABEL_13:
        if ( v16 == 1 )
        {
LABEL_14:
          v14 = -1073741790;
          goto LABEL_32;
        }
LABEL_6:
        v14 = -1073741435;
LABEL_32:
        *(_DWORD *)(v10 + 48) = v14;
        goto LABEL_34;
      }
      goto LABEL_66;
    }
    if ( (unsigned __int8)v28 == 24 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v28 == 25 || (unsigned __int8)v28 == 26 )
    {
      v14 = -1073741643;
      goto LABEL_32;
    }
    if ( (unsigned __int8)v28 != 27 )
    {
      if ( (unsigned __int8)v28 == 28 )
      {
        goto LABEL_6;
      }
      v22 = (unsigned __int8)v28 == 30;
LABEL_30:
      if ( !v22 )
      {
        goto LABEL_6;
      }
LABEL_31:
      v14 = -1073741808;
      goto LABEL_32;
    }
LABEL_106:
    v14 = -1073741248;
    goto LABEL_32;
  }
  if ( (unsigned __int8)v28 == 14 )
  {
    goto LABEL_31;
  }
  if ( (unsigned __int8)v28 > 7u )
  {
    if ( (unsigned __int8)v28 != 8 && (unsigned __int8)v28 != 9 && (unsigned __int8)v28 != 10 )
    {
      if ( (unsigned __int8)v28 == 11 )
      {
        goto LABEL_31;
      }
      v21 = (unsigned __int8)v28 - 12;
      if ( (unsigned __int8)v28 == 12 )
      {
        v14 = -1073740758;
        goto LABEL_32;
      }
      goto LABEL_29;
    }
    goto LABEL_106;
  }
  if ( (unsigned __int8)v28 == 7 )
  {
    goto LABEL_106;
  }
  if ( (_BYTE)v28 )
  {
    if ( (unsigned __int8)v28 == 1 || (unsigned __int8)v28 == 2 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v28 == 3 || (unsigned __int8)v28 == 4 || (unsigned int)(unsigned __int8)v28 - 5 > 1 )
    {
      goto LABEL_6;
    }
    goto LABEL_66;
  }
  v30 = (unsigned __int8)TemperatureFromKelvinToCelsius(*a3, 0LL, *((_QWORD *)v11 + 1) + 16LL * v11[1], v11 + 2);
  if ( *v29 )
  {
    *(_WORD *)(v9 + 30) = v30;
    *(_BYTE *)(v9 + 33) = 1;
  }
  else
  {
    *(_WORD *)(v9 + 28) = v30;
    *(_BYTE *)(v9 + 32) = 1;
    *(_BYTE *)(v9 + 34) = 1;
  }
  if ( !*v29 && (v11[1] || *(_WORD *)(SystemArgument2[37].Alignment + 266)) )
  {
    v31 = 1;
  }
  else
  {
    v32 = v11[1];
    if ( v32 >= *v11 )
    {
      goto LABEL_33;
    }
    v11[1] = v32 + 1;
    v31 = 0;
  }
  *v29 = v31;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4192LL) = NvmeControllerGetTemperatureThresholdWorkerCompletion;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4200LL) = a2;
  *(_QWORD *)(*(_QWORD *)&a2->Type + 4208LL) = v11;
  BuildGetFeaturesTemperatureThresholdCommand(*(_QWORD *)&a2->Type + 4096LL, v11[1], v11[2]);
  v33 = NvmeControllerProcessCommand(SystemArgument2, a2);
  if ( v33 >= 0 )
  {
    return;
  }
  *(_DWORD *)(v10 + 48) = v33;
LABEL_34:
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'RCaR');
  }
  v24 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4160LL);
  if ( v24 )
  {
    NvmeFreeDmaBuffer(
      (__int64)SystemArgument2,
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4248LL),
      v9,
      v24,
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4168LL));
  }
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(SystemArgument2, (__int64)a2);
  if ( v12 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 152));
  }
  v18 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v10 + 141) = -84;
  if ( v18 )
  {
    goto LABEL_182;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v10, &Guid);
  v26 = *(_QWORD *)(v10 + 184);
  if ( *(_BYTE *)v26 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_182;
    }
    v34 = &EventNonReadWriteRequestComplete;
    goto LABEL_181;
  }
  if ( *(_BYTE *)v26 != 15 )
  {
    if ( *(_BYTE *)v26 != 27 )
    {
      goto LABEL_182;
    }
    if ( *(_BYTE *)(v26 + 1) == 7 && !*(_DWORD *)(v26 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v27 = *(int **)(v10 + 56);
        if ( v27 )
        {
          v3 = *v27;
        }
        LODWORD(v53) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v25, v26, &Guid, v10, v53, *(_DWORD *)(v10 + 48));
      }
      goto LABEL_182;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_182;
    }
    v34 = &EventPnpRequestComplete;
LABEL_181:
    LODWORD(v53) = *(_DWORD *)(v10 + 48);
    McTemplateK0pd_EtwWriteTransfer(v25, v34, &Guid, v10, v53);
    goto LABEL_182;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_182;
  }
  v35 = *(_QWORD *)(v26 + 8);
  v36 = 0;
  v37 = 0LL;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  if ( *(_BYTE *)(v35 + 2) == 40 )
  {
    v43 = 0LL;
    v54 = 0;
    if ( *(_DWORD *)(v35 + 20) )
    {
      goto LABEL_182;
    }
    v44 = 0;
    v55 = *(_DWORD *)(v35 + 56);
    if ( !v55 )
    {
      goto LABEL_182;
    }
    while ( 1 )
    {
      v25 = *(unsigned int *)(v35 + 4LL * v44 + 120);
      if ( (unsigned int)v25 >= 0x80 )
      {
        v45 = *(unsigned int *)(v35 + 16);
        if ( (unsigned int)v25 < (unsigned int)v45 )
        {
          v46 = (unsigned int)v25;
          v47 = *(_DWORD *)(v25 + v35) - 64;
          if ( v47 )
          {
            v25 = (unsigned int)(v47 - 1);
            if ( (_DWORD)v25 )
            {
              if ( (_DWORD)v25 == 1 )
              {
                v25 = v46 + 40;
                if ( v46 + 40 <= v45 )
                {
                  if ( *(_DWORD *)(v46 + v35 + 12) )
                  {
                    v43 = (char *)(v46 + v35 + 32);
                  }
                  v37 = *(_BYTE **)(v46 + v35 + 24);
                  goto LABEL_152;
                }
              }
            }
            else
            {
              v25 = v46 + 56;
              if ( v46 + 56 <= v45 )
              {
                v54 = 1;
                if ( *(_BYTE *)(v46 + v35 + 10) )
                {
                  v43 = (char *)(v46 + v35 + 24);
                }
                v36 = *(_BYTE *)(v46 + v35 + 8);
                v37 = *(_BYTE **)(v46 + v35 + 16);
                v38 = *(_BYTE *)(v46 + v35 + 9);
              }
            }
          }
          else
          {
            v25 = v46 + 40;
            if ( v46 + 40 <= v45 )
            {
              if ( *(_BYTE *)(v46 + v35 + 10) )
              {
                v43 = (char *)(v46 + v35 + 24);
              }
              v37 = *(_BYTE **)(v46 + v35 + 16);
LABEL_152:
              v38 = *(_BYTE *)(v46 + v35 + 9);
              v36 = *(_BYTE *)(v46 + v35 + 8);
LABEL_153:
              if ( v43 )
              {
                v48 = *v43;
                v42 = 0;
                goto LABEL_156;
              }
              goto LABEL_182;
            }
          }
          if ( v54 )
          {
            goto LABEL_153;
          }
        }
      }
      if ( ++v44 >= v55 )
      {
        goto LABEL_153;
      }
    }
  }
  v48 = *(_BYTE *)(v35 + 72);
  v37 = *(_BYTE **)(v35 + 32);
  v38 = *(_BYTE *)(v35 + 11);
  v36 = *(_BYTE *)(v35 + 4);
  if ( *(_BYTE *)(v35 + 2) )
  {
    goto LABEL_182;
  }
LABEL_156:
  LOBYTE(v25) = v48 - 8;
  if ( (v25 & 0x5D) == 0 )
  {
    if ( *(_BYTE *)(v35 + 3) == 1 || !v37 || !v38 )
    {
LABEL_175:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v42 )
        {
          v41 = 0;
          v40 = 0;
          v39 = 0;
        }
        LODWORD(v53) = *(_DWORD *)(v10 + 48);
        McTemplateK0pduuuuup_EtwWriteTransfer(v25, v35, &Guid, v10, v53, *(_BYTE *)(v35 + 3), v36, v39, v40, v41, v10);
      }
      goto LABEL_182;
    }
    v49 = *v37 & 0x7F;
    if ( v49 == 114 || v49 == 115 )
    {
      v25 = (unsigned __int64)&v37[v38];
      v50 = 0;
      if ( (unsigned __int64)(v37 + 8) > v25 )
      {
        goto LABEL_173;
      }
      v40 = v37[2];
      v39 = v37[1] & 0xF;
      v41 = v37[3];
    }
    else
    {
      v25 = (unsigned __int64)&v37[v38];
      v50 = 0;
      if ( (unsigned __int64)(v37 + 8) > v25 )
      {
        goto LABEL_173;
      }
      v51 = v37 + 13;
      v39 = v37[2] & 0xF;
      v52 = v38;
      if ( (unsigned int)(unsigned __int8)v37[7] + 8 <= v38 )
      {
        v52 = (unsigned __int8)v37[7] + 8;
      }
      v25 = (unsigned __int64)&v37[v52];
      if ( (unsigned __int64)v51 <= v25 )
      {
        v40 = v37[12];
      }
      if ( (unsigned __int64)(v37 + 14) > v25 )
      {
        v41 = 0;
      }
      else
      {
        v41 = *v51;
      }
    }
    v50 = 1;
LABEL_173:
    if ( v50 )
    {
      v42 = 1;
    }
    goto LABEL_175;
  }
LABEL_182:
  IofCompleteRequest((PIRP)v10, 1);
}
