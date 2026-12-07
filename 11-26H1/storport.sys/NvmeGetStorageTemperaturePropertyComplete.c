/*
 * XREFs of NvmeGetStorageTemperaturePropertyComplete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     BuildGetFeaturesTemperatureThresholdCommand
 *     Feature_3699871033__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeFreeDmaBuffer
 *     RaidAllocatePool
 *     TemperatureFromKelvinToCelsius
 */

void __fastcall NvmeGetStorageTemperaturePropertyComplete(__int64 a1, _IRP *a2, __int64 a3)
{
  int v3; // edi
  _SLIST_HEADER *v5; // rbx
  void *v6; // r9
  __int64 v7; // r14
  __int64 v8; // rbp
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // ecx
  unsigned int v13; // edx
  bool v14; // zf
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  bool v18; // zf
  int *v19; // rsi
  __int64 v20; // r9
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  int *v23; // rax
  unsigned int v24; // edx
  char *v25; // r15
  __int16 v26; // r14
  unsigned __int16 *v27; // r13
  _WORD *v28; // rax
  unsigned __int16 v29; // r14
  unsigned int v30; // ebx
  __int64 v31; // r8
  unsigned __int16 v32; // cx
  unsigned __int8 v33; // al
  unsigned __int16 *v34; // r9
  unsigned __int16 v35; // bx
  char *v36; // r8
  __int16 v37; // dx
  __int64 v38; // r9
  __int64 v39; // r8
  char *Pool; // rax
  const EVENT_DESCRIPTOR *v41; // rdx
  __int64 v42; // rdx
  char v43; // r12
  _BYTE *v44; // r9
  unsigned __int8 v45; // r14
  char v46; // r10
  char v47; // bl
  char v48; // r11
  char v49; // r15
  char *v50; // r15
  __int64 v51; // rax
  unsigned __int64 v52; // r13
  __int64 v53; // r8
  int v54; // ecx
  char v55; // cl
  char v56; // r8
  char v57; // al
  char *v58; // r11
  unsigned int v59; // eax
  __int64 v60; // [rsp+20h] [rbp-A8h]
  char v61; // [rsp+60h] [rbp-68h]
  __int64 v62; // [rsp+68h] [rbp-60h]
  int v63; // [rsp+68h] [rbp-60h]
  unsigned int SystemArgument2a; // [rsp+70h] [rbp-58h]
  GUID Guid; // [rsp+78h] [rbp-50h] BYREF

  v3 = 0;
  v5 = (_SLIST_HEADER *)a1;
  v6 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4224LL);
  v8 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL);
  v62 = v7;
  *(_QWORD *)(v8 + 56) = 0LL;
  if ( !a3 )
  {
    v9 = -1073741823;
LABEL_32:
    v19 = (int *)(v8 + 48);
    goto LABEL_33;
  }
  *(_WORD *)(*(_QWORD *)&a2->Type + 4260LL) = *(_WORD *)(a3 + 14);
  v10 = *(unsigned __int16 *)(*(_QWORD *)&a2->Type + 4260LL);
  if ( ((v10 >> 9) & 7) != 0 )
  {
    if ( ((v10 >> 9) & 7) != 1 )
    {
      if ( ((v10 >> 9) & 7) != 2 )
      {
        goto LABEL_6;
      }
      v11 = v10 >> 1;
      switch ( (unsigned __int8)v11 )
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
      v12 = (unsigned __int8)v11 - 133;
      if ( (unsigned __int8)v11 == 133 )
      {
        goto LABEL_6;
      }
      goto LABEL_13;
    }
    v13 = v10 >> 1;
    if ( (unsigned __int8)v13 > 0x80u )
    {
      if ( (unsigned __int8)v13 == 129 )
      {
        goto LABEL_31;
      }
      v17 = (unsigned __int8)v13 - 130;
      if ( (unsigned __int8)v13 == 130 )
      {
        goto LABEL_14;
      }
      goto LABEL_29;
    }
    if ( (unsigned __int8)v13 == 128 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v13 <= 0x11u )
    {
      if ( (unsigned __int8)v13 != 17 )
      {
        if ( (unsigned __int8)v13 <= 9u )
        {
          if ( (unsigned __int8)v13 == 9
            || !(_BYTE)v13
            || (unsigned __int8)v13 == 1
            || (unsigned __int8)v13 == 2
            || (unsigned __int8)v13 == 3 )
          {
            goto LABEL_31;
          }
          v15 = (unsigned __int8)v13 - 5;
          v14 = (unsigned __int8)v13 == 5;
LABEL_26:
          if ( v14 )
          {
            goto LABEL_31;
          }
          v16 = v15 - 1;
          if ( !v16 )
          {
            goto LABEL_31;
          }
          v17 = v16 - 1;
          if ( !v17 )
          {
            goto LABEL_31;
          }
LABEL_29:
          v18 = v17 == 1;
          goto LABEL_30;
        }
        if ( (unsigned __int8)v13 == 10 )
        {
          goto LABEL_31;
        }
        if ( (unsigned __int8)v13 != 11 )
        {
          if ( (unsigned __int8)v13 == 12
            || (unsigned __int8)v13 == 13
            || (unsigned __int8)v13 == 14
            || (unsigned __int8)v13 == 15 )
          {
            goto LABEL_31;
          }
          if ( (unsigned __int8)v13 != 16 )
          {
            goto LABEL_6;
          }
        }
      }
      v9 = -2147483210;
      goto LABEL_32;
    }
    if ( (unsigned __int8)v13 > 0x1Au )
    {
      switch ( (unsigned __int8)v13 )
      {
        case 0x1Bu:
          v9 = -1073741637;
          goto LABEL_32;
        case 0x1Cu:
          goto LABEL_31;
        case 0x1Eu:
          goto LABEL_14;
      }
      v15 = (unsigned __int8)v13 - 31;
      v14 = (unsigned __int8)v13 == 31;
      goto LABEL_26;
    }
    if ( (unsigned __int8)v13 != 26 && (unsigned __int8)v13 != 18 && (unsigned __int8)v13 != 19 )
    {
      if ( (unsigned __int8)v13 == 20 )
      {
        v9 = -1073741800;
        goto LABEL_32;
      }
      if ( (unsigned __int8)v13 == 21 || (unsigned __int8)v13 != 22 && (unsigned int)(unsigned __int8)v13 - 24 > 1 )
      {
        goto LABEL_6;
      }
    }
LABEL_65:
    v9 = -1073741436;
    goto LABEL_32;
  }
  v24 = v10 >> 1;
  if ( (unsigned __int8)v24 > 0x80u )
  {
    if ( (unsigned __int8)v24 == 129 )
    {
      goto LABEL_31;
    }
    v17 = (unsigned __int8)v24 - 130;
    if ( (unsigned __int8)v24 == 130 )
    {
      v9 = -1073741661;
      goto LABEL_32;
    }
    goto LABEL_29;
  }
  if ( (unsigned __int8)v24 == 128 )
  {
    goto LABEL_31;
  }
  if ( (unsigned __int8)v24 > 0xEu )
  {
    if ( (unsigned __int8)v24 <= 0x16u )
    {
      if ( (unsigned __int8)v24 == 22
        || (unsigned __int8)v24 == 15
        || (unsigned __int8)v24 == 16
        || (unsigned __int8)v24 == 17
        || (unsigned __int8)v24 == 18
        || (unsigned __int8)v24 == 19 )
      {
        goto LABEL_31;
      }
      v12 = (unsigned __int8)v24 - 20;
      if ( (unsigned __int8)v24 != 20 )
      {
LABEL_13:
        if ( v12 == 1 )
        {
LABEL_14:
          v9 = -1073741790;
          goto LABEL_32;
        }
LABEL_6:
        v9 = -1073741435;
        goto LABEL_32;
      }
      goto LABEL_65;
    }
    if ( (unsigned __int8)v24 == 24 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v24 == 25 || (unsigned __int8)v24 == 26 )
    {
      v9 = -1073741643;
      goto LABEL_32;
    }
    if ( (unsigned __int8)v24 != 27 )
    {
      if ( (unsigned __int8)v24 == 28 )
      {
        goto LABEL_6;
      }
      v18 = (unsigned __int8)v24 == 30;
LABEL_30:
      if ( !v18 )
      {
        goto LABEL_6;
      }
LABEL_31:
      v9 = -1073741808;
      goto LABEL_32;
    }
LABEL_109:
    v9 = -1073741248;
    goto LABEL_32;
  }
  if ( (unsigned __int8)v24 == 14 )
  {
    goto LABEL_31;
  }
  if ( (unsigned __int8)v24 > 7u )
  {
    if ( (unsigned __int8)v24 != 8 && (unsigned __int8)v24 != 9 && (unsigned __int8)v24 != 10 )
    {
      if ( (unsigned __int8)v24 == 11 )
      {
        goto LABEL_31;
      }
      v17 = (unsigned __int8)v24 - 12;
      if ( (unsigned __int8)v24 == 12 )
      {
        v9 = -1073740758;
        goto LABEL_32;
      }
      goto LABEL_29;
    }
    goto LABEL_109;
  }
  if ( (unsigned __int8)v24 == 7 )
  {
    goto LABEL_109;
  }
  if ( (_BYTE)v24 )
  {
    if ( (unsigned __int8)v24 == 1 || (unsigned __int8)v24 == 2 )
    {
      goto LABEL_31;
    }
    if ( (unsigned __int8)v24 == 3 || (unsigned __int8)v24 == 4 || (unsigned int)(unsigned __int8)v24 - 5 > 1 )
    {
      goto LABEL_6;
    }
    goto LABEL_65;
  }
  v25 = *(char **)(v8 + 24);
  v19 = (int *)(v8 + 48);
  *(_DWORD *)(v8 + 48) = 0;
  v26 = 8;
  v27 = *(unsigned __int16 **)(*(_QWORD *)&a2->Type + 4160LL);
  v28 = v27 + 107;
  do
  {
    if ( *v28 )
    {
      break;
    }
    --v28;
    --v26;
  }
  while ( v26 );
  v29 = v26 + 1;
  if ( (unsigned int)Feature_3699871033__private_IsEnabledDeviceUsageNoInline()
    && v29 > (unsigned __int16)((unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL) - 24) >> 4) )
  {
    v29 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 184) + 8LL) - 24) >> 4;
  }
  v30 = 16 * v29 + 24;
  memset_0(v25, 0, v30);
  *((_DWORD *)v25 + 1) = v30;
  v5 = (_SLIST_HEADER *)a1;
  *(_DWORD *)v25 = 40;
  *((_WORD *)v25 + 6) = v29;
  a3 = *(_QWORD *)(a1 + 592);
  if ( a3 )
  {
    *((_WORD *)v25 + 4) = (unsigned __int8)TemperatureFromKelvinToCelsius(*(_WORD *)(a3 + 268));
    *((_WORD *)v25 + 5) = (unsigned __int8)TemperatureFromKelvinToCelsius(*(_WORD *)(v31 + 266));
    v32 = *(unsigned __int16 *)((char *)v27 + 1);
    *((_WORD *)v25 + 12) = 0;
    *((_WORD *)v25 + 13) = (unsigned __int8)TemperatureFromKelvinToCelsius(v32);
    v33 = TemperatureFromKelvinToCelsius(*(_WORD *)(a1 + 56));
    v34 = v27 + 100;
    *((_WORD *)v25 + 14) = v33;
    v35 = 1;
    *((_WORD *)v25 + 15) = 0x8000;
    if ( v29 > 1u )
    {
      v36 = v25 + 42;
      do
      {
        *((_WORD *)v36 - 1) = v35;
        v37 = (unsigned __int8)TemperatureFromKelvinToCelsius(*v34);
        v34 = (unsigned __int16 *)(v38 + 2);
        ++v35;
        *(_WORD *)v39 = v37;
        *(_DWORD *)(v39 + 2) = -2147450880;
        v36 = (char *)(v39 + 16);
      }
      while ( v35 < v29 );
    }
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x18uLL, 0x52436152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
    *(_QWORD *)&Guid.Data1 = Pool;
    v6 = Pool;
    if ( Pool )
    {
      *(_WORD *)(Pool + 1) = 0;
      v7 = v62;
      *Pool = v35 - 1;
      *((_QWORD *)Pool + 1) = v25;
      *((_QWORD *)Pool + 2) = a2;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 1u;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) |= 0x20u;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) &= ~2u;
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4256LL) &= ~0x40u;
      *(_WORD *)(*(_QWORD *)&a2->Type + 4252LL) = 0;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4184LL) = v8;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4192LL) = NvmeControllerGetTemperatureThresholdWorkerCompletion;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4200LL) = a2;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4208LL) = Pool;
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4224LL) = v62;
      BuildGetFeaturesTemperatureThresholdCommand(*(_QWORD *)&a2->Type + 4096LL, Pool[1], Pool[2]);
      v5 = (_SLIST_HEADER *)a1;
      v9 = NvmeControllerProcessCommand((_QWORD *)a1, a2);
      if ( v9 >= 0 )
      {
        return;
      }
      v6 = *(void **)&Guid.Data1;
    }
    else
    {
      v5 = (_SLIST_HEADER *)a1;
      v9 = -1073741670;
      v7 = v62;
    }
  }
  else
  {
    v7 = v62;
    v9 = -1073741823;
    v6 = 0LL;
  }
