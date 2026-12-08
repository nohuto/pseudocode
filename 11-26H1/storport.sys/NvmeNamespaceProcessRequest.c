/*
 * XREFs of NvmeNamespaceProcessRequest
 * Callers:
 *     NvmeProcessPendingIo
 *     NvmeProcessPendingIoInCompletionDpc
 *     NvmeProcessPendingIoInSpecifiedGroup
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceQueueRequest
 *     NvmeNamespaceScsiReadWriteRequest
 *     NvmeNamespaceScsiSyncCacheRequest
 *     NvmeNamespaceScsiUnmapRequest
 *     RaidNtStatusToSrbStatus
 *     SetSrbSenseData
 */

__int64 __fastcall NvmeNamespaceProcessRequest(__int64 a1, _IRP *a2, unsigned int a3)
{
  int v3; // ebx
  _IO_SECURITY_CONTEXT *SecurityContext; // rsi
  unsigned __int8 *v8; // r9
  char v9; // r11
  unsigned int AccessState; // r14d
  unsigned int i; // r10d
  __int64 v12; // rcx
  unsigned __int64 DesiredAccess; // r8
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  _IO_SECURITY_CONTEXT *v17; // r9
  unsigned __int8 v18; // al
  int v19; // eax
  unsigned int v20; // r14d
  bool v21; // zf
  unsigned __int64 v22; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v25; // rdx
  __int64 v26; // rdx
  _BYTE *v27; // r9
  unsigned __int8 v28; // r15
  char v29; // r11
  char v30; // si
  char v31; // r10
  char v32; // r12
  char *v33; // r12
  __int64 v34; // rax
  unsigned __int64 v35; // r13
  __int64 v36; // r8
  int v37; // ecx
  char v38; // r13
  char v39; // cl
  char v40; // r8
  char v41; // al
  char *v42; // r10
  unsigned int v43; // eax
  unsigned __int64 v44; // rcx
  _IO_STACK_LOCATION *v45; // rdx
  unsigned int *v46; // rax
  __int64 v47; // rcx
  const EVENT_DESCRIPTOR *v48; // rdx
  __int64 v49; // rdx
  _BYTE *v50; // r9
  unsigned __int8 v51; // r14
  char v52; // r11
  char v53; // si
  char v54; // r10
  char v55; // r15
  char *v56; // r15
  unsigned int v57; // r13d
  unsigned __int64 v58; // r12
  __int64 v59; // r8
  int v60; // ecx
  char v61; // r12
  char v62; // cl
  char v63; // r8
  char v64; // al
  char *v65; // r10
  unsigned int v66; // eax
  __int64 v68; // [rsp+20h] [rbp-49h]
  char v69; // [rsp+60h] [rbp-9h]
  char v70; // [rsp+60h] [rbp-9h]
  char v71; // [rsp+61h] [rbp-8h]
  char v72; // [rsp+61h] [rbp-8h]
  unsigned int v73; // [rsp+64h] [rbp-5h]
  unsigned int v74; // [rsp+64h] [rbp-5h]
  int v75; // [rsp+68h] [rbp-1h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  v3 = 0;
  SecurityContext = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( BYTE2(SecurityContext->SecurityQos) != 40 )
  {
    v8 = (unsigned __int8 *)&SecurityContext[3];
    goto LABEL_23;
  }
  v8 = 0LL;
  v9 = 0;
  if ( !SecurityContext->FullCreateOptions )
  {
    AccessState = (unsigned int)SecurityContext[2].AccessState;
    for ( i = 0; i < AccessState; ++i )
    {
      v12 = *((unsigned int *)&SecurityContext[5].SecurityQos + i);
      if ( (unsigned int)v12 >= 0x80 )
      {
        DesiredAccess = SecurityContext->DesiredAccess;
        if ( (unsigned int)v12 < (unsigned int)DesiredAccess )
        {
          v14 = (unsigned int)v12;
          v15 = *(_DWORD *)((char *)&SecurityContext->SecurityQos + v12) - 64;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 == 1 && v14 + 40 <= DesiredAccess )
              {
                if ( !*(_DWORD *)((char *)&SecurityContext->AccessState + v14 + 4) )
                {
                  break;
                }
                v17 = (_IO_SECURITY_CONTEXT *)((char *)SecurityContext + 32);
                goto LABEL_21;
              }
            }
            else if ( v14 + 56 <= DesiredAccess )
            {
              v9 = 1;
              if ( !*((_BYTE *)&SecurityContext->AccessState + v14 + 2) )
              {
                break;
              }
              v8 = (unsigned __int8 *)&SecurityContext[1] + v14;
            }
          }
          else if ( v14 + 40 <= DesiredAccess )
          {
            if ( !*((_BYTE *)&SecurityContext->AccessState + v14 + 2) )
            {
              break;
            }
            v17 = SecurityContext + 1;
LABEL_21:
            v8 = (unsigned __int8 *)v17 + v14;
            break;
          }
          if ( v9 )
          {
            break;
          }
        }
      }
    }
  }
