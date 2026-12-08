/*
 * XREFs of NvmeNamespaceQueryFinalRemovePendingIoctl
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 */

__int64 __fastcall NvmeNamespaceQueryFinalRemovePendingIoctl(__int64 a1, PIRP a2)
{
  int v2; // ebx
  bool v4; // zf
  unsigned int v5; // esi
  unsigned __int64 v6; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v8; // eax
  int *v9; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v12; // r9
  unsigned __int8 v13; // r14
  char v14; // r11
  char v15; // si
  char v16; // r10
  char v17; // r15
  char *v18; // r15
  unsigned int v19; // r13d
  unsigned __int64 v20; // r12
  __int64 v21; // r8
  int v22; // ecx
  char v23; // r12
  char v24; // cl
  char v25; // r8
  char v26; // al
  char *v27; // r10
  unsigned int v28; // eax
  __int64 v29; // rdx
  _BYTE *v30; // r9
  unsigned __int8 v31; // r14
  char v32; // r11
  char v33; // si
  char v34; // r10
  char v35; // r15
  char *v36; // r15
  unsigned int v37; // r13d
  unsigned __int64 v38; // r12
  __int64 v39; // r8
  int v40; // ecx
  char v41; // r12
  char v42; // cl
  char v43; // r8
  char v44; // al
  char *v45; // r10
  unsigned int v46; // eax
  unsigned __int64 v47; // rcx
  _IO_STACK_LOCATION *v48; // rdx
  unsigned int *Information; // rcx
  __int64 v50; // rcx
  const EVENT_DESCRIPTOR *v51; // rdx
  __int64 v52; // rdx
  _BYTE *v53; // r9
  unsigned __int8 v54; // r14
  char v55; // r11
  char v56; // si
  char v57; // r10
  char v58; // r15
  char *v59; // r15
  unsigned int v60; // r13d
  unsigned __int64 v61; // r12
  __int64 v62; // r8
  int v63; // ecx
  char v64; // r12
  char v65; // cl
  char v66; // r8
  char v67; // al
  char *v68; // r10
  unsigned int v69; // eax
  char v71; // [rsp+60h] [rbp-20h]
  char v72; // [rsp+60h] [rbp-20h]
  char v73; // [rsp+60h] [rbp-20h]
  char v74; // [rsp+61h] [rbp-1Fh]
  char v75; // [rsp+61h] [rbp-1Fh]
  char v76; // [rsp+61h] [rbp-1Fh]
  unsigned int v77; // [rsp+64h] [rbp-1Ch]
  unsigned int v78; // [rsp+64h] [rbp-1Ch]
  unsigned int v79; // [rsp+64h] [rbp-1Ch]
  GUID Guid; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2->RequestorMode )
  {
    v4 = StorEtwLoggingEnabled == 0;
    v5 = -1073741808;
    a2->IoStatus.Status = -1073741808;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    if ( v4 )
    {
      goto LABEL_193;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    if ( CurrentStackLocation->MajorFunction != 14 )
    {
      v8 = CurrentStackLocation->MajorFunction - 15;
      if ( CurrentStackLocation->MajorFunction != 15 )
      {
        goto LABEL_5;
      }
      if ( byte_1401784B1 >= 0 )
      {
        goto LABEL_193;
      }
      SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
      v12 = 0LL;
      v71 = 0;
      v13 = 0;
      v14 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0;
      if ( *(_BYTE *)(SecurityContext + 2) == 40 )
      {
        v18 = 0LL;
        v74 = 0;
        if ( *(_DWORD *)(SecurityContext + 20) )
        {
          goto LABEL_66;
        }
        v19 = 0;
        v77 = *(_DWORD *)(SecurityContext + 56);
        if ( !v77 )
        {
          goto LABEL_66;
        }
        do
        {
          v6 = *(unsigned int *)(SecurityContext + 4LL * v19 + 120);
          if ( (unsigned int)v6 >= 0x80 )
          {
            v20 = *(unsigned int *)(SecurityContext + 16);
            if ( (unsigned int)v6 < (unsigned int)v20 )
            {
              v21 = (unsigned int)v6;
              v22 = *(_DWORD *)(v6 + SecurityContext) - 64;
              if ( v22 )
              {
                v6 = (unsigned int)(v22 - 1);
                if ( (_DWORD)v6 )
                {
                  if ( (_DWORD)v6 == 1 )
                  {
                    v6 = v21 + 40;
                    if ( v21 + 40 <= v20 )
                    {
                      if ( *(_DWORD *)(v21 + SecurityContext + 12) )
                      {
                        v18 = (char *)(v21 + SecurityContext + 32);
                      }
                      v12 = *(_BYTE **)(v21 + SecurityContext + 24);
LABEL_28:
                      v23 = *(_BYTE *)(v21 + SecurityContext + 8);
                      v13 = *(_BYTE *)(v21 + SecurityContext + 9);
                      goto LABEL_37;
                    }
                  }
                }
                else
                {
                  v6 = v21 + 56;
                  if ( v21 + 56 <= v20 )
                  {
                    v74 = 1;
                    if ( *(_BYTE *)(v21 + SecurityContext + 10) )
                    {
                      v18 = (char *)(v21 + SecurityContext + 24);
                    }
                    v12 = *(_BYTE **)(v21 + SecurityContext + 16);
                    v13 = *(_BYTE *)(v21 + SecurityContext + 9);
                    v71 = *(_BYTE *)(v21 + SecurityContext + 8);
                  }
                }
              }
              else
              {
                v6 = v21 + 40;
                if ( v21 + 40 <= v20 )
                {
                  if ( *(_BYTE *)(v21 + SecurityContext + 10) )
                  {
                    v18 = (char *)(v21 + SecurityContext + 24);
                  }
                  v12 = *(_BYTE **)(v21 + SecurityContext + 16);
                  goto LABEL_28;
                }
              }
              if ( v74 )
              {
                break;
              }
            }
          }
          ++v19;
        }
        while ( v19 < v77 );
        v23 = v71;
LABEL_37:
        if ( !v18 )
        {
          goto LABEL_66;
        }
        v24 = *v18;
        v17 = 0;
      }
      else
      {
        v24 = *(_BYTE *)(SecurityContext + 72);
        v12 = *(_BYTE **)(SecurityContext + 32);
        v13 = *(_BYTE *)(SecurityContext + 11);
        v23 = *(_BYTE *)(SecurityContext + 4);
        if ( *(_BYTE *)(SecurityContext + 2) )
        {
          goto LABEL_66;
        }
      }
      LOBYTE(v6) = v24 - 8;
      if ( (v6 & 0x5D) == 0 )
      {
        v25 = *(_BYTE *)(SecurityContext + 3);
        if ( v25 == 1 || !v12 || !v13 )
        {
LABEL_62:
          if ( byte_1401784B1 < 0 )
          {
            if ( !v17 )
            {
              v16 = 0;
              v15 = 0;
              v14 = 0;
            }
            McTemplateK0pduuuuup_EtwWriteTransfer(
              v6,
              SecurityContext,
              &Guid,
              a2,
              a2->IoStatus.Status,
              v25,
              v23,
              v14,
              v15,
              v16,
              a2);
          }
          goto LABEL_66;
        }
        v26 = *v12 & 0x7F;
        if ( v26 == 114 || v26 == 115 )
        {
          v6 = (unsigned __int64)&v12[v13];
          LOBYTE(SecurityContext) = 0;
          if ( (unsigned __int64)(v12 + 8) > v6 )
          {
            goto LABEL_60;
          }
          v15 = v12[2];
          v14 = v12[1] & 0xF;
          v16 = v12[3];
        }
        else
        {
          v6 = (unsigned __int64)&v12[v13];
          LOBYTE(SecurityContext) = 0;
          if ( (unsigned __int64)(v12 + 8) > v6 )
          {
            goto LABEL_60;
          }
          v27 = v12 + 13;
          v14 = v12[2] & 0xF;
          v28 = v13;
          if ( (unsigned int)(unsigned __int8)v12[7] + 8 <= v13 )
          {
            v28 = (unsigned __int8)v12[7] + 8;
          }
          v6 = (unsigned __int64)&v12[v28];
          if ( (unsigned __int64)v27 <= v6 )
          {
            v15 = v12[12];
          }
          if ( (unsigned __int64)(v12 + 14) > v6 )
          {
            v16 = 0;
          }
          else
          {
            v16 = *v27;
          }
        }
        LOBYTE(SecurityContext) = 1;
LABEL_60:
        if ( (_BYTE)SecurityContext )
        {
          v17 = 1;
        }
        goto LABEL_62;
      }
LABEL_66:
      v5 = -1073741808;
      goto LABEL_193;
    }
LABEL_67:
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_193;
    }
    v10 = &EventNonReadWriteRequestComplete;
    goto LABEL_14;
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
  {
    v4 = StorEtwLoggingEnabled == 0;
    LOBYTE(a2->AssociatedIrp.MasterIrp->Type) = (*(_BYTE *)(a1 + 112) & 2) == 0;
    a2->IoStatus.Information = 1LL;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = 0;
    if ( v4 )
    {
      goto LABEL_192;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v48 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v48->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) != 0 )
      {
        v51 = &EventNonReadWriteRequestComplete;
        goto LABEL_191;
      }
LABEL_192:
      v5 = 0;
      goto LABEL_193;
    }
    if ( v48->MajorFunction != 15 )
    {
      if ( v48->MajorFunction == 27 )
      {
        if ( v48->MinorFunction == 7 && !v48->Parameters.Read.Length )
        {
          if ( (byte_1401784B2 & 0x40) != 0 )
          {
            Information = (unsigned int *)a2->IoStatus.Information;
            if ( Information )
            {
              v50 = *Information;
            }
            else
            {
              v50 = 0LL;
            }
            McTemplateK0pqd_EtwWriteTransfer(v50, (__int64)v48, &Guid, a2, v50, a2->IoStatus.Status);
          }
          goto LABEL_192;
        }
        if ( (byte_1401784B2 & 0x20) != 0 )
        {
          v51 = &EventPnpRequestComplete;
LABEL_191:
          McTemplateK0pd_EtwWriteTransfer(v47, v51, &Guid, a2, a2->IoStatus.Status);
          goto LABEL_192;
        }
      }
      goto LABEL_192;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_192;
    }
    v52 = (__int64)v48->Parameters.Create.SecurityContext;
    v53 = 0LL;
    v73 = 0;
    v54 = 0;
    v55 = 0;
    v56 = 0;
    v57 = 0;
    v58 = 0;
    if ( *(_BYTE *)(v52 + 2) == 40 )
    {
      v59 = 0LL;
      v76 = 0;
      if ( *(_DWORD *)(v52 + 20) )
      {
        goto LABEL_192;
      }
      v60 = 0;
      v79 = *(_DWORD *)(v52 + 56);
      if ( !v79 )
      {
        goto LABEL_192;
      }
      do
      {
        v47 = *(unsigned int *)(v52 + 4LL * v60 + 120);
        if ( (unsigned int)v47 >= 0x80 )
        {
          v61 = *(unsigned int *)(v52 + 16);
          if ( (unsigned int)v47 < (unsigned int)v61 )
          {
            v62 = (unsigned int)v47;
            v63 = *(_DWORD *)(v47 + v52) - 64;
            if ( v63 )
            {
              v47 = (unsigned int)(v63 - 1);
              if ( (_DWORD)v47 )
              {
                if ( (_DWORD)v47 == 1 )
                {
                  v47 = v62 + 40;
                  if ( v62 + 40 <= v61 )
                  {
                    if ( *(_DWORD *)(v62 + v52 + 12) )
                    {
                      v59 = (char *)(v62 + v52 + 32);
                    }
                    v53 = *(_BYTE **)(v62 + v52 + 24);
LABEL_151:
                    v64 = *(_BYTE *)(v62 + v52 + 8);
                    v54 = *(_BYTE *)(v62 + v52 + 9);
                    goto LABEL_160;
                  }
                }
              }
              else
              {
                v47 = v62 + 56;
                if ( v62 + 56 <= v61 )
                {
                  v76 = 1;
                  if ( *(_BYTE *)(v62 + v52 + 10) )
                  {
                    v59 = (char *)(v62 + v52 + 24);
                  }
                  v53 = *(_BYTE **)(v62 + v52 + 16);
                  v54 = *(_BYTE *)(v62 + v52 + 9);
                  v73 = *(_BYTE *)(v62 + v52 + 8);
                }
              }
            }
            else
            {
              v47 = v62 + 40;
              if ( v62 + 40 <= v61 )
              {
                if ( *(_BYTE *)(v62 + v52 + 10) )
                {
                  v59 = (char *)(v62 + v52 + 24);
                }
                v53 = *(_BYTE **)(v62 + v52 + 16);
                goto LABEL_151;
              }
            }
            if ( v76 )
            {
              break;
            }
          }
        }
        ++v60;
      }
      while ( v60 < v79 );
      v64 = v73;
LABEL_160:
      if ( !v59 )
      {
        goto LABEL_192;
      }
      v65 = *v59;
      v58 = 0;
    }
    else
    {
      v65 = *(_BYTE *)(v52 + 72);
      v53 = *(_BYTE **)(v52 + 32);
      v54 = *(_BYTE *)(v52 + 11);
      v64 = *(_BYTE *)(v52 + 4);
      if ( *(_BYTE *)(v52 + 2) )
      {
        goto LABEL_192;
      }
    }
    LOBYTE(v47) = v65 - 8;
    if ( (v47 & 0x5D) != 0 )
    {
      goto LABEL_192;
    }
    v66 = *(_BYTE *)(v52 + 3);
    if ( v66 == 1 || !v53 || !v54 )
    {
LABEL_185:
      if ( byte_1401784B1 < 0 )
      {
        if ( !v58 )
        {
          v57 = 0;
          v56 = 0;
          v55 = 0;
        }
        McTemplateK0pduuuuup_EtwWriteTransfer(v47, v52, &Guid, a2, a2->IoStatus.Status, v66, v64, v55, v56, v57, a2);
      }
      goto LABEL_192;
    }
    v67 = *v53 & 0x7F;
    if ( v67 == 114 || v67 == 115 )
    {
      v47 = (unsigned __int64)&v53[v54];
      LOBYTE(v52) = 0;
      if ( (unsigned __int64)(v53 + 8) > v47 )
      {
        goto LABEL_183;
      }
      v56 = v53[2];
      v55 = v53[1] & 0xF;
      v57 = v53[3];
    }
    else
    {
      v47 = (unsigned __int64)&v53[v54];
      LOBYTE(v52) = 0;
      if ( (unsigned __int64)(v53 + 8) > v47 )
      {
        goto LABEL_183;
      }
      v68 = v53 + 13;
      v55 = v53[2] & 0xF;
      v69 = v54;
      if ( (unsigned int)(unsigned __int8)v53[7] + 8 <= v54 )
      {
        v69 = (unsigned __int8)v53[7] + 8;
      }
      v47 = (unsigned __int64)&v53[v69];
      if ( (unsigned __int64)v68 <= v47 )
      {
        v56 = v53[12];
      }
      if ( (unsigned __int64)(v53 + 14) > v47 )
      {
        v57 = 0;
      }
      else
      {
        v57 = *v68;
      }
    }
    LOBYTE(v52) = 1;
