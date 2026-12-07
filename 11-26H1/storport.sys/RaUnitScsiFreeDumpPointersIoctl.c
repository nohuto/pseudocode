/*
 * XREFs of RaUnitScsiFreeDumpPointersIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaidSrbStatusToNtStatus
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     StorAllocateContiguousIoResources
 *     StorFreeContiguousIoResources
 *     StorPortReleaseAdditionalCrashDumpArea
 *     WPP_SF_DD
 *     WPP_SF_qq
 */

__int64 __fastcall RaUnitScsiFreeDumpPointersIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // ebx
  unsigned int v6; // ebp
  void *v7; // r14
  __int64 v8; // r13
  unsigned int *Srb; // rdi
  _QWORD *v10; // rcx
  __int64 *v11; // r15
  void *v12; // rcx
  _DWORD *Pool; // rax
  __int64 v14; // rdx
  __int64 v15; // rax
  char *ContiguousIoResources; // rax
  __int64 v17; // rdx
  char *v18; // rbp
  bool v19; // zf
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  int *v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  int v25; // r9d
  __int64 v26; // rcx
  void (__fastcall *v27)(_QWORD); // rax
  unsigned int *v28; // r8
  const EVENT_DESCRIPTOR *v29; // rdx
  __int64 v30; // rdx
  char v31; // r12
  _BYTE *v32; // r9
  unsigned __int8 v33; // r14
  char v34; // r10
  char v35; // di
  char v36; // r11
  char v37; // r15
  char *v38; // r15
  __int64 v39; // rax
  unsigned __int64 v40; // r13
  __int64 v41; // r8
  int v42; // ecx
  char v43; // cl
  char v44; // al
  char v45; // r8
  char *v46; // r11
  unsigned int v47; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  char v50; // [rsp+60h] [rbp-78h]
  char v51; // [rsp+60h] [rbp-78h]
  __int64 v52; // [rsp+68h] [rbp-70h]
  int v53; // [rsp+68h] [rbp-70h]
  __int64 v54; // [rsp+70h] [rbp-68h]
  unsigned int v55; // [rsp+70h] [rbp-68h]
  void *v56; // [rsp+78h] [rbp-60h]
  __int64 v57; // [rsp+80h] [rbp-58h]
  GUID Guid; // [rsp+88h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v57 = 0LL;
  Srb = 0LL;
  *(_QWORD *)&Guid.Data1 = 0LL;
  v50 = 0;
  v52 = v2;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v6 = -1073741790;
    goto LABEL_27;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 0x68u )
  {
    v6 = -1073741811;
    goto LABEL_27;
  }
  v10 = *(_QWORD **)(a2 + 24);
  v56 = v10;
  if ( *(_DWORD *)v10 != 4 )
  {
    v6 = -1073741735;
    goto LABEL_27;
  }
  v11 = (__int64 *)v10[5];
  v54 = v10[1] + 16LL;
  while ( v11 )
  {
    if ( !*v11 )
    {
      v12 = (void *)v11[10];
      if ( v12 )
      {
        ExFreePoolWithTag(v12, 0);
        *(_OWORD *)(v11 + 9) = 0LL;
      }
    }
    v11 = (__int64 *)*v11;
  }
  if ( *(_BYTE *)(a1 + 1861) != 1 || !v52 )
  {
    goto LABEL_58;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x70uLL, 0x44436152u, *(void **)(a1 + 8));
  v7 = Pool;
  if ( !Pool )
  {
    v6 = -1073741670;
    goto LABEL_27;
  }
  *Pool = 7340288;
  Pool[14] = *((_DWORD *)v56 + 6);
  Pool[18] = *(_DWORD *)(v54 + 4);
  Pool[19] = *(_DWORD *)(v54 + 8);
  Pool[20] = *(_DWORD *)(v54 + 24);
  Pool[21] = *(_DWORD *)(v54 + 28);
  Pool[22] = *(_DWORD *)(v54 + 48);
  Pool[23] = *(_DWORD *)(v54 + 52);
  *((_QWORD *)Pool + 12) = *(_QWORD *)(v54 + 56);
  *((_BYTE *)Pool + 104) = *(_BYTE *)(v54 + 72);
  *((_BYTE *)Pool + 105) = *(_BYTE *)(v54 + 82);
  *((_BYTE *)Pool + 106) = *(_BYTE *)(v54 + 89);
  *((_BYTE *)Pool + 107) = *(_BYTE *)(v54 + 97);
  *((_QWORD *)Pool + 8) = *(_QWORD *)(v54 + 64);
  Srb = (unsigned int *)RaidAllocateSrb(*(void **)(a1 + 8), 39, *(_BYTE *)(v54 + 98), 0);
  if ( Srb )
  {
    v15 = 316LL;
    if ( *(_DWORD *)v52 != 1314275652 )
    {
      v15 = 524LL;
    }
    ContiguousIoResources = StorAllocateContiguousIoResources(
                              ((*(_DWORD *)(v15 + v52) + 7) & 0xFFFFFFF8) + 1200,
                              v14,
                              (PHYSICAL_ADDRESS *)v52);
    v57 = (__int64)ContiguousIoResources;
    v18 = ContiguousIoResources;
    if ( !ContiguousIoResources )
    {
      v6 = -1073741670;
      goto LABEL_23;
    }
    v8 = (__int64)(ContiguousIoResources + 48);
    RaidZeroXrb((__int64)(ContiguousIoResources + 48), v17, 0, 0LL);
    *(_QWORD *)(v8 + 176) = a2;
    *(_QWORD *)(v8 + 184) = v7;
    *(_QWORD *)(v8 + 168) = Srb;
    if ( *(_BYTE *)(v54 + 98) == 1 )
    {
      Srb[5] = 39;
      *((_QWORD *)Srb + 8) = v7;
      Srb[15] = 112;
      Srb[6] = 256;
      v50 = 1;
      *(_QWORD *)&Guid.Data1 = Srb;
      if ( !*(_BYTE *)(v52 + 4434) )
      {
        Srb[6] = 128;
      }
      v23 = Srb[13];
      *((_QWORD *)Srb + 13) = v18 + 1200;
      Srb[10] = 10;
      *((_QWORD *)Srb + 10) = a2;
      *((_QWORD *)Srb + 12) = v8;
      *((_BYTE *)Srb + v23 + 8) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + v23 + 9) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + v23 + 10) = *(_BYTE *)(a1 + 106);
    }
    else
    {
      *((_BYTE *)Srb + 2) = 39;
      *((_QWORD *)Srb + 3) = v7;
      Srb[4] = 112;
      *(_WORD *)Srb = 88;
      Srb[3] = 256;
      if ( !*(_BYTE *)(v52 + 4434) )
      {
        Srb[3] = 128;
      }
      Srb[5] = 10;
      *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + 7) = *(_BYTE *)(a1 + 106);
      *((_QWORD *)Srb + 7) = v18 + 1200;
      *((_QWORD *)Srb + 6) = v8;
    }
    KeInitializeEvent((PRKEVENT)(v8 + 664), NotificationEvent, 0);
    *(_QWORD *)(v8 + 656) = RaidXrbSignalCompletion;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x22u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, v8, Srb);
    }
    if ( *(_BYTE *)(v52 + 4434) )
    {
      v24 = RaidAdapterRaiseIrqlAndExecuteXrb(v52, v8);
    }
    else
    {
      v24 = RaidAdapterPostScatterGatherExecute(v52, v8);
    }
    v25 = v24;
    if ( v24 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(v8 + 664), Executive, 0, 0, 0LL);
      v25 = RaidSrbStatusToNtStatus(*((_BYTE *)Srb + 3));
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
      && WPP_GLOBAL_Control->Level )
    {
      LODWORD(Timeout) = *((unsigned __int8 *)Srb + 3);
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0x23u,
        (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids,
        v25,
        Timeout);
    }
    v6 = 0;