LABEL_23:
  v18 = *v8;
  if ( *v8 == 53 )
  {
    v19 = NvmeNamespaceScsiSyncCacheRequest(a1, (__int64)a2, (__int64)SecurityContext, (__int64)v8, a3);
  }
  else if ( v18 == 66 )
  {
    v19 = NvmeNamespaceScsiUnmapRequest(a1, (__int64)a2, (__int64)SecurityContext, (__int64)v8, a3);
  }
  else
  {
    if ( v18 != 40 && v18 != 0x88 && v18 != 42 && v18 != 0x8A )
    {
      SetSrbSenseData((__int64)SecurityContext, 6, 5, 32, 0);
      v20 = -1073741808;
      goto LABEL_36;
    }
    v19 = NvmeNamespaceScsiReadWriteRequest(a1, (__int64)a2, (__int64)SecurityContext, v8, a3);
  }
  v20 = v19;
  if ( v19 == -2147483631 || v19 == -1073741300 )
  {
    NvmeNamespaceQueueRequest(a1, (__int64)a2, a3);
    return 259;
  }
  if ( v19 < 0 )
  {
LABEL_36:
    BYTE3(SecurityContext->SecurityQos) = RaidNtStatusToSrbStatus(v20);
    a2->IoStatus.Information = 0LL;
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
    v21 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = v20;
    if ( v21 )
    {
      goto LABEL_171;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v25 = &EventNonReadWriteRequestComplete;
        goto LABEL_101;
      }
LABEL_171:
      IofCompleteRequest(a2, 0);
      return v20;
    }
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      if ( CurrentStackLocation->MajorFunction == 27 )
      {
        if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (int *)a2->IoStatus.Information;
            if ( Information )
            {
              v3 = *Information;
            }
            LODWORD(v68) = v3;
            McTemplateK0pqd_EtwWriteTransfer(v22, (__int64)CurrentStackLocation, &Guid, a2, v68, a2->IoStatus.Status);
          }
          goto LABEL_171;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v25 = &EventPnpRequestComplete;