LABEL_183:
    if ( (_BYTE)v52 )
    {
      v58 = 1;
    }
    goto LABEL_185;
  }
  v4 = StorEtwLoggingEnabled == 0;
  v5 = -1073741789;
  a2->IoStatus.Status = -1073741789;
  a2->IoStatus.Information = 0LL;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  if ( v4 )
  {
    goto LABEL_193;
  }
  Guid = 0LL;
  IoGetActivityIdIrp(a2, &Guid);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction == 14 )
  {
    goto LABEL_67;
  }
  v8 = CurrentStackLocation->MajorFunction - 15;
  if ( CurrentStackLocation->MajorFunction == 15 )
  {
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_193;
    }
    v29 = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
    v30 = 0LL;
    v72 = 0;
    v31 = 0;
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    if ( *(_BYTE *)(v29 + 2) == 40 )
    {
      v36 = 0LL;
      v75 = 0;
      if ( *(_DWORD *)(v29 + 20) )
      {
        goto LABEL_124;
      }
      v37 = 0;
      v78 = *(_DWORD *)(v29 + 56);
      if ( !v78 )
      {
        goto LABEL_124;
      }
      do
      {
        v6 = *(unsigned int *)(v29 + 4LL * v37 + 120);
        if ( (unsigned int)v6 >= 0x80 )
        {
          v38 = *(unsigned int *)(v29 + 16);
          if ( (unsigned int)v6 < (unsigned int)v38 )
          {
            v39 = (unsigned int)v6;
            v40 = *(_DWORD *)(v6 + v29) - 64;
            if ( v40 )
            {
              v6 = (unsigned int)(v40 - 1);
              if ( (_DWORD)v6 )
              {
                if ( (_DWORD)v6 == 1 )
                {
                  v6 = v39 + 40;
                  if ( v39 + 40 <= v38 )
                  {
                    if ( *(_DWORD *)(v39 + v29 + 12) )
                    {
                      v36 = (char *)(v39 + v29 + 32);
                    }
                    v30 = *(_BYTE **)(v39 + v29 + 24);
LABEL_86:
                    v41 = *(_BYTE *)(v39 + v29 + 8);
                    v31 = *(_BYTE *)(v39 + v29 + 9);
                    goto LABEL_95;
                  }
                }
              }
              else
              {
                v6 = v39 + 56;
                if ( v39 + 56 <= v38 )
                {
                  v75 = 1;
                  if ( *(_BYTE *)(v39 + v29 + 10) )
                  {
                    v36 = (char *)(v39 + v29 + 24);
                  }
                  v30 = *(_BYTE **)(v39 + v29 + 16);
                  v31 = *(_BYTE *)(v39 + v29 + 9);
                  v72 = *(_BYTE *)(v39 + v29 + 8);
                }
              }
            }
            else
            {
              v6 = v39 + 40;
              if ( v39 + 40 <= v38 )
              {
                if ( *(_BYTE *)(v39 + v29 + 10) )
                {
                  v36 = (char *)(v39 + v29 + 24);
                }
                v30 = *(_BYTE **)(v39 + v29 + 16);
                goto LABEL_86;
              }
            }
            if ( v75 )
            {
              break;
            }
          }
        }
        ++v37;
      }
      while ( v37 < v78 );
      v41 = v72;
LABEL_95:
      if ( !v36 )
      {
        goto LABEL_124;
      }
      v42 = *v36;
      v35 = 0;
    }
    else
    {
      v42 = *(_BYTE *)(v29 + 72);
      v30 = *(_BYTE **)(v29 + 32);
      v31 = *(_BYTE *)(v29 + 11);
      v41 = *(_BYTE *)(v29 + 4);
      if ( *(_BYTE *)(v29 + 2) )
      {
        goto LABEL_124;
      }
    }
    LOBYTE(v6) = v42 - 8;
    if ( (v6 & 0x5D) == 0 )
    {
      v43 = *(_BYTE *)(v29 + 3);
      if ( v43 == 1 || !v30 || !v31 )
      {
LABEL_120:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v35 )
          {
            v34 = 0;
            v33 = 0;
            v32 = 0;
          }
          McTemplateK0pduuuuup_EtwWriteTransfer(v6, v29, &Guid, a2, a2->IoStatus.Status, v43, v41, v32, v33, v34, a2);
        }
        goto LABEL_124;
      }
      v44 = *v30 & 0x7F;
      if ( v44 == 114 || v44 == 115 )
      {
        v6 = (unsigned __int64)&v30[v31];
        LOBYTE(v29) = 0;
        if ( (unsigned __int64)(v30 + 8) > v6 )
        {
          goto LABEL_118;
        }
        v33 = v30[2];
        v32 = v30[1] & 0xF;
        v34 = v30[3];
      }
      else
      {
        v6 = (unsigned __int64)&v30[v31];
        LOBYTE(v29) = 0;
        if ( (unsigned __int64)(v30 + 8) > v6 )
        {
          goto LABEL_118;
        }
        v45 = v30 + 13;
        v32 = v30[2] & 0xF;
        v46 = v31;
        if ( (unsigned int)(unsigned __int8)v30[7] + 8 <= v31 )
        {
          v46 = (unsigned __int8)v30[7] + 8;
        }
        v6 = (unsigned __int64)&v30[v46];
        if ( (unsigned __int64)v45 <= v6 )
        {
          v33 = v30[12];
        }
        if ( (unsigned __int64)(v30 + 14) > v6 )
        {
          v34 = 0;
        }
        else
        {
          v34 = *v45;
        }
      }
      LOBYTE(v29) = 1;
LABEL_118:
      if ( (_BYTE)v29 )
      {
        v35 = 1;
      }
      goto LABEL_120;
    }
LABEL_124:
    v5 = -1073741789;
    goto LABEL_193;
  }
LABEL_5:
  if ( v8 != 12 )
  {
    goto LABEL_193;
  }
  if ( CurrentStackLocation->MinorFunction != 7 || CurrentStackLocation->Parameters.Read.Length )
  {
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_193;
    }
    v10 = &EventPnpRequestComplete;
LABEL_14:
    McTemplateK0pd_EtwWriteTransfer(v6, v10, &Guid, a2, a2->IoStatus.Status);
    goto LABEL_193;
  }
  if ( (byte_1401784B2 & 0x40) != 0 )
  {
    v9 = (int *)a2->IoStatus.Information;
    if ( v9 )
    {
      v2 = *v9;
    }
    McTemplateK0pqd_EtwWriteTransfer(v6, (__int64)CurrentStackLocation, &Guid, a2, v2, a2->IoStatus.Status);
  }
LABEL_193:
  IofCompleteRequest(a2, 0);
  return v5;
}
