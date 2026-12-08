/*
 * XREFs of NvmeNamespaceDiskIsWritableIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeControllerGetHealthInfoLog
 */

__int64 __fastcall NvmeNamespaceDiskIsWritableIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  __int64 v4; // rcx
  int HealthInfoLog; // r14d
  bool v7; // zf
  unsigned __int64 v8; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v11; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v13; // r9
  unsigned __int8 v14; // bp
  char v15; // r11
  char v16; // si
  char v17; // r10
  char v18; // r15
  char *v19; // r15
  unsigned int v20; // r13d
  unsigned __int64 v21; // r12
  __int64 v22; // r8
  int v23; // ecx
  char v24; // r12
  char v25; // cl
  char v26; // al
  char v27; // r8
  char *v28; // r10
  unsigned int v29; // eax
  char v31; // [rsp+60h] [rbp-58h]
  char v32; // [rsp+61h] [rbp-57h]
  unsigned int v33; // [rsp+64h] [rbp-54h]
  GUID Guid; // [rsp+68h] [rbp-50h] BYREF

  v2 = 0;
  v4 = *(_QWORD *)(a1 + 16);
  HealthInfoLog = 0;
  if ( (*(_DWORD *)(v4 + 136) & 0x200000) != 0
    || (HealthInfoLog = NvmeControllerGetHealthInfoLog((_SLIST_HEADER *)v4, 0), HealthInfoLog >= 0) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 136LL) & 0x10000000) != 0 )
    {
      HealthInfoLog = -1073741662;
    }
  }
  v7 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = HealthInfoLog;
  if ( !v7 )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_71;
      }
      v11 = &EventNonReadWriteRequestComplete;
      goto LABEL_70;
    }
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction != 27 )
      {
        goto LABEL_71;
      }
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)a2->IoStatus.Information;
          if ( Information )
          {
            v2 = *Information;
          }
          McTemplateK0pqd_EtwWriteTransfer(v8, (__int64)CurrentStackLocation, &Guid, a2, v2, a2->IoStatus.Status);
        }
        goto LABEL_71;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_71;
      }
      v11 = &EventPnpRequestComplete;
LABEL_70:
      McTemplateK0pd_EtwWriteTransfer(v8, v11, &Guid, a2, a2->IoStatus.Status);
      goto LABEL_71;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_71;
    }
    SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v13 = 0LL;
    v31 = 0;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) != 40 )
    {
      v25 = *(_BYTE *)(SecurityContext + 72);
      v13 = *(_BYTE **)(SecurityContext + 32);
      v14 = *(_BYTE *)(SecurityContext + 11);
      v24 = *(_BYTE *)(SecurityContext + 4);
      if ( *(_BYTE *)(SecurityContext + 2) )
      {
        goto LABEL_71;
      }
LABEL_45:
      LOBYTE(v8) = v25 - 8;
      if ( (v8 & 0x5D) != 0 )
      {
        goto LABEL_71;
      }
      if ( *(_BYTE *)(SecurityContext + 3) == 1 || !v13 || !v14 )
      {
        goto LABEL_64;
      }
      v26 = *v13 & 0x7F;
      if ( v26 == 114 || v26 == 115 )
      {
        v8 = (unsigned __int64)&v13[v14];
        v27 = 0;
        if ( (unsigned __int64)(v13 + 8) > v8 )
        {
          goto LABEL_62;
        }
        v16 = v13[2];
        v15 = v13[1] & 0xF;
        v17 = v13[3];
      }
      else
      {
        v8 = (unsigned __int64)&v13[v14];
        v27 = 0;
        if ( (unsigned __int64)(v13 + 8) > v8 )
        {
          goto LABEL_62;
        }
        v28 = v13 + 13;
        v15 = v13[2] & 0xF;
        v29 = v14;
        if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
        {
          v29 = (unsigned __int8)v13[7] + 8;
        }
        v8 = (unsigned __int64)&v13[v29];
        if ( (unsigned __int64)v28 <= v8 )
        {
          v16 = v13[12];
        }
        if ( (unsigned __int64)(v13 + 14) > v8 )
        {
          v17 = 0;
        }
        else
        {
          v17 = *v28;
        }
      }
      v27 = 1;
LABEL_62:
      if ( v27 )
      {
        v18 = 1;
      }
LABEL_64:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v18 )
        {
          v17 = 0;
          v16 = 0;
          v15 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(
          v8,
          SecurityContext,
          &Guid,
          a2,
          a2->IoStatus.Status,
          *(_BYTE *)(SecurityContext + 3),
          v24,
          v15,
          v16,
          v17,
          a2);
      }
      goto LABEL_71;
    }
    v19 = 0LL;
    v32 = 0;
    if ( !*(_DWORD *)(SecurityContext + 20) )
    {
      v20 = 0;
      v33 = *(_DWORD *)(SecurityContext + 56);
      if ( v33 )
      {
        do
        {
          v8 = *(unsigned int *)(SecurityContext + 4LL * v20 + 120);
          if ( (unsigned int)v8 >= 0x80 )
          {
            v21 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v8 < (unsigned int)v21 )
            {
              v22 = (unsigned int)v8;
              v23 = *(_DWORD *)(v8 + SecurityContext) - 64;
              if ( v23 )
              {
                v8 = (unsigned int)(v23 - 1);
                if ( (_DWORD)v8 )
                {
                  if ( (_DWORD)v8 == 1 )
                  {
                    v8 = v22 + 40;
                    if ( v22 + 40 <= v21 )
                    {
                      if ( *(_DWORD *)(v22 + SecurityContext + 12) )
                      {
                        v19 = (char *)(v22 + SecurityContext + 32);
                      }
                      v13 = *(_BYTE **)(v22 + SecurityContext + 24);
LABEL_30:
                      v24 = *(_BYTE *)(v22 + SecurityContext + 8);
                      v14 = *(_BYTE *)(v22 + SecurityContext + 9);
                      goto LABEL_39;
                    }
                  }
                }
                else
                {
                  v8 = v22 + 56;
                  if ( v22 + 56 <= v21 )
                  {
                    v32 = 1;
                    if ( *(_BYTE *)(v22 + SecurityContext + 10) )
                    {
                      v19 = (char *)(v22 + SecurityContext + 24);
                    }
                    v13 = *(_BYTE **)(v22 + SecurityContext + 16);
                    v14 = *(_BYTE *)(v22 + SecurityContext + 9);
                    v31 = *(_BYTE *)(v22 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v8 = v22 + 40;
                if ( v22 + 40 <= v21 )
                {
                  if ( *(_BYTE *)(v22 + SecurityContext + 10) )
                  {
                    v19 = (char *)(v22 + SecurityContext + 24);
                  }
                  v13 = *(_BYTE **)(v22 + SecurityContext + 16);
                  goto LABEL_30;
                }
              }
              if ( v32 )
              {
                break;
              }
            }
          }
          ++v20;
        }
        while ( v20 < v33 );
        v24 = v31;
LABEL_39:
        if ( v19 )
        {
          v25 = *v19;
          v18 = 0;
          goto LABEL_45;
        }
      }
    }
  }
LABEL_71:
  IofCompleteRequest(a2, 0);
  return (unsigned int)HealthInfoLog;
}