LABEL_33:
  *v19 = v9;
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'RCaR');
  }
  v20 = *(_QWORD *)(*(_QWORD *)&a2->Type + 4160LL);
  if ( v20 )
  {
    NvmeFreeDmaBuffer(
      (__int64)v5,
      *(_DWORD *)(*(_QWORD *)&a2->Type + 4248LL),
      a3,
      v20,
      *(_QWORD *)(*(_QWORD *)&a2->Type + 4168LL));
  }
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)&a2->Type + 4256LL), 3u);
  NvmeControllerReclaimExtendedCommand(v5, (__int64)a2);
  if ( v7 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 152));
  }
  v14 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(v8 + 141) = -84;
  if ( v14 )
  {
    goto LABEL_185;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v8, &Guid);
  v22 = *(_QWORD *)(v8 + 184);
  if ( *(_BYTE *)v22 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_185;
    }
    v41 = &EventNonReadWriteRequestComplete;
    goto LABEL_184;
  }
  if ( *(_BYTE *)v22 != 15 )
  {
    if ( *(_BYTE *)v22 != 27 )
    {
      goto LABEL_185;
    }
    if ( *(_BYTE *)(v22 + 1) == 7 && !*(_DWORD *)(v22 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v23 = *(int **)(v8 + 56);
        if ( v23 )
        {
          v3 = *v23;
        }
        LODWORD(v60) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v21, v22, &Guid, v8, v60, *v19);
      }
      goto LABEL_185;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_185;
    }
    v41 = &EventPnpRequestComplete;