LABEL_58:
    v26 = *(_QWORD *)(a1 + 24);
    if ( *(_WORD *)(v26 + 5090) )
    {
      v27 = *(void (__fastcall **)(_QWORD))(v26 + 5112);
      if ( v27 )
      {
        v27(*(_QWORD *)(v26 + 5096));
      }
    }
    StorPortReleaseAdditionalCrashDumpArea((_QWORD *)(*(_QWORD *)(a1 + 24) + 896LL), v54);
    ExFreePoolWithTag(*((PVOID *)v56 + 1), 'DCaR');
    memset_0(v56, 0, 0x68uLL);
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( v57 )
    {
      RaidXrbDeallocateResources(v8, 0);
      StorFreeContiguousIoResources(v52, v57);
    }
    if ( !Srb )
    {
LABEL_25:
      if ( !v7 )
      {
        goto LABEL_27;
      }
      goto LABEL_26;
    }
    if ( v50 == 1 )
    {
      v28 = *(unsigned int **)&Guid.Data1;
      if ( !*(_QWORD *)&Guid.Data1 )
      {
        v28 = Srb;
      }
      *((_QWORD *)v28 + 10) = 0LL;
      *((_QWORD *)v28 + 13) = 0LL;
      goto LABEL_24;
    }
LABEL_23:
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
LABEL_24:
    ExFreePoolWithTag(Srb, 'rSaR');
    goto LABEL_25;
  }
  v6 = -1073741670;
