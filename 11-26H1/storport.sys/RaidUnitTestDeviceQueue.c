/*
 * XREFs of RaidUnitTestDeviceQueue
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidFreezeUnitQueue
 *     RaidPauseAdapterQueue
 *     RaidPauseUnitQueue
 *     RaidResumeAndRestartAdapterQueues
 *     RaidResumeAndRestartUnitQueue
 *     RaidUnitRestartQueue
 *     RaUnitLockForwardIo
 *     RaUnitUnlockForwardIo
 *     RiDisableDeviceQueueFastPath
 */

__int64 __fastcall RaidUnitTestDeviceQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  _DWORD *v5; // rcx
  int v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // edx
  int v13; // edx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  bool v17; // zf
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  int *v20; // rax
  const EVENT_DESCRIPTOR *v21; // rdx
  __int64 v22; // rdx
  char v23; // r13
  _BYTE *v24; // r9
  unsigned __int8 v25; // bp
  char v26; // di
  char v27; // r11
  char v28; // r10
  char v29; // r14
  char *v30; // r14
  unsigned int v31; // r12d
  unsigned __int64 v32; // r15
  __int64 v33; // r8
  int v34; // ecx
  char v35; // cl
  char v36; // r8
  char v37; // al
  char *v38; // r10
  unsigned int v39; // eax
  int v41; // [rsp+20h] [rbp-A8h]
  char v42; // [rsp+60h] [rbp-68h]
  unsigned int v43; // [rsp+64h] [rbp-64h]
  unsigned int v44; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  v5 = *(_DWORD **)(a2 + 24);
  v7 = 0;
  v43 = 0;
  if ( *(_DWORD *)(v2 + 16) >= 0xCu && *v5 == 12 && v5[1] == 12 )
  {
    v8 = v5[2];
    if ( v8 <= 5 )
    {
      if ( v8 == 5 )
      {
        *(_BYTE *)(a1 + 756) = 0;
        v12 = 3;
        goto LABEL_15;
      }
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( !v9 )
        {
          *(_BYTE *)(a1 + 757) = 0;
          v12 = 1;
          goto LABEL_15;
        }
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 == 1 )
            {
              RaidFreezeUnitQueue(a1);
              goto LABEL_28;
            }
            goto LABEL_27;
          }
          *(_BYTE *)(a1 + 759) = 0;
          v12 = 2;
LABEL_15:
          RaUnitUnlockForwardIo(a1, v12);
          RaidUnitRestartQueue(a1, 0);
          goto LABEL_28;
        }
        *(_BYTE *)(a1 + 759) = 1;
        RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)(a1 + 720), 0);
        v13 = 2;
      }
      else
      {
        *(_BYTE *)(a1 + 757) = 1;
        RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)(a1 + 720), 0);
        v13 = 1;
      }
      RaUnitLockForwardIo(a1, v13);
      goto LABEL_28;
    }
    v14 = v8 - 6;
    if ( !v14 )
    {
      RaidPauseUnitQueue(a1);
      goto LABEL_28;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      RaidResumeAndRestartUnitQueue(a1);
      goto LABEL_28;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      RaidPauseAdapterQueue(*(_QWORD *)(a1 + 24));
      goto LABEL_28;
    }
    if ( v16 == 1 )
    {
      RaidResumeAndRestartAdapterQueues(*(_QWORD *)(a1 + 24));
      goto LABEL_28;
    }
  }
LABEL_27:
  v7 = -1073741811;
  v43 = -1073741811;
