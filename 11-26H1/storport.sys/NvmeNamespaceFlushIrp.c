/*
 * XREFs of NvmeNamespaceFlushIrp
 * Callers:
 *     RaDriverFlushIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeNamespaceAcquireRemoveLock
 */

__int64 __fastcall NvmeNamespaceFlushIrp(char *Context, PIRP Irp)
{
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  bool v7; // zf
  unsigned __int64 v8; // rcx
  _IO_STACK_LOCATION *v9; // rdx
  KSPIN_LOCK *v11; // r14
  KIRQL v12; // dl
  const EVENT_DESCRIPTOR *v13; // rdx
  int *v14; // rax
  char v15; // al
  __int64 v16; // rdx
  char *v17; // r10
  char v18; // r11
  unsigned int v19; // eax
  char v20; // si
  char v21; // r10
  char v22; // r15
  _LIST_ENTRY *v23; // rsi
  _LIST_ENTRY *p_ListEntry; // rdi
  _LIST_ENTRY *Blink; // rax
  _BYTE *v26; // r9
  unsigned __int8 v27; // r14
  char *v28; // r15
  unsigned int v29; // r13d
  unsigned __int64 v30; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v32; // eax
  __int64 SecurityContext; // rdx
  _BYTE *v34; // r9
  unsigned __int8 v35; // r14
  char v36; // r11
  char v37; // si
  char v38; // r10
  char v39; // r15
  int v40; // eax
  char *v41; // r15
  unsigned int v42; // r13d
  unsigned __int64 v43; // r12
  __int64 v44; // r8
  int v45; // ecx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v47; // rdx
  char v48; // r12
  char v49; // cl
  char v50; // r8
  char v51; // al
  char *v52; // r10
  unsigned int v53; // eax
  unsigned int v54; // r13d
  unsigned __int64 v55; // r12
  int v56; // ecx
  unsigned __int64 v57; // r12
  __int64 v58; // r8
  int v59; // ecx
  char v60; // r12
  char v61; // cl
  char v62; // r8
  char v63; // [rsp+60h] [rbp-9h]
  char v64; // [rsp+60h] [rbp-9h]
  char v65; // [rsp+61h] [rbp-8h]
  char v66; // [rsp+61h] [rbp-8h]
  char v67; // [rsp+61h] [rbp-8h]
  unsigned int v68; // [rsp+64h] [rbp-5h]
  unsigned int v69; // [rsp+64h] [rbp-5h]
  unsigned int v70; // [rsp+64h] [rbp-5h]
  unsigned int v71; // [rsp+68h] [rbp-1h]
  GUID Guid; // [rsp+70h] [rbp+7h] BYREF

  if ( (*(_BYTE *)(*((_QWORD *)Context + 2) + 136LL) & 2) != 0 )
  {
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    v5 = 0;
    v71 = -1073741637;
    v7 = StorEtwLoggingEnabled == 0;
    Irp->IoStatus.Status = -1073741637;
    if ( v7 )
    {
      goto LABEL_139;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction != 14 )
    {
      v32 = CurrentStackLocation->MajorFunction - 15;
      if ( CurrentStackLocation->MajorFunction == 15 )
      {
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_139;
        }
        SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
        v34 = 0LL;
        v64 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v40 = *(unsigned __int8 *)(SecurityContext + 2);
        if ( (_BYTE)v40 == 40 )
        {
          v41 = 0LL;
          v66 = 0;
          if ( *(_DWORD *)(SecurityContext + 20) )
          {
            goto LABEL_139;
          }
          v42 = 0;
          v69 = *(_DWORD *)(SecurityContext + 56);
          if ( !v69 )
          {
            goto LABEL_139;
          }
          while ( 1 )
          {
            v30 = *(unsigned int *)(SecurityContext + 4LL * v42 + 120);
            if ( (unsigned int)v30 >= 0x80 )
            {
              v43 = *(unsigned int *)(SecurityContext + 16);
              if ( (unsigned int)v30 < (unsigned int)v43 )
              {
                v44 = (unsigned int)v30;
                v45 = *(_DWORD *)(v30 + SecurityContext) - 64;
                if ( v45 )
                {
                  v30 = (unsigned int)(v45 - 1);
                  if ( (_DWORD)v30 )
                  {
                    if ( (_DWORD)v30 == 1 )
                    {
                      v30 = v44 + 40;
                      if ( v44 + 40 <= v43 )
                      {
LABEL_64:
                        if ( *(_DWORD *)(v44 + SecurityContext + 12) )
                        {
                          v41 = (char *)(v44 + SecurityContext + 32);
                        }
                        v34 = *(_BYTE **)(v44 + SecurityContext + 24);
                        goto LABEL_87;
                      }
                    }
                  }
                  else
                  {
                    v30 = v44 + 56;
                    if ( v44 + 56 <= v43 )
                    {
                      v66 = 1;
                      if ( *(_BYTE *)(v44 + SecurityContext + 10) )
                      {
                        v41 = (char *)(v44 + SecurityContext + 24);
                      }
                      v34 = *(_BYTE **)(v44 + SecurityContext + 16);
                      v35 = *(_BYTE *)(v44 + SecurityContext + 9);
                      v64 = *(_BYTE *)(v44 + SecurityContext + 8);
                    }
                  }
                }
                else
                {
                  v30 = v44 + 40;
                  if ( v44 + 40 <= v43 )
                  {
LABEL_88:
                    if ( *(_BYTE *)(v44 + SecurityContext + 10) )
                    {
                      v41 = (char *)(v44 + SecurityContext + 24);
                    }
                    v34 = *(_BYTE **)(v44 + SecurityContext + 16);
LABEL_87:
                    v48 = *(_BYTE *)(v44 + SecurityContext + 8);
                    v35 = *(_BYTE *)(v44 + SecurityContext + 9);
LABEL_84:
                    if ( v41 )
                    {
                      v49 = *v41;
                      v39 = 0;
                      goto LABEL_91;
                    }
                    goto LABEL_139;
                  }
                }
                if ( v66 )
                {
                  goto LABEL_83;
                }
              }
            }
            if ( ++v42 >= v69 )
            {
LABEL_83:
              v48 = v64;
              goto LABEL_84;
            }
          }
        }
LABEL_90:
        v48 = *(_BYTE *)(SecurityContext + 4);
        v35 = *(_BYTE *)(SecurityContext + 11);
        v34 = *(_BYTE **)(SecurityContext + 32);
        v49 = *(_BYTE *)(SecurityContext + 72);
        if ( v40 )
        {
          goto LABEL_139;
        }
LABEL_91:
        LOBYTE(v30) = v49 - 8;
        if ( (v30 & 0x5D) != 0 )
        {
LABEL_139:
          IofCompleteRequest(Irp, 0);
          return v71;
        }
        v50 = *(_BYTE *)(SecurityContext + 3);
        if ( v50 == 1 || !v34 || !v35 )
        {
LABEL_132:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v39 )
            {
              v38 = 0;
              v36 = 0;
              v37 = 0;
            }
            McTemplateK0pduuuuup_EtwWriteTransfer(
              v30,
              SecurityContext,
              &Guid,
              Irp,
              Irp->IoStatus.Status,
              v50,
              v48,
              v36,
              v37,
              v38,
              Irp);
          }
          goto LABEL_139;
        }
        v51 = *v34 & 0x7F;
        if ( v51 == 114 || v51 == 115 )
        {
          v30 = (unsigned __int64)&v34[v35];
          LOBYTE(SecurityContext) = 0;
          if ( (unsigned __int64)(v34 + 8) > v30 )
          {
            goto LABEL_130;
          }
          v38 = v34[3];
          v36 = v34[1] & 0xF;
          v37 = v34[2];
        }
        else
        {
          v30 = (unsigned __int64)&v34[v35];
          LOBYTE(SecurityContext) = 0;
          if ( (unsigned __int64)(v34 + 8) > v30 )
          {
            goto LABEL_130;
          }
          v52 = v34 + 13;
          v36 = v34[2] & 0xF;
          v53 = v35;
          if ( (unsigned int)(unsigned __int8)v34[7] + 8 <= v35 )
          {
            v53 = (unsigned __int8)v34[7] + 8;
          }
          v30 = (unsigned __int64)&v34[v53];
          if ( (unsigned __int64)v52 <= v30 )
          {
            v37 = v34[12];
          }
          if ( (unsigned __int64)(v34 + 14) > v30 )
          {
            v38 = 0;
          }
          else
          {
            v38 = *v52;
          }
        }
        LOBYTE(SecurityContext) = 1;
LABEL_130:
        if ( (_BYTE)SecurityContext )
        {
          v39 = 1;
        }
        goto LABEL_132;
      }
      goto LABEL_67;
    }