LABEL_26:
  ExFreePoolWithTag(v7, 'DCaR');
LABEL_27:
  v19 = StorEtwLoggingEnabled == 0;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = v6;
  if ( v19 )
  {
    goto LABEL_124;
  }
  Guid = 0LL;
  IoGetActivityIdIrp((PIRP)a2, &Guid);
  v21 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v21 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_124;
    }
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
    v29 = &EventNonReadWriteRequestComplete;
    goto LABEL_123;
  }
  if ( *(_BYTE *)v21 != 15 )
  {
    if ( *(_BYTE *)v21 != 27 )
    {
      goto LABEL_124;
    }
    if ( *(_BYTE *)(v21 + 1) == 7 && !*(_DWORD *)(v21 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v22 = *(int **)(a2 + 56);
        if ( v22 )
        {
          v3 = *v22;
        }
        LODWORD(Timeout) = v3;
        McTemplateK0pqd_EtwWriteTransfer(v20, v21, &Guid, a2, Timeout, *(_DWORD *)(a2 + 48));
      }
      goto LABEL_124;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_124;
    }
    v29 = &EventPnpRequestComplete;
    LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
LABEL_123:
    McTemplateK0pd_EtwWriteTransfer(v20, v29, &Guid, a2, Timeout);
    goto LABEL_124;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_124;
  }
  v30 = *(_QWORD *)(v21 + 8);
  v31 = 0;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  if ( *(_BYTE *)(v30 + 2) != 40 )
  {
    v43 = *(_BYTE *)(v30 + 72);
    v32 = *(_BYTE **)(v30 + 32);
    v33 = *(_BYTE *)(v30 + 11);
    v31 = *(_BYTE *)(v30 + 4);
    if ( *(_BYTE *)(v30 + 2) )
    {
      goto LABEL_124;
    }
LABEL_98:
    LOBYTE(v20) = v43 - 8;
    if ( (v20 & 0x5D) != 0 )
    {
      goto LABEL_124;
    }
    if ( *(_BYTE *)(v30 + 3) == 1 || !v32 || !v33 )
    {
      goto LABEL_117;
    }
    v44 = *v32 & 0x7F;
    if ( v44 == 114 || v44 == 115 )
    {
      v20 = (unsigned __int64)&v32[v33];
      v45 = 0;
      if ( (unsigned __int64)(v32 + 8) > v20 )
      {
        goto LABEL_115;
      }
      v35 = v32[2];
      v34 = v32[1] & 0xF;
      v36 = v32[3];
    }
    else
    {
      v20 = (unsigned __int64)&v32[v33];
      v45 = 0;
      if ( (unsigned __int64)(v32 + 8) > v20 )
      {
        goto LABEL_115;
      }
      v46 = v32 + 13;
      v34 = v32[2] & 0xF;
      v47 = v33;
      if ( (unsigned int)(unsigned __int8)v32[7] + 8 <= v33 )
      {
        v47 = (unsigned __int8)v32[7] + 8;
      }
      v20 = (unsigned __int64)&v32[v47];
      if ( (unsigned __int64)v46 <= v20 )
      {
        v35 = v32[12];
      }
      if ( (unsigned __int64)(v32 + 14) > v20 )
      {
        v36 = 0;
      }
      else
      {
        v36 = *v46;
      }
    }
    v45 = 1;
LABEL_115:
    if ( v45 )
    {
      v37 = 1;
    }
LABEL_117:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v37 )
      {
        v36 = 0;
        v35 = 0;
        v34 = 0;
      }
      LODWORD(Timeout) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v20, v30, &Guid, a2, Timeout, *(_BYTE *)(v30 + 3), v31, v34, v35, v36, a2);
    }
    goto LABEL_124;
  }
  v38 = 0LL;
  v51 = 0;
  if ( *(_DWORD *)(v30 + 20) )
  {
    goto LABEL_124;
  }
  v39 = 0LL;
  v53 = 0;
  v55 = *(_DWORD *)(v30 + 56);
  if ( !v55 )
  {
    goto LABEL_124;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v30 + 4 * v39 + 120);
    if ( (unsigned int)v20 >= 0x80 )
    {
      v40 = *(unsigned int *)(v30 + 16);
      if ( (unsigned int)v20 < (unsigned int)v40 )
      {
        break;
      }
    }