LABEL_184:
    LODWORD(v60) = *v19;
    McTemplateK0pd_EtwWriteTransfer(v21, v41, &Guid, v8, v60);
    goto LABEL_185;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_185;
  }
  v42 = *(_QWORD *)(v22 + 8);
  v43 = 0;
  v44 = 0LL;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  if ( *(_BYTE *)(v42 + 2) == 40 )
  {
    v50 = 0LL;
    v61 = 0;
    if ( *(_DWORD *)(v42 + 20) )
    {
      goto LABEL_185;
    }
    v51 = 0LL;
    v63 = 0;
    SystemArgument2a = *(_DWORD *)(v42 + 56);
    if ( !SystemArgument2a )
    {
      goto LABEL_185;
    }
    while ( 1 )
    {
      v21 = *(unsigned int *)(v42 + 4 * v51 + 120);
      if ( (unsigned int)v21 >= 0x80 )
      {
        v52 = *(unsigned int *)(v42 + 16);
        if ( (unsigned int)v21 < (unsigned int)v52 )
        {
          v53 = (unsigned int)v21;
          v54 = *(_DWORD *)(v21 + v42) - 64;
          if ( v54 )
          {
            v21 = (unsigned int)(v54 - 1);
            if ( (_DWORD)v21 )
            {
              if ( (_DWORD)v21 == 1 )
              {
                v21 = v53 + 40;
                if ( v53 + 40 <= v52 )
                {
                  if ( *(_DWORD *)(v53 + v42 + 12) )
                  {
                    v50 = (char *)(v53 + v42 + 32);
                  }
                  v44 = *(_BYTE **)(v53 + v42 + 24);
                  goto LABEL_155;
                }
              }
            }
            else
            {
              v21 = v53 + 56;
              if ( v53 + 56 <= v52 )
              {
                v61 = 1;
                if ( *(_BYTE *)(v53 + v42 + 10) )
                {
                  v50 = (char *)(v53 + v42 + 24);
                }
                v43 = *(_BYTE *)(v53 + v42 + 8);
                v44 = *(_BYTE **)(v53 + v42 + 16);
                v45 = *(_BYTE *)(v53 + v42 + 9);
              }
            }
          }
          else
          {
            v21 = v53 + 40;
            if ( v53 + 40 <= v52 )
            {
              if ( *(_BYTE *)(v53 + v42 + 10) )
              {
                v50 = (char *)(v53 + v42 + 24);
              }
              v44 = *(_BYTE **)(v53 + v42 + 16);
LABEL_155:
              v45 = *(_BYTE *)(v53 + v42 + 9);
              v43 = *(_BYTE *)(v53 + v42 + 8);
LABEL_156:
              if ( v50 )
              {
                v55 = *v50;
                v49 = 0;
                goto LABEL_159;
              }
              goto LABEL_185;
            }
          }
          if ( v61 )
          {
            goto LABEL_156;
          }
        }
      }
      v51 = (unsigned int)(v63 + 1);
      v63 = v51;
      if ( (unsigned int)v51 >= SystemArgument2a )
      {
        goto LABEL_156;
      }
    }
  }
  v55 = *(_BYTE *)(v42 + 72);
  v44 = *(_BYTE **)(v42 + 32);
  v45 = *(_BYTE *)(v42 + 11);
  v43 = *(_BYTE *)(v42 + 4);
  if ( *(_BYTE *)(v42 + 2) )
  {
    goto LABEL_185;
  }
