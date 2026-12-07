/*
 * XREFs of NvmeControllerAsyncEventCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     BuildGetLogPageCommand
 *     McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer
 *     memset_0
 *     NvmeAdapterProcessStorageEventNotification
 *     NvmeAllocateDmaBuffer
 *     NvmeControllerAsyncReset
 *     NvmeControllerGetAERExtendedCommand
 *     NvmeControllerGetExtendedCommand
 *     NvmeControllerProcessCommand
 *     NvmeControllerReclaimExtendedCommand
 *     NvmeControllerSendAsyncEventCommand
 *     NvmeFreeDmaBuffer
 *     StorEtwNvmeControllerEvent
 */

void __fastcall NvmeControllerAsyncEventCommandCompletion(_QWORD *SystemArgument2, __int64 a2, __int64 a3)
{
  char v3; // si
  PHYSICAL_ADDRESS *ExtendedCommand; // r12
  unsigned int v8; // edi
  bool v9; // r13
  _DWORD *v10; // rax
  __int64 v11; // r8
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v14; // ecx
  unsigned int v15; // edx
  bool v16; // zf
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // r11d
  __int64 v21; // rax
  bool v22; // zf
  int v23; // ecx
  unsigned int v24; // edx
  bool v25; // zf
  char v26; // cl
  unsigned __int16 v27; // bp
  const char *v28; // r10
  _DWORD *v29; // rax
  __int64 QuadPart; // rax
  _DWORD *v31; // rax
  _IRP *AERExtendedCommand; // rax
  int v33; // [rsp+C8h] [rbp-90h]
  int v34; // [rsp+D8h] [rbp-80h]
  int v35; // [rsp+E8h] [rbp-70h]
  __int128 v36; // [rsp+110h] [rbp-48h] BYREF
  __int128 v37; // [rsp+120h] [rbp-38h] BYREF

  v36 = 0uLL;
  v3 = 0;
  ExtendedCommand = 0LL;
  v8 = 0;
  v9 = 0;
  v37 = 0LL;
  if ( !a2 )
  {
    return;
  }
  if ( !a3 )
  {
    return;
  }
  v10 = (_DWORD *)SystemArgument2[161];
  if ( v10 )
  {
    if ( *v10 )
    {
      return;
    }
  }
  *(_WORD *)(*(_QWORD *)a2 + 4260LL) = *(_WORD *)(a3 + 14);
  v11 = 128LL;
  v12 = *(unsigned __int16 *)(*(_QWORD *)a2 + 4260LL);
  if ( ((v12 >> 9) & 7) == 0 )
  {
    v24 = v12 >> 1;
    if ( (unsigned __int8)v24 > 0x80u )
    {
      if ( (unsigned __int8)v24 == 129 )
      {
        goto LABEL_29;
      }
      v19 = (unsigned __int8)v24 - 130;
      if ( (unsigned __int8)v24 == 130 )
      {
        v20 = -1073741661;
        goto LABEL_30;
      }
      goto LABEL_93;
    }
    if ( (unsigned __int8)v24 == 128 )
    {
      goto LABEL_29;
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
          goto LABEL_29;
        }
        v14 = (unsigned __int8)v24 - 20;
        if ( (unsigned __int8)v24 != 20 )
        {
LABEL_104:
          if ( v14 == 1 )
          {
            goto LABEL_105;
          }
LABEL_113:
          v20 = -1073741435;
          goto LABEL_30;
        }
LABEL_65:
        v20 = -1073741436;
        goto LABEL_30;
      }
      if ( (unsigned __int8)v24 == 24 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v24 == 25 || (unsigned __int8)v24 == 26 )
      {
        v20 = -1073741643;
        goto LABEL_30;
      }
      if ( (unsigned __int8)v24 != 27 )
      {
        if ( (unsigned __int8)v24 == 28 )
        {
          goto LABEL_113;
        }
        v25 = (unsigned __int8)v24 == 30;
        goto LABEL_112;
      }
    }
    else
    {
      if ( (unsigned __int8)v24 == 14 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v24 > 7u )
      {
        if ( (unsigned __int8)v24 != 8 && (unsigned __int8)v24 != 9 && (unsigned __int8)v24 != 10 )
        {
          if ( (unsigned __int8)v24 == 11 )
          {
            goto LABEL_29;
          }
          v19 = (unsigned __int8)v24 - 12;
          if ( (unsigned __int8)v24 == 12 )
          {
            v20 = -1073740758;
            goto LABEL_30;
          }
          goto LABEL_93;
        }
      }
      else if ( (unsigned __int8)v24 != 7 )
      {
        if ( !(_BYTE)v24 )
        {
          v20 = 0;
          goto LABEL_30;
        }
        if ( (unsigned __int8)v24 == 1 || (unsigned __int8)v24 == 2 )
        {
          goto LABEL_29;
        }
        if ( (unsigned __int8)v24 == 3 || (unsigned __int8)v24 == 4 )
        {
          goto LABEL_113;
        }
        v23 = (unsigned __int8)v24 - 5;
        v22 = (unsigned __int8)v24 == 5;
LABEL_63:
        if ( !v22 && v23 != 1 )
        {
          goto LABEL_113;
        }
        goto LABEL_65;
      }
    }
    v20 = -1073741248;
    goto LABEL_30;
  }
  if ( ((v12 >> 9) & 7) != 1 )
  {
    if ( ((v12 >> 9) & 7) != 2 )
    {
      goto LABEL_113;
    }
    v13 = v12 >> 1;
    switch ( (unsigned __int8)v13 )
    {
      case 0x80u:
        goto LABEL_113;
      case 0x81u:
        goto LABEL_113;
      case 0x82u:
        goto LABEL_113;
      case 0x83u:
        goto LABEL_113;
      case 0x84u:
        goto LABEL_113;
    }
    v14 = (unsigned __int8)v13 - 133;
    if ( (unsigned __int8)v13 == 133 )
    {
      goto LABEL_113;
    }
    goto LABEL_104;
  }
  v15 = v12 >> 1;
  if ( (unsigned __int8)v15 > 0x80u )
  {
    if ( (unsigned __int8)v15 == 129 )
    {
      goto LABEL_29;
    }
    v19 = (unsigned __int8)v15 - 130;
    if ( (unsigned __int8)v15 == 130 )
    {
      goto LABEL_105;
    }
LABEL_93:
    v25 = v19 == 1;
LABEL_112:
    if ( !v25 )
    {
      goto LABEL_113;
    }
    goto LABEL_29;
  }
  if ( (unsigned __int8)v15 == 128 )
  {
    goto LABEL_29;
  }
  if ( (unsigned __int8)v15 > 0x11u )
  {
    if ( (unsigned __int8)v15 <= 0x1Au )
    {
      switch ( (unsigned __int8)v15 )
      {
        case 0x1Au:
        case 0x12u:
        case 0x13u:
          goto LABEL_65;
        case 0x14u:
          v20 = -1073741800;
          goto LABEL_30;
        case 0x15u:
          goto LABEL_113;
        case 0x16u:
          goto LABEL_65;
      }
      v23 = (unsigned __int8)v15 - 24;
      v22 = (unsigned __int8)v15 == 24;
      goto LABEL_63;
    }
    if ( (unsigned __int8)v15 == 27 )
    {
      v20 = -1073741637;
      goto LABEL_30;
    }
    if ( (unsigned __int8)v15 == 28 )
    {
      goto LABEL_29;
    }
    if ( (unsigned __int8)v15 != 30 )
    {
      v17 = (unsigned __int8)v15 - 31;
      v16 = (unsigned __int8)v15 == 31;
      goto LABEL_26;
    }
LABEL_105:
    v20 = -1073741790;
    goto LABEL_30;
  }
  if ( (unsigned __int8)v15 == 17 )
  {
    goto LABEL_54;
  }
  if ( (unsigned __int8)v15 <= 9u )
  {
    if ( (unsigned __int8)v15 == 9
      || !(_BYTE)v15
      || (unsigned __int8)v15 == 1
      || (unsigned __int8)v15 == 2
      || (unsigned __int8)v15 == 3 )
    {
      goto LABEL_29;
    }
    v17 = (unsigned __int8)v15 - 5;
    v16 = (unsigned __int8)v15 == 5;
LABEL_26:
    if ( v16 )
    {
      goto LABEL_29;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      goto LABEL_29;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      goto LABEL_29;
    }
    goto LABEL_93;
  }
  if ( (unsigned __int8)v15 != 10 )
  {
    if ( (unsigned __int8)v15 != 11 )
    {
      if ( (unsigned __int8)v15 == 12
        || (unsigned __int8)v15 == 13
        || (unsigned __int8)v15 == 14
        || (unsigned __int8)v15 == 15 )
      {
        goto LABEL_29;
      }
      if ( (unsigned __int8)v15 != 16 )
      {
        goto LABEL_113;
      }
    }
LABEL_54:
    v20 = -2147483210;
    goto LABEL_30;
  }