LABEL_89:
    v39 = (unsigned int)(v53 + 1);
    v53 = v39;
    if ( (unsigned int)v39 >= v55 )
    {
      goto LABEL_95;
    }
  }
  v41 = (unsigned int)v20;
  v42 = *(_DWORD *)(v30 + v20) - 64;
  if ( v42 )
  {
    v20 = (unsigned int)(v42 - 1);
    if ( (_DWORD)v20 )
    {
      if ( (_DWORD)v20 == 1 )
      {
        v20 = v41 + 40;
        if ( v41 + 40 <= v40 )
        {
          if ( *(_DWORD *)(v30 + v41 + 12) )
          {
            v38 = (char *)(v41 + v30 + 32);
          }
          v32 = *(_BYTE **)(v30 + v41 + 24);
          goto LABEL_94;
        }
      }
    }
    else
    {
      v20 = v41 + 56;
      if ( v41 + 56 <= v40 )
      {
        v51 = 1;
        if ( *(_BYTE *)(v30 + v41 + 10) )
        {
          v38 = (char *)(v41 + v30 + 24);
        }
        v31 = *(_BYTE *)(v30 + v41 + 8);
        v32 = *(_BYTE **)(v30 + v41 + 16);
        v33 = *(_BYTE *)(v30 + v41 + 9);
      }
    }
    goto LABEL_88;
  }
  v20 = v41 + 40;
  if ( v41 + 40 > v40 )
  {
LABEL_88:
    if ( v51 )
    {
      goto LABEL_95;
    }
    goto LABEL_89;
  }
  if ( *(_BYTE *)(v30 + v41 + 10) )
  {
    v38 = (char *)(v41 + v30 + 24);
  }
  v32 = *(_BYTE **)(v30 + v41 + 16);
LABEL_94:
  v33 = *(_BYTE *)(v30 + v41 + 9);
  v31 = *(_BYTE *)(v30 + v41 + 8);
LABEL_95:
  if ( v38 )
  {
    v43 = *v38;
    v37 = 0;
    goto LABEL_98;
  }
LABEL_124:
  IofCompleteRequest((PIRP)a2, 0);
  return v6;
}
