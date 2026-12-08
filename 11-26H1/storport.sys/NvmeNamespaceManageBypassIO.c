/*
 * XREFs of NvmeNamespaceManageBypassIO
 * Callers:
 *     NvmeNamespaceDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memmove
 *     memset_0
 */

__int64 __fastcall NvmeNamespaceManageBypassIO(__int64 a1, PIRP a2)
{
  _IRP *MasterIrp; // r14
  int v3; // ebx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int v7; // esi
  unsigned int v8; // r15d
  $A979668191E571513546C6B024C6EDDD *p_AssociatedIrp; // r13
  size_t Length; // r8
  __int64 v11; // rax
  int MdlAddress; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // r12d
  __int64 v16; // rax
  const wchar_t *v17; // rax
  _OWORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  size_t v21; // r8
  _OWORD *v22; // rdx
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  unsigned __int16 v26; // ax
  bool v27; // zf
  unsigned __int64 v28; // rcx
  _IO_STACK_LOCATION *v29; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v31; // rdx
  __int64 SecurityContext; // rdx
  _BYTE *v33; // r9
  unsigned __int8 v34; // r15
  char v35; // r10
  char v36; // r14
  char v37; // r11
  char v38; // r12
  char *v39; // r12
  __int64 v40; // rax
  unsigned __int64 v41; // r13
  __int64 v42; // r8
  int v43; // ecx
  char v44; // r13
  char v45; // cl
  char v46; // r8
  char v47; // al
  char *v48; // r11
  unsigned int v49; // eax
  int Status; // [rsp+20h] [rbp-59h]
  char v52; // [rsp+60h] [rbp-19h]
  char v53; // [rsp+61h] [rbp-18h]
  const wchar_t *v54; // [rsp+68h] [rbp-11h]
  unsigned int v55; // [rsp+68h] [rbp-11h]
  int v57; // [rsp+70h] [rbp-9h]
  unsigned __int16 v58; // [rsp+78h] [rbp-1h]
  GUID Src; // [rsp+80h] [rbp+7h] BYREF
  wchar_t v60; // [rsp+90h] [rbp+17h]

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v3 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v60 = aDriver_0[8];
  v7 = 0;
  v54 = L"Failure found while processing operation parameters";
  v8 = 0;
  p_AssociatedIrp = 0LL;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v11 = -1LL;
  Src = *(GUID *)L"\\Driver\\";
  do
  {
    ++v11;
  }
  while ( *((_WORD *)&Src.Data1 + v11) );
  v58 = v11;
  *(_QWORD *)&Src.Data1 = *(_QWORD *)L".sys";
  *(_WORD *)Src.Data4 = aSys[4];
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v7 = -1073741820;
    goto LABEL_47;
  }
  if ( *(_DWORD *)&MasterIrp->Type != 24 )
  {
    v7 = -1073741637;
    goto LABEL_47;
  }
  MdlAddress = (int)MasterIrp->MdlAddress;
  if ( MdlAddress != 1 && (unsigned int)(MdlAddress - 2) > 1 )
  {
    goto LABEL_9;
  }
  if ( (unsigned int)Length < 8 )
  {
    v7 = -1073741789;
    goto LABEL_47;
  }
  if ( a2->RequestorMode )
  {
    v7 = -1073741790;
    goto LABEL_47;
  }
  v13 = MdlAddress - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( !v14 )
    {
      v8 = 24;
      v15 = 2;
      goto LABEL_21;
    }
    if ( v14 != 1 )
    {
LABEL_9:
      v7 = -1073741811;
      goto LABEL_47;
    }
    v15 = 3;
  }
  else
  {
    v15 = 1;
  }
  v8 = 352;
  p_AssociatedIrp = &MasterIrp->AssociatedIrp;
LABEL_21:
  if ( (unsigned int)Length < v8 )
  {
    memset_0(MasterIrp, 0, Length);
    *(_DWORD *)(&MasterIrp->Size + 1) = v8;
    v8 = 8;
    *(_DWORD *)&MasterIrp->Type = 352;
    goto LABEL_47;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 1048LL);
  if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
  {
    v7 = -1073741637;
    v17 = L"Bypass IO not supported";
  }
  else
  {
    if ( v15 == 1 || (unsigned int)(v15 - 2) < 2 )
    {
      goto LABEL_30;
    }
    v7 = -1073741811;
    v17 = L"Invalid operation";
  }
  v54 = v17;