LABEL_29:
  v20 = -1073741808;
LABEL_30:
  if ( (SystemArgument2[121] & 1) == 0
    || (SystemArgument2[121] & 2) != 0
    || (SystemArgument2[121] & 4) != 0
    || (SystemArgument2[121] & 8) != 0
    || (SystemArgument2[121] & 0x10) != 0 )
  {
    goto LABEL_152;
  }
  v21 = SystemArgument2[177];
  if ( v21 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v21 + 4));
  }
  v9 = 1;
  if ( v20 < 0 )
  {
    v27 = *(_WORD *)(*(_QWORD *)a2 + 4260LL);
    if ( ((v27 >> 9) & 7) == 1 )
    {
      v9 = (v27 & 0x1FE) != 10;
    }
    if ( (byte_1401784BA & 1) != 0 )
    {
      v28 = (const char *)&dword_14015881C;
      if ( SystemArgument2[94] )
      {
        v28 = (const char *)SystemArgument2[94];
      }
      McTemplateK0qjzshhusssssxsxsxsxsxsxsxsxduuu_EtwWriteTransfer(
        (__int64)SystemArgument2 + 841,
        (__int64)(SystemArgument2 + 100),
        SystemArgument2[16] + 1048LL,
        *(_DWORD *)(SystemArgument2[16] + 56LL),
        SystemArgument2[16] + 1048LL,
        *(const wchar_t **)(SystemArgument2[16] + 1032LL),
        (const char *)SystemArgument2[99],
        *((_WORD *)SystemArgument2 + 2),
        0,
        *((_BYTE *)SystemArgument2 + 744),
        v28,
        (const char *)SystemArgument2 + 800,
        (const char *)SystemArgument2 + 841,
        "Async Event Request Command",
        "DW0",
        *(_DWORD *)a3,
        byte_1401570AC,
        0,
        byte_1401570AC,
        0,
        byte_1401570AC,
        0,
        byte_1401570AC,
        0,
        byte_1401570AC,
        v33,
        byte_1401570AC,
        v34,
        byte_1401570AC,
        v35,
        v20,
        0,
        (v27 >> 9) & 7,
        v27 >> 1);
    }
    v3 = 0;
    goto LABEL_152;
  }
  v3 = *(_BYTE *)(a3 + 2);
  StorEtwNvmeControllerEvent(
    (__int64)SystemArgument2,
    1,
    4,
    (__int64)L"Async Event Request completed successfully",
    L"AsyncEventType",
    *(_BYTE *)a3 & 7,
    L"AsyncEventInfo",
    *(_BYTE *)(a3 + 1),
    L"LogPage",
    v3,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0,
    (void *)&word_140156EDC,
    0);
  switch ( *(_DWORD *)a3 & 7 )
  {
    case 0:
      v26 = *(_BYTE *)(a3 + 1);
      v8 = 64;
      if ( v26 )
      {
        switch ( *(_BYTE *)(a3 + 1) )
        {
          case 1:
            StorEtwNvmeControllerEvent(
              (__int64)SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Invalid Doorbell Write",
              L"Asynchronous Event Info",
              v26,
              L"LogPage",
              v3,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0);
            NvmeControllerAsyncReset((__int64)SystemArgument2);
            *((_QWORD *)&v36 + 1) = 2LL;
            break;
          case 2:
            StorEtwNvmeControllerEvent(
              (__int64)SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Diagnostic Failure",
              L"Asynchronous Event Info",
              v26,
              L"LogPage",
              v3,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0);
            *(_QWORD *)&v36 = 32LL;
            break;
          case 3:
            StorEtwNvmeControllerEvent(
              (__int64)SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Persistent Internal Device Error",
              L"Asynchronous Event Info",
              v26,
              L"LogPage",
              v3,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0);
            if ( (*(_DWORD *)(SystemArgument2[115] + 28LL) & 2) != 0 )
            {
              NvmeControllerAsyncReset((__int64)SystemArgument2);
            }
            *(_QWORD *)&v36 = 64LL;
            break;
          case 4:
            StorEtwNvmeControllerEvent(
              (__int64)SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Transient Internal Device Error",
              L"Asynchronous Event Info",
              v26,
              L"LogPage",
              v3,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0);
            *(_QWORD *)&v36 = 128LL;
            break;
          case 5:
            StorEtwNvmeControllerEvent(
              (__int64)SystemArgument2,
              1,
              2,
              (__int64)L"Asynchronous Event Notification : Firmware Image Load Error",
              L"Asynchronous Event Info",
              v26,
              L"LogPage",
              v3,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0,
              (void *)&word_140156EDC,
              0);
            *(_QWORD *)&v36 = 256LL;
            break;
          default:
            *(_QWORD *)&v36 = 4096LL;
            break;
        }
      }
      else
      {
        StorEtwNvmeControllerEvent(
          (__int64)SystemArgument2,
          1,
          2,
          (__int64)L"Asynchronous Event Notification : Write to Invalid Doorbell Register",
          L"Asynchronous Event Info",
          0,
          L"LogPage",
          v3,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0,
          (void *)&word_140156EDC,
          0);
        *((_QWORD *)&v36 + 1) = 1LL;
      }
      NvmeAdapterProcessStorageEventNotification(SystemArgument2[16], &v36, 0LL, 0);
      break;
    case 1:
      goto LABEL_120;
    case 2:
      if ( !*(_BYTE *)(a3 + 1) )
      {
        _interlockedbittestandset((volatile signed __int32 *)SystemArgument2 + 268, 1u);
        if ( _interlockedbittestandset((volatile signed __int32 *)SystemArgument2 + 268, 2u) )
        {
          break;
        }
        _interlockedbittestandreset((volatile signed __int32 *)SystemArgument2 + 268, 1u);
        goto LABEL_126;
      }
      if ( *(_BYTE *)(a3 + 1) == 1 || *(_BYTE *)(a3 + 1) == 2 )
      {
        goto LABEL_120;
      }
      if ( *(unsigned __int8 *)(a3 + 1) == 239 )
      {
LABEL_126:
        v8 = 4096;
      }
      break;
    case 6:
      if ( !*(_BYTE *)(a3 + 1) )
      {
        v8 = 64;
        break;
      }
      if ( (unsigned int)*(unsigned __int8 *)(a3 + 1) - 1 <= 1 )
      {
        goto LABEL_120;
      }
      break;
    default:
      if ( (*(_DWORD *)a3 & 7) != 7 || *(_BYTE *)(a3 + 1) == 1 )
      {
        break;
      }
      if ( *(unsigned __int8 *)(a3 + 1) == 254 )
      {
        if ( (SystemArgument2[17] & 0x800000) != 0 )
        {
          goto LABEL_126;
        }
        break;
      }
LABEL_120:
      v8 = 512;
      break;
  }
