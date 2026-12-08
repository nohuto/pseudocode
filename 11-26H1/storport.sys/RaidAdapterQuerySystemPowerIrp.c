/*
 * XREFs of RaidAdapterQuerySystemPowerIrp
 * Callers:
 *     RaidAdapterQueryPowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     RaidAcquireAdapterRemoveLock
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterQuerySystemPowerIrp(__int64 a1, _IRP *a2)
{
  int v4; // eax
  int v5; // ebx
  bool v6; // zf
  unsigned __int64 v7; // rcx
  _IO_STACK_LOCATION *v8; // rdx
  int *Information; // rax
  const EVENT_DESCRIPTOR *v10; // rdx
  __int64 SecurityContext; // rdx
  char v12; // r13
  _BYTE *v13; // r9
  unsigned __int8 v14; // bp
  char v15; // si
  char v16; // r11
  char v17; // r10
  char v18; // r14
  char *v19; // r14
  unsigned int v20; // r12d
  unsigned __int64 v21; // r15
  __int64 v22; // r8
  int v23; // ecx
  char v24; // cl
  char v25; // r8
  char v26; // al
  char *v27; // r10
  unsigned int v28; // eax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v31; // rax
  __int64 v32; // [rsp+20h] [rbp-A8h]
  char v33; // [rsp+60h] [rbp-68h]
  unsigned int v34; // [rsp+64h] [rbp-64h]
  unsigned int v35; // [rsp+68h] [rbp-60h]
  GUID Guid; // [rsp+70h] [rbp-58h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids, a1, a2);
  }
  v4 = RaidAcquireAdapterRemoveLock(a1);
  v5 = 0;
  v35 = v4;
  if ( v4 >= 0 )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    v31 = a2->Tail.Overlay.CurrentStackLocation;
    v31[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))RaidAdapterQuerySystemPowerCompletionRoutine;
    v31[-1].Context = 0LL;
    v31[-1].Control = -32;
    PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 24), a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0x22u,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a1,
        a2,
        259);
    }
    return 259LL;
  }
  else
  {
    v6 = StorEtwLoggingEnabled == 0;
    *((_BYTE *)&a2->Tail.CompletionKey + 21) = -84;
    a2->IoStatus.Status = v4;
    if ( v6 )
    {
      goto LABEL_72;
    }
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    v8 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v8->MajorFunction == 14 )
    {
      if ( (byte_1401784B2 & 8) == 0 )
      {
        goto LABEL_72;
      }
      v10 = &EventNonReadWriteRequestComplete;
      goto LABEL_71;
    }
    if ( v8->MajorFunction != 15 )
    {
      if ( v8->MajorFunction != 27 )
      {
        goto LABEL_72;
      }
      if ( v8->MinorFunction == 7 && !v8->Parameters.Read.Length )
      {
        if ( (byte_1401784B2 & 0x40) != 0 )
        {
          Information = (int *)a2->IoStatus.Information;
          if ( Information )
          {
            v5 = *Information;
          }
          LODWORD(v32) = v5;
          McTemplateK0pqd_EtwWriteTransfer(v7, (__int64)v8, &Guid, a2, v32, a2->IoStatus.Status);
        }
        goto LABEL_72;
      }
      if ( (byte_1401784B2 & 0x20) == 0 )
      {
        goto LABEL_72;
      }
      v10 = &EventPnpRequestComplete;
LABEL_71:
      LODWORD(v32) = a2->IoStatus.Status;
      McTemplateK0pd_EtwWriteTransfer(v7, v10, &Guid, a2, v32);
      goto LABEL_72;
    }
    if ( byte_1401784B1 >= 0 )
    {
      goto LABEL_72;
    }
    SecurityContext = (__int64)v8->Parameters.Create.SecurityContext;
    v12 = 0;
    v13 = 0LL;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v19 = 0LL;
      v33 = 0;
      if ( *(_DWORD *)(SecurityContext + 20) )
      {
        goto LABEL_72;
      }
      v20 = 0;
      v34 = *(_DWORD *)(SecurityContext + 56);
      if ( !v34 )
      {
        goto LABEL_72;
      }
      while ( 1 )
      {
        v7 = *(unsigned int *)(SecurityContext + 4LL * v20 + 120);
        if ( (unsigned int)v7 >= 0x80 )
        {
          v21 = *(unsigned int *)(SecurityContext + 16);
          if ( (unsigned int)v7 < (unsigned int)v21 )
          {
            v22 = (unsigned int)v7;
            v23 = *(_DWORD *)(v7 + SecurityContext) - 64;
            if ( v23 )
            {
              v7 = (unsigned int)(v23 - 1);
              if ( (_DWORD)v7 )
              {
                if ( (_DWORD)v7 == 1 )
                {
                  v7 = v22 + 40;
                  if ( v22 + 40 <= v21 )
                  {
                    if ( *(_DWORD *)(v22 + SecurityContext + 12) )
                    {
                      v19 = (char *)(v22 + SecurityContext + 32);
                    }
                    v13 = *(_BYTE **)(v22 + SecurityContext + 24);
                    goto LABEL_42;
                  }
                }
              }
              else
              {
                v7 = v22 + 56;
                if ( v22 + 56 <= v21 )
                {
                  v33 = 1;
                  if ( *(_BYTE *)(v22 + SecurityContext + 10) )
                  {
                    v19 = (char *)(v22 + SecurityContext + 24);
                  }
                  v12 = *(_BYTE *)(v22 + SecurityContext + 8);
                  v13 = *(_BYTE **)(v22 + SecurityContext + 16);
                  v14 = *(_BYTE *)(v22 + SecurityContext + 9);
                }
              }
            }
            else
            {
              v7 = v22 + 40;
              if ( v22 + 40 <= v21 )
              {
                if ( *(_BYTE *)(v22 + SecurityContext + 10) )
                {
                  v19 = (char *)(v22 + SecurityContext + 24);
                }
                v13 = *(_BYTE **)(v22 + SecurityContext + 16);
LABEL_42:
                v14 = *(_BYTE *)(v22 + SecurityContext + 9);
                v12 = *(_BYTE *)(v22 + SecurityContext + 8);
LABEL_43:
                if ( v19 )
                {
                  v24 = *v19;
                  v18 = 0;
                  goto LABEL_46;
                }
                goto LABEL_72;
              }
            }
            if ( v33 )
            {
              goto LABEL_43;
            }
          }
        }
        if ( ++v20 >= v34 )
        {
          goto LABEL_43;
        }
      }
    }
    v24 = *(_BYTE *)(SecurityContext + 72);
    v13 = *(_BYTE **)(SecurityContext + 32);
    v14 = *(_BYTE *)(SecurityContext + 11);
    v12 = *(_BYTE *)(SecurityContext + 4);
    if ( *(_BYTE *)(SecurityContext + 2) )
    {
      goto LABEL_72;
    }
LABEL_46:
    LOBYTE(v7) = v24 - 8;
    if ( (v7 & 0x5D) == 0 )
    {
      v25 = *(_BYTE *)(SecurityContext + 3);
      if ( v25 == 1 || !v13 || !v14 )
      {
LABEL_65:
        if ( byte_1401784B1 < 0 )
        {
          if ( !v18 )
          {
            v17 = 0;
            v16 = 0;
            v15 = 0;
          }
          LODWORD(v32) = a2->IoStatus.Status;
          McTemplateK0pduuuuup_EtwWriteTransfer(v7, SecurityContext, &Guid, a2, v32, v25, v12, v15, v16, v17, a2);
        }
        goto LABEL_72;
      }
      v26 = *v13 & 0x7F;
      if ( v26 == 114 || v26 == 115 )
      {
        v7 = (unsigned __int64)&v13[v14];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v13 + 8) > v7 )
        {
          goto LABEL_63;
        }
        v16 = v13[2];
        v15 = v13[1] & 0xF;
        v17 = v13[3];
      }
      else
      {
        v7 = (unsigned __int64)&v13[v14];
        LOBYTE(SecurityContext) = 0;
        if ( (unsigned __int64)(v13 + 8) > v7 )
        {
          goto LABEL_63;
        }
        v27 = v13 + 13;
        v15 = v13[2] & 0xF;
        v28 = v14;
        if ( (unsigned int)(unsigned __int8)v13[7] + 8 <= v14 )
        {
          v28 = (unsigned __int8)v13[7] + 8;
        }
        v7 = (unsigned __int64)&v13[v28];
        if ( (unsigned __int64)v27 <= v7 )
        {
          v16 = v13[12];
        }
        if ( (unsigned __int64)(v13 + 14) > v7 )
        {
          v17 = 0;
        }
        else
        {
          v17 = *v27;
        }
      }
      LOBYTE(SecurityContext) = 1;
LABEL_63:
      if ( (_BYTE)SecurityContext )
      {
        v18 = 1;
      }
      goto LABEL_65;
    }
LABEL_72:
    IofCompleteRequest(a2, 0);
    return v35;
  }
}