LABEL_28:
  v17 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v7;
  if ( v17 )
  {
    goto LABEL_94;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v19 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v19 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_94;
    }
    v41 = *(_DWORD *)(a2 + 48);
    v21 = &EventNonReadWriteRequestComplete;
    goto LABEL_93;
  }
  if ( *(_BYTE *)v19 != 15 )
  {
    if ( *(_BYTE *)v19 != 27 )
    {
      goto LABEL_94;
    }
    if ( *(_BYTE *)(v19 + 1) == 7 && !*(_DWORD *)(v19 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v20 = *(int **)(a2 + 56);
        if ( v20 )
        {
          v3 = *v20;
        }
        McTemplateK0pqd_EtwWriteTransfer(v18, v19, &Guid, a2, v3, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_94;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_94;
    }
    v21 = &EventPnpRequestComplete;
    v41 = *(_DWORD *)(a2 + 48);
LABEL_93:
    McTemplateK0pd_EtwWriteTransfer(v18, v21, &Guid, a2, v41);
    goto LABEL_94;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_94;
  }
  v22 = *(_QWORD *)(v19 + 8);
  v23 = 0;
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  if ( *(_BYTE *)(v22 + 2) != 40 )
  {
    v35 = *(_BYTE *)(v22 + 72);
    v24 = *(_BYTE **)(v22 + 32);
    v25 = *(_BYTE *)(v22 + 11);
    v23 = *(_BYTE *)(v22 + 4);
    if ( *(_BYTE *)(v22 + 2) )
    {
      goto LABEL_94;
    }
LABEL_68:
    LOBYTE(v18) = v35 - 8;
    if ( (v18 & 0x5D) != 0 )
    {
      goto LABEL_94;
    }
    v36 = *(_BYTE *)(v22 + 3);
    if ( v36 == 1 || !v24 || !v25 )
    {
      goto LABEL_87;
    }
    v37 = *v24 & 0x7F;
    if ( v37 == 114 || v37 == 115 )
    {
      v18 = (unsigned __int64)&v24[v25];
      LOBYTE(v22) = 0;
      if ( (unsigned __int64)(v24 + 8) > v18 )
      {
        goto LABEL_85;
      }
      v27 = v24[2];
      v26 = v24[1] & 0xF;
      v28 = v24[3];
    }
    else
    {
      v18 = (unsigned __int64)&v24[v25];
      LOBYTE(v22) = 0;
      if ( (unsigned __int64)(v24 + 8) > v18 )
      {
        goto LABEL_85;
      }
      v38 = v24 + 13;
      v26 = v24[2] & 0xF;
      v39 = v25;
      if ( (unsigned int)(unsigned __int8)v24[7] + 8 <= v25 )
      {
        v39 = (unsigned __int8)v24[7] + 8;
      }
      v18 = (unsigned __int64)&v24[v39];
      if ( (unsigned __int64)v38 <= v18 )
      {
        v27 = v24[12];
      }
      if ( (unsigned __int64)(v24 + 14) > v18 )
      {
        v28 = 0;
      }
      else
      {
        v28 = *v38;
      }
    }
    LOBYTE(v22) = 1;
LABEL_85:
    if ( (_BYTE)v22 )
    {
      v29 = 1;
    }
LABEL_87:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v29 )
      {
        v28 = 0;
        v27 = 0;
        v26 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(v18, v22, &Guid, a2, *(_DWORD *)(a2 + 48), v36, v23, v26, v27, v28, a2);
    }
    goto LABEL_94;
  }
  v30 = 0LL;
  v42 = 0;
  if ( *(_DWORD *)(v22 + 20) )
  {
    goto LABEL_94;
  }
  v31 = 0;
  v44 = *(_DWORD *)(v22 + 56);
  if ( !v44 )
  {
    goto LABEL_94;
  }
  while ( 1 )
  {
    v18 = *(unsigned int *)(v22 + 4LL * v31 + 120);
    if ( (unsigned int)v18 >= 0x80 )
    {
      v32 = *(unsigned int *)(v22 + 16);
      if ( (unsigned int)v18 < (unsigned int)v32 )
      {
        break;
      }
    }
LABEL_59:
    if ( ++v31 >= v44 )
    {
      goto LABEL_65;
    }
  }
  v33 = (unsigned int)v18;
  v34 = *(_DWORD *)(v18 + v22) - 64;
  if ( v34 )
  {
    v18 = (unsigned int)(v34 - 1);
    if ( (_DWORD)v18 )
    {
      if ( (_DWORD)v18 == 1 )
      {
        v18 = v33 + 40;
        if ( v33 + 40 <= v32 )
        {
          if ( *(_DWORD *)(v33 + v22 + 12) )
          {
            v30 = (char *)(v33 + v22 + 32);
          }
          v24 = *(_BYTE **)(v33 + v22 + 24);
          goto LABEL_64;
        }
      }
    }
    else
    {
      v18 = v33 + 56;
      if ( v33 + 56 <= v32 )
      {
        v42 = 1;
        if ( *(_BYTE *)(v33 + v22 + 10) )
        {
          v30 = (char *)(v33 + v22 + 24);
        }
        v23 = *(_BYTE *)(v33 + v22 + 8);
        v24 = *(_BYTE **)(v33 + v22 + 16);
        v25 = *(_BYTE *)(v33 + v22 + 9);
      }
    }
    goto LABEL_58;
  }
  v18 = v33 + 40;
  if ( v33 + 40 > v32 )
  {
LABEL_58:
    if ( v42 )
    {
      goto LABEL_65;
    }
    goto LABEL_59;
  }
  if ( *(_BYTE *)(v33 + v22 + 10) )
  {
    v30 = (char *)(v33 + v22 + 24);
  }
  v24 = *(_BYTE **)(v33 + v22 + 16);
LABEL_64:
  v25 = *(_BYTE *)(v33 + v22 + 9);
  v23 = *(_BYTE *)(v33 + v22 + 8);
LABEL_65:
  if ( v30 )
  {
    v35 = *v30;
    v29 = 0;
    goto LABEL_68;
  }
LABEL_94:
  IofCompleteRequest((PIRP)a2, 0);
  return v43;
}