LABEL_152:
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)a2 + 4256LL), 3u);
  if ( SystemArgument2[177] )
  {
    memset_0(*(void **)a2, 0, 0x10B0uLL);
    *(_DWORD *)(a2 + 48) &= ~1u;
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(SystemArgument2[177] + 16LL), (PSLIST_ENTRY)(a2 + 16));
  }
  if ( !v8 )
  {
    goto LABEL_160;
  }
  v29 = (_DWORD *)SystemArgument2[161];
  if ( !v29 )
  {
    goto LABEL_160;
  }
  if ( *v29 )
  {
    goto LABEL_160;
  }
  ExtendedCommand = NvmeControllerGetExtendedCommand((_SLIST_HEADER *)SystemArgument2);
  if ( !ExtendedCommand )
  {
    goto LABEL_160;
  }
  if ( (int)NvmeAllocateDmaBuffer((__int64)SystemArgument2, v8, v11, (void **)&v37, (_QWORD *)&v37 + 1, 0) < 0 )
  {
    goto LABEL_160;
  }
  LOBYTE(v11) = v3;
  QuadPart = ExtendedCommand->QuadPart;
  WORD2(ExtendedCommand[6].QuadPart) = *(_WORD *)(SystemArgument2[16] + 1108LL);
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) = *(_DWORD *)(QuadPart + 4256) | 1;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 0x20u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) |= 2u;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4256) &= ~0x40u;
  *(_WORD *)(ExtendedCommand->QuadPart + 4252) = 0;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4184) = 0LL;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4192) = NvmeControllerGetLogPageCompletionForAER;
  *(_QWORD *)(ExtendedCommand->QuadPart + 4200) = ExtendedCommand;
  *(_OWORD *)(ExtendedCommand->QuadPart + 4160) = v37;
  *(_DWORD *)(ExtendedCommand->QuadPart + 4248) = v8;
  BuildGetLogPageCommand(
    (__int64)SystemArgument2,
    ExtendedCommand->QuadPart + 4096,
    v11,
    v8,
    *((__int64 *)&v37 + 1),
    -1,
    0LL,
    0,
    ExtendedCommand->QuadPart,
    ExtendedCommand[1].QuadPart);
  if ( (int)NvmeControllerProcessCommand(SystemArgument2, (_IRP *)ExtendedCommand) < 0 )
  {
LABEL_160:
    if ( (_QWORD)v37 )
    {
      NvmeFreeDmaBuffer((__int64)SystemArgument2, v8, v11, v37, *((__int64 *)&v37 + 1));
    }
    if ( ExtendedCommand )
    {
      NvmeControllerReclaimExtendedCommand((_SLIST_HEADER *)SystemArgument2, (__int64)ExtendedCommand);
    }
    if ( v9 )
    {
      v31 = (_DWORD *)SystemArgument2[161];
      if ( v31 )
      {
        if ( !*v31 )
        {
          AERExtendedCommand = (_IRP *)NvmeControllerGetAERExtendedCommand((__int64)SystemArgument2);
          if ( (int)NvmeControllerSendAsyncEventCommand(SystemArgument2, AERExtendedCommand) < 0 )
          {
            SystemArgument2[17] |= 0x40000000uLL;
          }
        }
      }
    }
  }
}