LABEL_30:
  if ( v8 == 24 )
  {
    memset_0(MasterIrp, 0, Length);
    *(_DWORD *)&MasterIrp->Type = 352;
    *(_DWORD *)(&MasterIrp->Size + 1) = 24;
    LODWORD(MasterIrp->MdlAddress) = v15;
  }
  else
  {
    memset_0(MasterIrp, 0, Length);
    *(_DWORD *)&MasterIrp->Type = 352;
    *(_DWORD *)(&MasterIrp->Size + 1) = 352;
    LODWORD(MasterIrp->MdlAddress) = v15;
    if ( v7 < 0 )
    {
      p_AssociatedIrp->IrpCount = v7;
      v18 = (_OWORD *)((char *)&p_AssociatedIrp->SystemBuffer + 6);
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      v20 = *(unsigned __int16 *)(v19 + 56);
      v21 = v20 - 16;
      v22 = (_OWORD *)(*(_QWORD *)(v19 + 64) + 2LL * v58);
      if ( (unsigned __int64)(v20 - 8) >= 0x40 )
      {
        if ( v21 >= 0x40 )
        {
          *v18 = *v22;
          *(_OWORD *)((char *)&p_AssociatedIrp[2].SystemBuffer + 6) = v22[1];
          *(_OWORD *)((char *)&p_AssociatedIrp[4].SystemBuffer + 6) = v22[2];
          *(_OWORD *)((char *)&p_AssociatedIrp[6].SystemBuffer + 6) = v22[3];
        }
        else
        {
          memmove((char *)&p_AssociatedIrp->SystemBuffer + 6, v22, v21);
          v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 56LL);
          memmove((char *)&p_AssociatedIrp->SystemBuffer + 2 * ((v25 >> 1) - v58) + 6, &Src, 80 - v25);
        }
        v23 = -1LL;
        LOWORD(v24) = 32;
      }
      else
      {
        memmove((char *)&p_AssociatedIrp->SystemBuffer + 6, v22, v21);
        v23 = -1LL;
        *(void **)((char *)&p_AssociatedIrp->SystemBuffer
                 + 2
                 * (((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 56LL) >> 1) - v58)
                 + 6) = *(void **)&Src.Data1;
        v24 = -1LL;
        do
        {
          ++v24;
        }
        while ( *((_WORD *)v18 + v24) );
      }
      WORD2(p_AssociatedIrp->SystemBuffer) = v24;
      do
      {
        ++v23;
      }
      while ( v54[v23] );
      v26 = 128;
      if ( v23 < 0x80 )
      {
        v26 = v23;
      }
      HIWORD(p_AssociatedIrp[8].SystemBuffer) = v26;
      memmove(&p_AssociatedIrp[9], v54, 2LL * v26);
    }
  }
  v7 = 0;
LABEL_47:
  v27 = StorEtwLoggingEnabled == 0;
  a2->IoStatus.Information = v8;
  *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
  a2->IoStatus.Status = v7;
  if ( v27 )
  {
    goto LABEL_113;
  }
  Src = 0LL;
  IoGetActivityIdIrp(a2, &Src);
  v29 = a2->Tail.Overlay.CurrentStackLocation;
  if ( v29->MajorFunction == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_113;
    }
    Status = a2->IoStatus.Status;
    v31 = &EventNonReadWriteRequestComplete;
    goto LABEL_112;
  }
  if ( v29->MajorFunction != 15 )
  {
    if ( v29->MajorFunction != 27 )
    {
      goto LABEL_113;
    }
    if ( v29->MinorFunction == 7 && !v29->Parameters.Read.Length )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        Information = (int *)a2->IoStatus.Information;
        if ( Information )
        {
          v3 = *Information;
        }
        McTemplateK0pqd_EtwWriteTransfer(v28, (__int64)v29, &Src, a2, v3, a2->IoStatus.Status);
      }
      goto LABEL_113;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_113;
    }
    v31 = &EventPnpRequestComplete;
    Status = a2->IoStatus.Status;
LABEL_112:
    McTemplateK0pd_EtwWriteTransfer(v28, v31, &Src, a2, Status);
    goto LABEL_113;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_113;
  }
  SecurityContext = (__int64)v29->Parameters.Create.SecurityContext;
  v33 = 0LL;
  v52 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  if ( *(_BYTE *)(SecurityContext + 2) != 40 )
  {
    v45 = *(_BYTE *)(SecurityContext + 72);
    v33 = *(_BYTE **)(SecurityContext + 32);
    v34 = *(_BYTE *)(SecurityContext + 11);
    v44 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_113;
    }