LABEL_159:
  LOBYTE(v21) = v55 - 8;
  if ( (v21 & 0x5D) == 0 )
  {
    v56 = *(_BYTE *)(v42 + 3);
    if ( v56 == 1 || !v44 || !v45 )
    {
LABEL_178:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v49 )
        {
          v48 = 0;
          v47 = 0;
          v46 = 0;
        }
        LODWORD(v60) = *v19;
        McTemplateK0pduuuuup_EtwWriteTransfer(v21, v42, &Guid, v8, v60, v56, v43, v46, v47, v48, v8);
      }
      goto LABEL_185;
    }
    v57 = *v44 & 0x7F;
    if ( v57 == 114 || v57 == 115 )
    {
      v21 = (unsigned __int64)&v44[v45];
      LOBYTE(v42) = 0;
      if ( (unsigned __int64)(v44 + 8) > v21 )
      {
        goto LABEL_176;
      }
      v47 = v44[2];
      v46 = v44[1] & 0xF;
      v48 = v44[3];
    }
    else
    {
      v21 = (unsigned __int64)&v44[v45];
      LOBYTE(v42) = 0;
      if ( (unsigned __int64)(v44 + 8) > v21 )
      {
        goto LABEL_176;
      }
      v58 = v44 + 13;
      v46 = v44[2] & 0xF;
      v59 = v45;
      if ( (unsigned int)(unsigned __int8)v44[7] + 8 <= v45 )
      {
        v59 = (unsigned __int8)v44[7] + 8;
      }
      v21 = (unsigned __int64)&v44[v59];
      if ( (unsigned __int64)v58 <= v21 )
      {
        v47 = v44[12];
      }
      if ( (unsigned __int64)(v44 + 14) > v21 )
      {
        v48 = 0;
      }
      else
      {
        v48 = *v58;
      }
    }
    LOBYTE(v42) = 1;
LABEL_176:
    if ( (_BYTE)v42 )
    {
      v49 = 1;
    }
    goto LABEL_178;
  }
LABEL_185:
  IofCompleteRequest((PIRP)v8, 1);
}
