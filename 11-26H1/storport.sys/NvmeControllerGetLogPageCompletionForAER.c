/*
 * XREFs of NvmeControllerGetLogPageCompletionForAER
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     NvmeControllerGetAERExtendedCommand
 *     NvmeControllerProcessHealthInfoLogForAen
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerReConfigAsyncEvent
 *     NvmeControllerSendAsyncEventCommand
 *     NvmeControllerStartReenumeration
 *     NvmeFreeDmaBuffer
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeControllerGetLogPageCompletionForAER(_QWORD *SystemArgument2, __int64 a2, unsigned int *a3)
{
  char v5; // r12
  char v6; // r13
  unsigned int v7; // edx
  unsigned int v8; // edx
  int v9; // ecx
  unsigned int v10; // edx
  bool v11; // zf
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // esi
  _DWORD *v16; // rax
  __int64 v17; // rdx
  int v18; // r14d
  bool v19; // zf
  int v20; // ecx
  unsigned int v21; // edx
  bool v22; // zf
  const wchar_t *v23; // r9
  wchar_t *v24; // rax
  _BYTE *v25; // rax
  _DWORD *v26; // rdx
  unsigned __int8 *v27; // rax
  unsigned int v28; // ecx
  const char *v29; // rdi
  __int64 v30; // r8
  __int16 v31; // cx
  __int64 v32; // r9
  _IRP *AERExtendedCommand; // rax
  unsigned int v34; // [rsp+28h] [rbp-110h]
  wchar_t *v35; // [rsp+30h] [rbp-108h]
  int v36; // [rsp+38h] [rbp-100h]
  wchar_t *v37; // [rsp+40h] [rbp-F8h]
  __int64 v38; // [rsp+48h] [rbp-F0h]
  wchar_t *v39; // [rsp+50h] [rbp-E8h]
  char v40; // [rsp+58h] [rbp-E0h]
  int v41; // [rsp+C8h] [rbp-70h]
  int v42; // [rsp+D8h] [rbp-60h]
  int v43; // [rsp+E8h] [rbp-50h]

  if ( !a2 )
  {
    return;
  }
  v5 = 0;
  v6 = 0;
  if ( !a3 )
  {
    return;
  }
  *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *((_WORD *)a3 + 7);
  v7 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((v7 >> 9) & 7) == 0 )
  {
    v21 = v7 >> 1;
    if ( (unsigned __int8)v21 > 0x80u )
    {
      if ( (unsigned __int8)v21 == 129 )
      {
        goto LABEL_27;
      }
      v14 = (unsigned __int8)v21 - 130;
      if ( (unsigned __int8)v21 == 130 )
      {
        v15 = -1073741661;
        goto LABEL_28;
      }
      goto LABEL_90;
    }
    if ( (unsigned __int8)v21 == 128 )
    {
      goto LABEL_27;
    }
    if ( (unsigned __int8)v21 > 0xEu )
    {
      if ( (unsigned __int8)v21 <= 0x16u )
      {
        if ( (unsigned __int8)v21 == 22
          || (unsigned __int8)v21 == 15
          || (unsigned __int8)v21 == 16
          || (unsigned __int8)v21 == 17
          || (unsigned __int8)v21 == 18
          || (unsigned __int8)v21 == 19 )
        {
          goto LABEL_27;
        }
        v9 = (unsigned __int8)v21 - 20;
        if ( (unsigned __int8)v21 != 20 )
        {
LABEL_101:
          if ( v9 == 1 )
          {
            goto LABEL_102;
          }
LABEL_110:
          v15 = -1073741435;
          goto LABEL_28;
        }
LABEL_62:
        v15 = -1073741436;
        goto LABEL_28;
      }
      if ( (unsigned __int8)v21 == 24 )
      {
        goto LABEL_27;
      }
      if ( (unsigned __int8)v21 == 25 || (unsigned __int8)v21 == 26 )
      {
        v15 = -1073741643;
        goto LABEL_28;
      }
      if ( (unsigned __int8)v21 != 27 )
      {
        if ( (unsigned __int8)v21 == 28 )
        {
          goto LABEL_110;
        }
        v22 = (unsigned __int8)v21 == 30;
        goto LABEL_109;
      }
    }
    else
    {
      if ( (unsigned __int8)v21 == 14 )
      {
        goto LABEL_27;
      }
      if ( (unsigned __int8)v21 > 7u )
      {
        if ( (unsigned __int8)v21 != 8 && (unsigned __int8)v21 != 9 && (unsigned __int8)v21 != 10 )
        {
          if ( (unsigned __int8)v21 == 11 )
          {
            goto LABEL_27;
          }
          v14 = (unsigned __int8)v21 - 12;
          if ( (unsigned __int8)v21 == 12 )
          {
            v15 = -1073740758;
            goto LABEL_28;
          }
          goto LABEL_90;
        }
      }
      else if ( (unsigned __int8)v21 != 7 )
      {
        if ( !(_BYTE)v21 )
        {
          v15 = 0;
          goto LABEL_28;
        }
        if ( (unsigned __int8)v21 == 1 || (unsigned __int8)v21 == 2 )
        {
          goto LABEL_27;
        }
        if ( (unsigned __int8)v21 == 3 || (unsigned __int8)v21 == 4 )
        {
          goto LABEL_110;
        }
        v20 = (unsigned __int8)v21 - 5;
        v19 = (unsigned __int8)v21 == 5;
LABEL_60:
        if ( !v19 && v20 != 1 )
        {
          goto LABEL_110;
        }
        goto LABEL_62;
      }
    }
    v15 = -1073741248;
    goto LABEL_28;
  }
  if ( ((v7 >> 9) & 7) != 1 )
  {
    if ( ((v7 >> 9) & 7) != 2 )
    {
      goto LABEL_110;
    }
    v8 = v7 >> 1;
    switch ( (unsigned __int8)v8 )
    {
      case 0x80u:
        goto LABEL_110;
      case 0x81u:
        goto LABEL_110;
      case 0x82u:
        goto LABEL_110;
      case 0x83u:
        goto LABEL_110;
      case 0x84u:
        goto LABEL_110;
    }
    v9 = (unsigned __int8)v8 - 133;
    if ( (unsigned __int8)v8 == 133 )
    {
      goto LABEL_110;
    }
    goto LABEL_101;
  }
  v10 = v7 >> 1;
  if ( (unsigned __int8)v10 > 0x80u )
  {
    if ( (unsigned __int8)v10 == 129 )
    {
      goto LABEL_27;
    }
    v14 = (unsigned __int8)v10 - 130;
    if ( (unsigned __int8)v10 == 130 )
    {
      goto LABEL_102;
    }
LABEL_90:
    v22 = v14 == 1;
LABEL_109:
    if ( !v22 )
    {
      goto LABEL_110;
    }
    goto LABEL_27;
  }
  if ( (unsigned __int8)v10 == 128 )
  {
    goto LABEL_27;
  }
  if ( (unsigned __int8)v10 > 0x11u )
  {
    if ( (unsigned __int8)v10 <= 0x1Au )
    {
      switch ( (unsigned __int8)v10 )
      {
        case 0x1Au:
        case 0x12u:
        case 0x13u:
          goto LABEL_62;
        case 0x14u:
          v15 = -1073741800;
          goto LABEL_28;
        case 0x15u:
          goto LABEL_110;
        case 0x16u:
          goto LABEL_62;
      }
      v20 = (unsigned __int8)v10 - 24;
      v19 = (unsigned __int8)v10 == 24;
      goto LABEL_60;
    }
    if ( (unsigned __int8)v10 == 27 )
    {
      v15 = -1073741637;
      goto LABEL_28;
    }
    if ( (unsigned __int8)v10 == 28 )
    {
      goto LABEL_27;
    }
    if ( (unsigned __int8)v10 != 30 )
    {
      v12 = (unsigned __int8)v10 - 31;
      v11 = (unsigned __int8)v10 == 31;
      goto LABEL_24;
    }
LABEL_102:
    v15 = -1073741790;
    goto LABEL_28;
  }
  if ( (unsigned __int8)v10 == 17 )
  {
    goto LABEL_51;
  }
  if ( (unsigned __int8)v10 <= 9u )
  {
    if ( (unsigned __int8)v10 == 9
      || !(_BYTE)v10
      || (unsigned __int8)v10 == 1
      || (unsigned __int8)v10 == 2
      || (unsigned __int8)v10 == 3 )
    {
      goto LABEL_27;
    }
    v12 = (unsigned __int8)v10 - 5;
    v11 = (unsigned __int8)v10 == 5;
LABEL_24:
    if ( v11 )
    {
      goto LABEL_27;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      goto LABEL_27;
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      goto LABEL_27;
    }
    goto LABEL_90;
  }
  if ( (unsigned __int8)v10 != 10 )
  {
    if ( (unsigned __int8)v10 != 11 )
    {
      if ( (unsigned __int8)v10 == 12
        || (unsigned __int8)v10 == 13
        || (unsigned __int8)v10 == 14
        || (unsigned __int8)v10 == 15 )
      {
        goto LABEL_27;
      }
      if ( (unsigned __int8)v10 != 16 )
      {
        goto LABEL_110;
      }
    }
LABEL_51:
    v15 = -2147483210;
    goto LABEL_28;
  }
LABEL_27:
  v15 = -1073741808;
LABEL_28:
  if ( (SystemArgument2[121] & 1) == 0 )
  {
    goto LABEL_134;
  }
  if ( (SystemArgument2[121] & 2) != 0 )
  {
    goto LABEL_134;
  }
  if ( (SystemArgument2[121] & 4) != 0 )
  {
    goto LABEL_134;
  }
  if ( (SystemArgument2[121] & 8) != 0 )
  {
    goto LABEL_134;
  }
  if ( (SystemArgument2[121] & 0x10) != 0 )
  {
    goto LABEL_134;
  }
  v16 = (_DWORD *)SystemArgument2[161];
  if ( v16 )
  {
    if ( *v16 )
    {
      goto LABEL_134;
    }
  }
  v17 = *(_QWORD *)a2;
  v6 = 1;
  v18 = *(unsigned __int8 *)(*(_QWORD *)a2 + 4136LL);
  if ( v15 < 0 )
  {
    if ( (byte_1401784BA & 1) != 0 )
    {
      v29 = (const char *)&dword_14015881C;
      v30 = *a3;
      if ( SystemArgument2[94] )
      {
        v29 = (const char *)SystemArgument2[94];
      }
      McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
        0LL,
        v17,
        v30,
        *(_DWORD *)(SystemArgument2[16] + 56LL),
        SystemArgument2[16] + 1048LL,
        *(const wchar_t **)(SystemArgument2[16] + 1032LL),
        (const char *)SystemArgument2[99],
        *((_WORD *)SystemArgument2 + 2),
        0,
        *((_BYTE *)SystemArgument2 + 744),
        v29,
        (const char *)SystemArgument2 + 800,
        (const char *)SystemArgument2 + 841,
        "Get log page for AER",
        "DW0",
        v30,
        "LogPageId",
        v18,
        byte_1401570AC,
        0,
        byte_1401570AC,
        0,
        byte_1401570AC,
        0,
        byte_1401570AC,
        v41,
        byte_1401570AC,
        v42,
        byte_1401570AC,
        v43,
        v15,
        0,
        (*(_WORD *)(v17 + 4260) >> 9) & 7,
        *(_WORD *)(v17 + 4260) >> 1);
      v17 = *(_QWORD *)a2;
    }
    if ( (_BYTE)v18 != 4 )
    {
      goto LABEL_134;
    }
    v31 = *(_WORD *)(v17 + 4260);
    if ( (v31 & 0xE00) != 0x200 || (v31 & 0x1FE) != 0x12 )
    {
      goto LABEL_134;
    }
    v26 = 0LL;
    goto LABEL_133;
  }
  switch ( v18 )
  {
    case 2:
      v5 = NvmeControllerProcessHealthInfoLogForAen((__int64)SystemArgument2, *(char **)(v17 + 4160));
      goto LABEL_134;
    case 3:
      v27 = *(unsigned __int8 **)(v17 + 4160);
      if ( !v27 )
      {
        goto LABEL_134;
      }
      v28 = *v27;
      v23 = L"Firmware Activation Starting Async Event";
      v40 = 0;
      v39 = (wchar_t *)&word_140156EDC;
      LOBYTE(v38) = 0;
      v37 = (wchar_t *)&word_140156EDC;
      v36 = (v28 >> 4) & 7;
      v35 = L"Pending Activate Slot";
      v24 = L"Active Slot";
      LOBYTE(v34) = v28 & 7;
      goto LABEL_118;
    case 4:
      v26 = *(_DWORD **)(v17 + 4160);
LABEL_133:
      NvmeControllerStartReenumeration((char *)SystemArgument2, v26);
      goto LABEL_134;
    case 8:
      v25 = *(_BYTE **)(v17 + 4160);
      if ( !v25 )
      {
        goto LABEL_134;
      }
      v23 = L"Telemetry Controller Initiated Async Event";
      v40 = 0;
      v39 = (wchar_t *)&word_140156EDC;
      LOBYTE(v38) = 0;
      v37 = (wchar_t *)&word_140156EDC;
      LOBYTE(v36) = 0;
      v35 = (wchar_t *)&word_140156EDC;
      LOBYTE(v34) = *v25;
      v24 = L"LogPageIdentifier";
      goto LABEL_118;
  }
  if ( v18 != 128 )
  {
    if ( v18 == 129 )
    {
      a3 = *(unsigned int **)(v17 + 4160);
      if ( a3 )
      {
        StorEtwNvmeControllerEvent(
          (__int64)SystemArgument2,
          1,
          4,
          (__int64)L"Sanitize Async Event",
          L"Sanitize Status",
          *((_WORD *)a3 + 1) & 7,
          L"Sanitize Progress",
          *(_WORD *)a3,
          L"Sanitize Command CDW10",
          a3[1],
          L"Global Data Erased",
          (*((_WORD *)a3 + 1) & 0x80LL) != 0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0);
      }
    }
    goto LABEL_134;
  }
  a3 = *(unsigned int **)(v17 + 4160);
  if ( a3 && *((_BYTE *)a3 + 8) )
  {
    v23 = L"Reservation Notification Async Event";
    v40 = *((_BYTE *)a3 + 9);
    v39 = L"Available Log Page Count";
    v38 = *(_QWORD *)a3;
    v37 = L"Log Page Count";
    LOBYTE(v36) = *((_BYTE *)a3 + 8);
    v35 = L"LogPageType";
    v24 = L"NamespaceID";
    v34 = a3[3];
LABEL_118:
    StorEtwNvmeControllerEvent(
      (__int64)SystemArgument2,
      1,
      4,
      (__int64)v23,
      v24,
      v34,
      v35,
      v36,
      v37,
      v38,
      v39,
      v40,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0,
      (void *)&word_140156EDC,
      0);
  }
LABEL_134:
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
  v32 = *(_QWORD *)(*(_QWORD *)a2 + 4160LL);
  if ( v32 )
  {
    NvmeFreeDmaBuffer(
      (__int64)SystemArgument2,
      *(_DWORD *)(*(_QWORD *)a2 + 4248LL),
      (__int64)a3,
      v32,
      *(_QWORD *)(*(_QWORD *)a2 + 4168LL));
  }
  NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)SystemArgument2, (_IRP *)a2);
  if ( v5 )
  {
    NvmeControllerReConfigAsyncEvent((_SLIST_HEADER *)SystemArgument2);
  }
  else if ( v6 )
  {
    AERExtendedCommand = (_IRP *)NvmeControllerGetAERExtendedCommand((__int64)SystemArgument2);
    if ( (int)NvmeControllerSendAsyncEventCommand(SystemArgument2, AERExtendedCommand) < 0 )
    {
      SystemArgument2[17] |= 0x40000000uLL;
    }
  }
}