LABEL_101:
          LODWORD(v68) = a2->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v22, v25, &Guid, a2, v68);
          goto LABEL_171;
        }
      }
      goto LABEL_171;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_171;
    }
    v26 = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v27 = 0LL;
    v69 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    if ( *(_BYTE *)(v26 + 2) == 40 )
    {
      v33 = 0LL;
      v71 = 0;
      if ( *(_DWORD *)(v26 + 20) )
      {
        goto LABEL_171;
      }
      v34 = 0LL;
      v75 = 0;
      v73 = *(_DWORD *)(v26 + 56);
      if ( !v73 )
      {
        goto LABEL_171;
      }
      do
      {
        v22 = *(unsigned int *)(v26 + 4 * v34 + 120);
        if ( (unsigned int)v22 >= 0x80 )
        {
          v35 = *(unsigned int *)(v26 + 16);
          if ( (unsigned int)v22 < (unsigned int)v35 )
          {
            v36 = (unsigned int)v22;
            v37 = *(_DWORD *)(v22 + v26) - 64;
            if ( v37 )
            {
              v22 = (unsigned int)(v37 - 1);
              if ( (_DWORD)v22 )
              {
                if ( (_DWORD)v22 == 1 )
                {
                  v22 = v36 + 40;
                  if ( v36 + 40 <= v35 )
                  {
                    if ( *(_DWORD *)(v36 + v26 + 12) )
                    {
                      v33 = (char *)(v36 + v26 + 32);
                    }
                    v27 = *(_BYTE **)(v36 + v26 + 24);
LABEL_61:
                    v38 = *(_BYTE *)(v36 + v26 + 8);
                    v28 = *(_BYTE *)(v36 + v26 + 9);
                    goto LABEL_70;
                  }
                }
              }
              else
              {
                v22 = v36 + 56;
                if ( v36 + 56 <= v35 )
                {
                  v71 = 1;
                  if ( *(_BYTE *)(v36 + v26 + 10) )
                  {
                    v33 = (char *)(v36 + v26 + 24);
                  }
                  v27 = *(_BYTE **)(v36 + v26 + 16);
                  v28 = *(_BYTE *)(v36 + v26 + 9);
                  v69 = *(_BYTE *)(v36 + v26 + 8);
                }
              }
            }
            else
            {
              v22 = v36 + 40;
              if ( v36 + 40 <= v35 )
              {
                if ( *(_BYTE *)(v36 + v26 + 10) )
                {
                  v33 = (char *)(v36 + v26 + 24);
                }
                v27 = *(_BYTE **)(v36 + v26 + 16);
                goto LABEL_61;
              }
            }
            if ( v71 )
            {
              break;
            }
          }
        }
        v34 = (unsigned int)(v75 + 1);
        v75 = v34;
      }
      while ( (unsigned int)v34 < v73 );
      v38 = v69;
LABEL_70:
      if ( !v33 )
      {
        goto LABEL_171;
      }
      v39 = *v33;
      v32 = 0;
    }
    else
    {
      v39 = *(_BYTE *)(v26 + 72);
      v27 = *(_BYTE **)(v26 + 32);
      v28 = *(_BYTE *)(v26 + 11);
      v38 = *(_BYTE *)(v26 + 4);
      if ( *(_BYTE *)(v26 + 2) )
      {
        goto LABEL_171;
      }
    }
    LOBYTE(v22) = v39 - 8;
    if ( (v22 & 0x5D) != 0 )
    {
      goto LABEL_171;
    }
    v40 = *(_BYTE *)(v26 + 3);
    if ( v40 == 1 || !v27 || !v28 )
    {
LABEL_95:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v32 )
        {
          v31 = 0;
          v30 = 0;
          v29 = 0;
        }
        LODWORD(v68) = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v22, v26, &Guid, a2, v68, v40, v38, v29, v30, v31, a2);
      }
      goto LABEL_171;
    }
    v41 = *v27 & 0x7F;
    if ( v41 == 114 || v41 == 115 )
    {
      v22 = (unsigned __int64)&v27[v28];
      LOBYTE(v26) = 0;
      if ( (unsigned __int64)(v27 + 8) > v22 )
      {
        goto LABEL_93;
      }
      v30 = v27[2];
      v29 = v27[1] & 0xF;
      v31 = v27[3];
    }
    else
    {
      v22 = (unsigned __int64)&v27[v28];
      LOBYTE(v26) = 0;
      if ( (unsigned __int64)(v27 + 8) > v22 )
      {
        goto LABEL_93;
      }
      v42 = v27 + 13;
      v29 = v27[2] & 0xF;
      v43 = v28;
      if ( (unsigned int)(unsigned __int8)v27[7] + 8 <= v28 )
      {
        v43 = (unsigned __int8)v27[7] + 8;
      }
      v22 = (unsigned __int64)&v27[v43];
      if ( (unsigned __int64)v42 <= v22 )
      {
        v30 = v27[12];
      }
      if ( (unsigned __int64)(v27 + 14) > v22 )
      {
        v31 = 0;
      }
      else
      {
        v31 = *v42;
      }
    }
    LOBYTE(v26) = 1;
LABEL_93:
    if ( (_BYTE)v26 )
    {
      v32 = 1;
    }
    goto LABEL_95;
  }
  if ( !v19 )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 120));
    v21 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = 0;
    if ( v21 )
    {
      goto LABEL_170;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v45 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v45->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v48 = &EventNonReadWriteRequestComplete;
        goto LABEL_169;
      }