LABEL_87:
    LOBYTE(v28) = v45 - 8;
    if ( (v28 & 0x5D) != 0 )
    {
      goto LABEL_113;
    }
    v46 = *(_BYTE *)(SecurityContext + 3);
    if ( v46 == 1 || !v33 || !v34 )
    {
      goto LABEL_106;
    }
    v47 = *v33 & 0x7F;
    if ( v47 == 114 || v47 == 115 )
    {
      v28 = (unsigned __int64)&v33[v34];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v33 + 8) > v28 )
      {
        goto LABEL_104;
      }
      v36 = v33[2];
      v35 = v33[1] & 0xF;
      v37 = v33[3];
    }
    else
    {
      v28 = (unsigned __int64)&v33[v34];
      LOBYTE(SecurityContext) = 0;
      if ( (unsigned __int64)(v33 + 8) > v28 )
      {
        goto LABEL_104;
      }
      v48 = v33 + 13;
      v35 = v33[2] & 0xF;
      v49 = v34;
      if ( (unsigned int)(unsigned __int8)v33[7] + 8 <= v34 )
      {
        v49 = (unsigned __int8)v33[7] + 8;
      }
      v28 = (unsigned __int64)&v33[v49];
      if ( (unsigned __int64)v48 <= v28 )
      {
        v36 = v33[12];
      }
      if ( (unsigned __int64)(v33 + 14) > v28 )
      {
        v37 = 0;
      }
      else
      {
        v37 = *v48;
      }
    }
    LOBYTE(SecurityContext) = 1;
LABEL_104:
    if ( (_BYTE)SecurityContext )
    {
      v38 = 1;
    }
LABEL_106:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v38 )
      {
        v37 = 0;
        v36 = 0;
        v35 = 0;
      }
      McTemplateK0pduuuuup_EtwWriteTransfer(
        v28,
        SecurityContext,
        &Src,
        a2,
        a2->IoStatus.Status,
        v46,
        v44,
        v35,
        v36,
        v37,
        a2);
    }
    goto LABEL_113;
  }
  v39 = 0LL;
  v53 = 0;
  if ( !*(_DWORD *)(SecurityContext + 20) )
  {
    v40 = 0LL;
    v57 = 0;
    v55 = *(_DWORD *)(SecurityContext + 56);
    if ( v55 )
    {
      do
      {
        v28 = *(unsigned int *)(SecurityContext + 4 * v40 + 120);
        if ( (unsigned int)v28 >= 0x80 )
        {
          v41 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v28 < (unsigned int)v41 )
          {
            v42 = (unsigned int)v28;
            v43 = *(_DWORD *)(v28 + SecurityContext) - 64;
            if ( v43 )
            {
              v28 = (unsigned int)(v43 - 1);
              if ( (_DWORD)v28 )
              {
                if ( (_DWORD)v28 == 1 )
                {
                  v28 = v42 + 40;
                  if ( v42 + 40 <= v41 )
                  {
                    if ( *(_DWORD *)(v42 + SecurityContext + 12) )
                    {
                      v39 = (char *)(v42 + SecurityContext + 32);
                    }
                    v33 = *(_BYTE **)(v42 + SecurityContext + 24);
LABEL_72:
                    v44 = *(_BYTE *)(v42 + SecurityContext + 8);
                    v34 = *(_BYTE *)(v42 + SecurityContext + 9);
                    goto LABEL_81;
                  }
                }
              }
              else
              {
                v28 = v42 + 56;
                if ( v42 + 56 <= v41 )
                {
                  v53 = 1;
                  if ( *(_BYTE *)(v42 + SecurityContext + 10) )
                  {
                    v39 = (char *)(v42 + SecurityContext + 24);
                  }
                  v33 = *(_BYTE **)(v42 + SecurityContext + 16);
                  v34 = *(_BYTE *)(v42 + SecurityContext + 9);
                  v52 = *(_BYTE *)(v42 + SecurityContext + 8);
                }
              }
            }
            else
            {
              v28 = v42 + 40;
              if ( v42 + 40 <= v41 )
              {
                if ( *(_BYTE *)(v42 + SecurityContext + 10) )
                {
                  v39 = (char *)(v42 + SecurityContext + 24);
                }
                v33 = *(_BYTE **)(v42 + SecurityContext + 16);
                goto LABEL_72;
              }
            }
            if ( v53 )
            {
              break;
            }
          }
        }
        v40 = (unsigned int)(v57 + 1);
        v57 = v40;
      }
      while ( (unsigned int)v40 < v55 );
      v44 = v52;
LABEL_81:
      if ( v39 )
      {
        v45 = *v39;
        v38 = 0;
        goto LABEL_87;
      }
    }
  }
LABEL_113:
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}