LABEL_136:
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_139;
    }
    v47 = &EventNonReadWriteRequestComplete;
    goto LABEL_138;
  }
  v4 = NvmeNamespaceAcquireRemoveLock((__int64)Context, (__int64)Irp);
  v5 = 0;
  v71 = v4;
  if ( v4 < 0 )
  {
    v7 = StorEtwLoggingEnabled == 0;
    Irp->IoStatus.Information = 0LL;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    Irp->IoStatus.Status = v4;
    if ( v7 )
    {
      goto LABEL_139;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction != 14 )
    {
      v32 = CurrentStackLocation->MajorFunction - 15;
      if ( CurrentStackLocation->MajorFunction == 15 )
      {
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_139;
        }
        SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
        v34 = 0LL;
        v64 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v40 = *(unsigned __int8 *)(SecurityContext + 2);
        if ( (_BYTE)v40 == 40 )
        {
          v41 = 0LL;
          v67 = 0;
          if ( !*(_DWORD *)(SecurityContext + 20) )
          {
            v54 = 0;
            v70 = *(_DWORD *)(SecurityContext + 56);
            if ( v70 )
            {
              while ( 1 )
              {
                v30 = *(unsigned int *)(SecurityContext + 4LL * v54 + 120);
                if ( (unsigned int)v30 >= 0x80 )
                {
                  v55 = *(unsigned int *)(SecurityContext + 16);
                  if ( (unsigned int)v30 < (unsigned int)v55 )
                  {
                    v44 = (unsigned int)v30;
                    v56 = *(_DWORD *)(v30 + SecurityContext) - 64;
                    if ( v56 )
                    {
                      v30 = (unsigned int)(v56 - 1);
                      if ( (_DWORD)v30 )
                      {
                        if ( (_DWORD)v30 == 1 )
                        {
                          v30 = v44 + 40;
                          if ( v44 + 40 <= v55 )
                          {
                            goto LABEL_64;
                          }
                        }
                      }
                      else
                      {
                        v30 = v44 + 56;
                        if ( v44 + 56 <= v55 )
                        {
                          v67 = 1;
                          if ( *(_BYTE *)(v44 + SecurityContext + 10) )
                          {
                            v41 = (char *)(v44 + SecurityContext + 24);
                          }
                          v34 = *(_BYTE **)(v44 + SecurityContext + 16);
                          v35 = *(_BYTE *)(v44 + SecurityContext + 9);
                          v64 = *(_BYTE *)(v44 + SecurityContext + 8);
                        }
                      }
                    }
                    else
                    {
                      v30 = v44 + 40;
                      if ( v44 + 40 <= v55 )
                      {
                        goto LABEL_88;
                      }
                    }
                    if ( v67 )
                    {
                      goto LABEL_83;
                    }
                  }
                }
                if ( ++v54 >= v70 )
                {
                  goto LABEL_83;
                }
              }
            }
          }
          goto LABEL_139;
        }
        goto LABEL_90;
      }
LABEL_67:
      if ( v32 != 12 )
      {
        goto LABEL_139;
      }
      if ( CurrentStackLocation->MinorFunction == 7 && !CurrentStackLocation->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)Irp->IoStatus.Information;
          if ( Information )
          {
            v5 = *Information;
          }
          McTemplateK0pqd_EtwWriteTransfer(v30, (__int64)CurrentStackLocation, &Guid, Irp, v5, Irp->IoStatus.Status);
        }
        goto LABEL_139;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_139;
      }
      v47 = &EventPnpRequestComplete;
