/*
 * XREFs of RaidUnitQuiesceDeviceWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidLunQueueWaitForQuiescence
 *     RaUnitWaitForForwardIoQuiescence
 */

void __fastcall RaidUnitQuiesceDeviceWorkRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *DeviceExtension; // r13
  __int64 v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rsi
  int v7; // edi
  int v8; // edx
  unsigned __int64 v9; // r8
  char v10; // al
  bool v11; // zf
  __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  int *v15; // rax
  const EVENT_DESCRIPTOR *v16; // rdx
  __int64 v17; // rdx
  _BYTE *v18; // r9
  unsigned __int8 v19; // bp
  char v20; // r10
  char v21; // si
  char v22; // r11
  char v23; // r14
  char *v24; // r14
  unsigned int v25; // r12d
  unsigned __int64 v26; // r15
  __int64 v27; // r8
  int v28; // ecx
  char v29; // r15
  char v30; // cl
  char v31; // r8
  char v32; // al
  char *v33; // r11
  unsigned int v34; // eax
  unsigned __int64 v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  char v38; // [rsp+60h] [rbp-58h]
  char v39; // [rsp+61h] [rbp-57h]
  unsigned int v40; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v4 = 40LL;
  v5 = *(_QWORD *)(*(_QWORD *)(Context[1] + 184LL) + 8LL);
  if ( *(_BYTE *)(v5 + 2) != 40 )
  {
    v4 = 20LL;
  }
  v6 = *(unsigned int *)(v4 + v5);
  v7 = 0;
  v8 = RaidLunQueueWaitForQuiescence((__int64)(DeviceExtension + 720), *(_DWORD *)(v4 + v5));
  if ( v8 != 258 )
  {
    if ( (_DWORD)v6 )
    {
      v9 = 1000 * v6;
      if ( !(1000 * v6) )
      {
        v9 = 1LL;
      }
    }
    else
    {
      v9 = 0LL;
    }
    v8 = RaUnitWaitForForwardIoQuiescence((__int64)DeviceExtension, v9);
  }
  v10 = 9;
  if ( v8 != 258 )
  {
    v10 = 1;
  }
  *(_BYTE *)(v5 + 3) = v10;
  v11 = StorEtwLoggingEnabled == 0;
  v12 = Context[1];
  *(_BYTE *)(v12 + 141) = -84;
  *(_DWORD *)(v12 + 48) = v8;
  if ( v11 )
  {
    goto LABEL_77;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)v12, &Guid);
  v14 = *(_QWORD *)(v12 + 184);
  if ( *(_BYTE *)v14 != 14 )
  {
    if ( *(_BYTE *)v14 != 15 )
    {
      if ( *(_BYTE *)v14 == 27 )
      {
        if ( *(_BYTE *)(v14 + 1) == 7 && !*(_DWORD *)(v14 + 8) )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v15 = *(int **)(v12 + 56);
            if ( v15 )
            {
              v7 = *v15;
            }
            McTemplateK0pqd_EtwWriteTransfer(v13, v14, &Guid, v12, v7, *(_DWORD *)(v12 + 48));
          }
          goto LABEL_77;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v16 = &EventPnpRequestComplete;
LABEL_76:
          McTemplateK0pd_EtwWriteTransfer(v13, v16, &Guid, v12, *(_DWORD *)(v12 + 48));
          goto LABEL_77;
        }
      }
      goto LABEL_77;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_77;
    }
    v17 = *(_QWORD *)(v14 + 8);
    v18 = 0LL;
    v38 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    v23 = 0;
    if ( *(_BYTE *)(v17 + 2) == 40 )
    {
      v24 = 0LL;
      v39 = 0;
      if ( *(_DWORD *)(v17 + 20) )
      {
        goto LABEL_77;
      }
      v25 = 0;
      v40 = *(_DWORD *)(v17 + 56);
      if ( !v40 )
      {
        goto LABEL_77;
      }
      do
      {
        v13 = *(unsigned int *)(v17 + 4LL * v25 + 120);
        if ( (unsigned int)v13 >= 0x80 )
        {
          v26 = *(unsigned int *)(v17 + 16);
          if ( (unsigned int)v13 < (unsigned int)v26 )
          {
            v27 = (unsigned int)v13;
            v28 = *(_DWORD *)(v13 + v17) - 64;
            if ( v28 )
            {
              v13 = (unsigned int)(v28 - 1);
              if ( (_DWORD)v13 )
              {
                if ( (_DWORD)v13 == 1 )
                {
                  v13 = v27 + 40;
                  if ( v27 + 40 <= v26 )
                  {
                    if ( *(_DWORD *)(v27 + v17 + 12) )
                    {
                      v24 = (char *)(v27 + v17 + 32);
                    }
                    v18 = *(_BYTE **)(v27 + v17 + 24);
LABEL_36:
                    v29 = *(_BYTE *)(v27 + v17 + 8);
                    v19 = *(_BYTE *)(v27 + v17 + 9);
                    goto LABEL_45;
                  }
                }
              }
              else
              {
                v13 = v27 + 56;
                if ( v27 + 56 <= v26 )
                {
                  v39 = 1;
                  if ( *(_BYTE *)(v27 + v17 + 10) )
                  {
                    v24 = (char *)(v27 + v17 + 24);
                  }
                  v18 = *(_BYTE **)(v27 + v17 + 16);
                  v19 = *(_BYTE *)(v27 + v17 + 9);
                  v38 = *(_BYTE *)(v27 + v17 + 8);
                }
              }
            }
            else
            {
              v13 = v27 + 40;
              if ( v27 + 40 <= v26 )
              {
                if ( *(_BYTE *)(v27 + v17 + 10) )
                {
                  v24 = (char *)(v27 + v17 + 24);
                }
                v18 = *(_BYTE **)(v27 + v17 + 16);
                goto LABEL_36;
              }
            }
            if ( v39 )
            {
              break;
            }
          }
        }
        ++v25;
      }
      while ( v25 < v40 );
      v29 = v38;
LABEL_45:
      if ( !v24 )
      {
        goto LABEL_77;
      }
      v30 = *v24;
      v23 = 0;
    }
    else
    {
      v30 = *(_BYTE *)(v17 + 72);
      v18 = *(_BYTE **)(v17 + 32);
      v19 = *(_BYTE *)(v17 + 11);
      v29 = *(_BYTE *)(v17 + 4);
      if ( *(_BYTE *)(v17 + 2) )
      {
        goto LABEL_77;
      }
    }
    LOBYTE(v13) = v30 - 8;
    if ( (v13 & 0x5D) != 0 )
    {
      goto LABEL_77;
    }
    v31 = *(_BYTE *)(v17 + 3);
    if ( v31 == 1 || !v18 || !v19 )
    {
LABEL_70:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v23 )
        {
          v22 = 0;
          v21 = 0;
          v20 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v13, v17, &Guid, v12, *(_DWORD *)(v12 + 48), v31, v29, v20, v21, v22, v12);
      }
      goto LABEL_77;
    }
    v32 = *v18 & 0x7F;
    if ( v32 == 114 || v32 == 115 )
    {
      v13 = (unsigned __int64)&v18[v19];
      LOBYTE(v17) = 0;
      if ( (unsigned __int64)(v18 + 8) > v13 )
      {
        goto LABEL_68;
      }
      v21 = v18[2];
      v20 = v18[1] & 0xF;
      v22 = v18[3];
    }
    else
    {
      v13 = (unsigned __int64)&v18[v19];
      LOBYTE(v17) = 0;
      if ( (unsigned __int64)(v18 + 8) > v13 )
      {
        goto LABEL_68;
      }
      v33 = v18 + 13;
      v20 = v18[2] & 0xF;
      v34 = v19;
      if ( (unsigned int)(unsigned __int8)v18[7] + 8 <= v19 )
      {
        v34 = (unsigned __int8)v18[7] + 8;
      }
      v13 = (unsigned __int64)&v18[v34];
      if ( (unsigned __int64)v33 <= v13 )
      {
        v21 = v18[12];
      }
      if ( (unsigned __int64)(v18 + 14) > v13 )
      {
        v22 = 0;
      }
      else
      {
        v22 = *v33;
      }
    }
    LOBYTE(v17) = 1;
LABEL_68:
    if ( (_BYTE)v17 )
    {
      v23 = 1;
    }
    goto LABEL_70;
  }
  if ( (byte_1401784B2 & 8) != 0 )
  {
    v16 = &EventNonReadWriteRequestComplete;
    goto LABEL_76;
  }
LABEL_77:
  IofCompleteRequest((PIRP)v12, 0);
  v35 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v36 = *(_DWORD *)(v35 + *((_QWORD *)DeviceExtension + 5));
  while ( (v36 & 1) == 0 )
  {
    v37 = v36;
    v36 = _InterlockedCompareExchange((volatile signed __int32 *)(v35 + *((_QWORD *)DeviceExtension + 5)), v36 - 2, v36);
    if ( v37 == v36 )
    {
      return;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 258, 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(DeviceExtension + 520), 0, 0);
  }
}