LABEL_170:
      v20 = 0;
      goto LABEL_171;
    }
    if ( v45->MajorFunction != 15 )
    {
      if ( v45->MajorFunction == 27 )
      {
        if ( v45->MinorFunction == 7 && !v45->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v46 = (unsigned int *)a2->IoStatus.Information;
            if ( v46 )
            {
              v47 = *v46;
            }
            else
            {
              v47 = 0LL;
            }
            LODWORD(v68) = v47;
            McTemplateK0pqd_EtwWriteTransfer(v47, (__int64)v45, &Guid, a2, v68, a2->IoStatus.Status);
          }
          goto LABEL_170;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v48 = &EventPnpRequestComplete;
LABEL_169:
          LODWORD(v68) = a2->IoStatus.Status;
          McTemplateK0pd_EtwWriteTransfer(v44, v48, &Guid, a2, v68);
          goto LABEL_170;
        }
      }
      goto LABEL_170;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_170;
    }
    v49 = (__int64)v45->Parameters.Create.SecurityContext;
    v50 = 0LL;
    v70 = 0;
    v51 = 0;
    v52 = 0;
    v53 = 0;
    v54 = 0;
    v55 = 0;
    if ( *(_BYTE *)(v49 + 2) == 40 )
    {
      v56 = 0LL;
      v72 = 0;
      if ( *(_DWORD *)(v49 + 20) )
      {
        goto LABEL_170;
      }
      v57 = 0;
      v74 = *(_DWORD *)(v49 + 56);
      if ( !v74 )
      {
        goto LABEL_170;
      }
      do
      {
        v44 = *(unsigned int *)(v49 + 4LL * v57 + 120);
        if ( (unsigned int)v44 >= 0x80 )
        {
          v58 = *(unsigned int *)(v49 + 16);
          if ( (unsigned int)v44 < (unsigned int)v58 )
          {
            v59 = (unsigned int)v44;
            v60 = *(_DWORD *)(v44 + v49) - 64;
            if ( v60 )
            {
              v44 = (unsigned int)(v60 - 1);
              if ( (_DWORD)v44 )
              {
                if ( (_DWORD)v44 == 1 )
                {
                  v44 = v59 + 40;
                  if ( v59 + 40 <= v58 )
                  {
                    if ( *(_DWORD *)(v59 + v49 + 12) )
                    {
                      v56 = (char *)(v59 + v49 + 32);
                    }
                    v50 = *(_BYTE **)(v59 + v49 + 24);
LABEL_129:
                    v61 = *(_BYTE *)(v59 + v49 + 8);
                    v51 = *(_BYTE *)(v59 + v49 + 9);
                    goto LABEL_138;
                  }
                }
              }
              else
              {
                v44 = v59 + 56;
                if ( v59 + 56 <= v58 )
                {
                  v72 = 1;
                  if ( *(_BYTE *)(v59 + v49 + 10) )
                  {
                    v56 = (char *)(v59 + v49 + 24);
                  }
                  v50 = *(_BYTE **)(v59 + v49 + 16);
                  v51 = *(_BYTE *)(v59 + v49 + 9);
                  v70 = *(_BYTE *)(v59 + v49 + 8);
                }
              }
            }
            else
            {
              v44 = v59 + 40;
              if ( v59 + 40 <= v58 )
              {
                if ( *(_BYTE *)(v59 + v49 + 10) )
                {
                  v56 = (char *)(v59 + v49 + 24);
                }
                v50 = *(_BYTE **)(v59 + v49 + 16);
                goto LABEL_129;
              }
            }
            if ( v72 )
            {
              break;
            }
          }
        }
        ++v57;
      }
      while ( v57 < v74 );
      v61 = v70;
LABEL_138:
      if ( !v56 )
      {
        goto LABEL_170;
      }
      v62 = *v56;
      v55 = 0;
    }
    else
    {
      v62 = *(_BYTE *)(v49 + 72);
      v50 = *(_BYTE **)(v49 + 32);
      v51 = *(_BYTE *)(v49 + 11);
      v61 = *(_BYTE *)(v49 + 4);
      if ( *(_BYTE *)(v49 + 2) )
      {
        goto LABEL_170;
      }
    }
    LOBYTE(v44) = v62 - 8;
    if ( (v44 & 0x5D) != 0 )
    {
      goto LABEL_170;
    }
    v63 = *(_BYTE *)(v49 + 3);
    if ( v63 == 1 || !v50 || !v51 )
    {
LABEL_163:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v55 )
        {
          v54 = 0;
          v53 = 0;
          v52 = 0;
        }
        LODWORD(v68) = a2->IoStatus.Status;
        McTemplateK0pduuuuup_EtwWriteTransfer(v44, v49, &Guid, a2, v68, v63, v61, v52, v53, v54, a2);
      }
      goto LABEL_170;
    }
    v64 = *v50 & 0x7F;
    if ( v64 == 114 || v64 == 115 )
    {
      v44 = (unsigned __int64)&v50[v51];
      LOBYTE(v49) = 0;
      if ( (unsigned __int64)(v50 + 8) > v44 )
      {
        goto LABEL_161;
      }
      v53 = v50[2];
      v52 = v50[1] & 0xF;
      v54 = v50[3];
    }
    else
    {
      v44 = (unsigned __int64)&v50[v51];
      LOBYTE(v49) = 0;
      if ( (unsigned __int64)(v50 + 8) > v44 )
      {
        goto LABEL_161;
      }
      v65 = v50 + 13;
      v52 = v50[2] & 0xF;
      v66 = v51;
      if ( (unsigned int)(unsigned __int8)v50[7] + 8 <= v51 )
      {
        v66 = (unsigned __int8)v50[7] + 8;
      }
      v44 = (unsigned __int64)&v50[v66];
      if ( (unsigned __int64)v65 <= v44 )
      {
        v53 = v50[12];
      }
      if ( (unsigned __int64)(v50 + 14) > v44 )
      {
        v54 = 0;
      }
      else
      {
        v54 = *v65;
      }
    }
    LOBYTE(v49) = 1;
LABEL_161:
    if ( (_BYTE)v49 )
    {
      v55 = 1;
    }
    goto LABEL_163;
  }
  return v20;
}