LABEL_138:
      McTemplateK0pd_EtwWriteTransfer(v30, v47, &Guid, Irp, Irp->IoStatus.Status);
      goto LABEL_139;
    }
    goto LABEL_136;
  }
  v6 = *((_QWORD *)Context + 2);
  if ( (*(_BYTE *)(*(_QWORD *)(v6 + 592) + 525LL) & 1) == 0 || (*(_DWORD *)(v6 + 136) & 0x80000) == 0 )
  {
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = 0LL;
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 15));
    v7 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&Irp->Tail.CompletionKey + 21) = -84;
    Irp->IoStatus.Status = 0;
    if ( v7 )
    {
      goto LABEL_8;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    v9 = Irp->Tail.Overlay.CurrentStackLocation;
    switch ( v9->MajorFunction )
    {
      case 0xEu:
        if ( (byte_1401784B2 & 8) == 0 )
        {
          goto LABEL_8;
        }
        v13 = &EventNonReadWriteRequestComplete;
        break;
      case 0xFu:
        if ( byte_1401784B1 >= 0 )
        {
          goto LABEL_8;
        }
        v16 = (__int64)v9->Parameters.Create.SecurityContext;
        v26 = 0LL;
        v63 = 0;
        v27 = 0;
        v18 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        if ( *(_BYTE *)(v16 + 2) == 40 )
        {
          v28 = 0LL;
          v65 = 0;
          if ( *(_DWORD *)(v16 + 20) )
          {
            goto LABEL_8;
          }
          v29 = 0;
          v68 = *(_DWORD *)(v16 + 56);
          if ( !v68 )
          {
            goto LABEL_8;
          }
          while ( 1 )
          {
            v8 = *(unsigned int *)(v16 + 4LL * v29 + 120);
            if ( (unsigned int)v8 >= 0x80 )
            {
              v57 = *(unsigned int *)(v16 + 16);
              if ( (unsigned int)v8 < (unsigned int)v57 )
              {
                v58 = (unsigned int)v8;
                v59 = *(_DWORD *)(v16 + v8) - 64;
                if ( v59 )
                {
                  v8 = (unsigned int)(v59 - 1);
                  if ( (_DWORD)v8 )
                  {
                    if ( (_DWORD)v8 == 1 )
                    {
                      v8 = v58 + 40;
                      if ( v58 + 40 <= v57 )
                      {
                        if ( *(_DWORD *)(v16 + v58 + 12) )
                        {
                          v28 = (char *)(v58 + v16 + 32);
                        }
                        v26 = *(_BYTE **)(v16 + v58 + 24);
                        goto LABEL_166;
                      }
                    }
                  }
                  else
                  {
                    v8 = v58 + 56;
                    if ( v58 + 56 <= v57 )
                    {
                      v65 = 1;
                      if ( *(_BYTE *)(v16 + v58 + 10) )
                      {
                        v28 = (char *)(v58 + v16 + 24);
                      }
                      v26 = *(_BYTE **)(v16 + v58 + 16);
                      v27 = *(_BYTE *)(v16 + v58 + 9);
                      v63 = *(_BYTE *)(v16 + v58 + 8);
                    }
                  }
                }
                else
                {
                  v8 = v58 + 40;
                  if ( v58 + 40 <= v57 )
                  {
                    if ( *(_BYTE *)(v16 + v58 + 10) )
                    {
                      v28 = (char *)(v58 + v16 + 24);
                    }
                    v26 = *(_BYTE **)(v16 + v58 + 16);
LABEL_166:
                    v60 = *(_BYTE *)(v16 + v58 + 8);
                    v27 = *(_BYTE *)(v16 + v58 + 9);
LABEL_160:
                    if ( v28 )
                    {
                      v61 = *v28;
                      v22 = 0;
                      goto LABEL_168;
                    }
                    goto LABEL_8;
                  }
                }
                if ( v65 )
                {
                  goto LABEL_159;
                }
              }
            }
            if ( ++v29 >= v68 )
            {
LABEL_159:
              v60 = v63;
              goto LABEL_160;
            }
          }
        }
        v61 = *(_BYTE *)(v16 + 72);
        v26 = *(_BYTE **)(v16 + 32);
        v27 = *(_BYTE *)(v16 + 11);
        v60 = *(_BYTE *)(v16 + 4);
        if ( *(_BYTE *)(v16 + 2) )
        {
          goto LABEL_8;
        }
LABEL_168:
        LOBYTE(v8) = v61 - 8;
        if ( (v8 & 0x5D) != 0 )
        {
LABEL_8:
          IofCompleteRequest(Irp, 0);
          return 0LL;
        }
        v62 = *(_BYTE *)(v16 + 3);
        if ( v62 == 1 || !v26 || !v27 )
        {
LABEL_38:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v22 )
            {
              v21 = 0;
              v20 = 0;
              v18 = 0;
            }
            McTemplateK0pduuuuup_EtwWriteTransfer(
              v8,
              v16,
              &Guid,
              Irp,
              Irp->IoStatus.Status,
              v62,
              v60,
              v18,
              v20,
              v21,
              Irp);
          }
          goto LABEL_8;
        }
        v15 = *v26 & 0x7F;
        if ( v15 == 114 || v15 == 115 )
        {
          v8 = (unsigned __int64)&v26[v27];
          LOBYTE(v16) = 0;
          if ( (unsigned __int64)(v26 + 8) > v8 )
          {
LABEL_36:
            if ( (_BYTE)v16 )
            {
              v22 = 1;
            }
            goto LABEL_38;
          }
          v20 = v26[2];
          v18 = v26[1] & 0xF;
          v21 = v26[3];
        }
        else
        {
          v8 = (unsigned __int64)&v26[v27];
          LOBYTE(v16) = 0;
          if ( (unsigned __int64)(v26 + 8) > v8 )
          {
            goto LABEL_36;
          }
          v17 = v26 + 13;
          v18 = v26[2] & 0xF;
          v19 = v27;
          if ( (unsigned int)(unsigned __int8)v26[7] + 8 <= v27 )
          {
            v19 = (unsigned __int8)v26[7] + 8;
          }
          v8 = (unsigned __int64)&v26[v19];
          if ( (unsigned __int64)v17 <= v8 )
          {
            v20 = v26[12];
          }
          if ( (unsigned __int64)(v26 + 14) > v8 )
          {
            v21 = 0;
          }
          else
          {
            v21 = *v17;
          }
        }
        LOBYTE(v16) = 1;
        goto LABEL_36;
      case 0x1Bu:
        if ( v9->MinorFunction == 7 && !v9->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            v14 = (int *)Irp->IoStatus.Information;
            if ( v14 )
            {
              v5 = *v14;
            }
            McTemplateK0pqd_EtwWriteTransfer(v8, (__int64)v9, &Guid, Irp, v5, Irp->IoStatus.Status);
          }
          goto LABEL_8;
        }
        if ( (byte_1401784B2 & 0x20) == 0 )
        {
          goto LABEL_8;
        }
        v13 = &EventPnpRequestComplete;
        break;
      default:
        goto LABEL_8;
    }
    McTemplateK0pd_EtwWriteTransfer(v8, v13, &Guid, Irp, Irp->IoStatus.Status);
    goto LABEL_8;
  }
  v11 = (KSPIN_LOCK *)(Context + 544);
  Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 68);
  if ( *((_QWORD *)Context + 69) )
  {
    if ( *((_QWORD *)Context + 72) )
    {
      v23 = (_LIST_ENTRY *)(Context + 584);
      p_ListEntry = &Irp->Tail.Overlay.ListEntry;
      Blink = v23->Blink;
      if ( Blink->Flink != v23 )
      {
        __fastfail(3u);
      }
      p_ListEntry->Flink = v23;
      p_ListEntry->Blink = Blink;
      Blink->Flink = p_ListEntry;
      v23->Blink = p_ListEntry;
    }
    else
    {
      *((_QWORD *)Context + 72) = Irp;
    }
    KeReleaseSpinLock(v11, v12);
  }
  else
  {
    *((_QWORD *)Context + 69) = Irp;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 68, v12);
    IoQueueWorkItemEx(*((PIO_WORKITEM *)Context + 67), NvmeNamespaceFlushWorker, DelayedWorkQueue, Context);
  }
  return 259LL;
}
