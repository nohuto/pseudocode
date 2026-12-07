/*
 * XREFs of RaUnitSmartDataIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset_0
 *     PortSrbTranslateSrbToNtStatus
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     RaUnitBuildSrbForSmartReadData
 *     RaUnitBuildSrbForSmartReturnStatus
 *     RaUnitSmartReturnStatus
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaUnitSmartDataIoctl(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  _DWORD *v4; // rcx
  int v5; // edi
  int v7; // edx
  int Status; // esi
  unsigned int v9; // r9d
  char *v10; // r12
  __int64 v11; // r14
  __int64 v12; // r8
  _OWORD *v13; // rax
  _OWORD *v14; // rcx
  __int128 v15; // xmm1
  char *Pool; // rax
  _DWORD *v17; // rsi
  _DWORD *v18; // rsi
  char v19; // r8
  void *v20; // rcx
  char *Srb; // rbp
  _DWORD *v22; // rbx
  __int64 v23; // rbx
  _DWORD *v24; // rax
  PVOID v25; // rsi
  __int64 v26; // r8
  _IRP *v27; // rax
  NTSTATUS v28; // eax
  _IRP *v29; // r10
  _OWORD *v30; // rdx
  _DWORD *v31; // rax
  _DWORD *v32; // rax
  __int64 v33; // r8
  _OWORD *v34; // rcx
  __int64 v35; // r9
  _OWORD *v36; // rax
  __int128 v37; // xmm1
  bool v38; // cf
  _OWORD *v39; // r12
  __int128 v40; // xmm1
  bool v41; // zf
  unsigned __int64 v42; // rcx
  __int64 v43; // rdx
  int *v44; // rax
  const EVENT_DESCRIPTOR *v45; // rdx
  __int64 v46; // rdx
  char v47; // r13
  _BYTE *v48; // r9
  unsigned __int8 v49; // bp
  char v50; // r10
  char v51; // bl
  char v52; // r11
  char v53; // r14
  char *v54; // r14
  int v55; // ecx
  __int64 v56; // rax
  unsigned __int64 v57; // r12
  __int64 v58; // r8
  int v59; // ecx
  char v60; // cl
  char v61; // al
  char v62; // r8
  char *v63; // r11
  unsigned int v64; // eax
  __int64 v66; // [rsp+20h] [rbp-C8h]
  __int64 v67; // [rsp+28h] [rbp-C0h]
  __int64 v68; // [rsp+30h] [rbp-B8h]
  __int64 v69; // [rsp+38h] [rbp-B0h]
  char v70[8]; // [rsp+60h] [rbp-88h] BYREF
  _DWORD *v71; // [rsp+68h] [rbp-80h]
  PIRP Irp; // [rsp+70h] [rbp-78h]
  _DWORD *v73; // [rsp+78h] [rbp-70h]
  PVOID P; // [rsp+80h] [rbp-68h]
  _IO_STATUS_BLOCK v75; // [rsp+88h] [rbp-60h] BYREF
  PVOID v76[2]; // [rsp+98h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v4 = *(_DWORD **)(a2 + 24);
  v5 = 0;
  v73 = v4;
  v70[0] = 0;
  v7 = *(_DWORD *)(a1 + 3432);
  Status = 0;
  v9 = *(_DWORD *)(v2 + 8);
  v10 = *(char **)(a1 + 3424);
  v75 = 0LL;
  if ( (v7 != 10 && v7 != 8 || (*(_BYTE *)(a1 + 506) & 0x10) == 0) && v7 != 11 )
  {
    Status = -1073741637;
LABEL_61:
    v11 = 0LL;
    goto LABEL_62;
  }
  if ( *(_DWORD *)(v2 + 16) < 0xCu )
  {
    goto LABEL_60;
  }
  v11 = 524LL;
  if ( v9 < 0x20C )
  {
    Status = -1073741789;
    goto LABEL_61;
  }
  if ( !v4 || *v4 != 12 || v4[1] != 12 || v4[2] > 1u )
  {
LABEL_60:
    Status = -1073741811;
    goto LABEL_61;
  }
  if ( (v4[2] & 1) != 0 )
  {
    if ( v10 )
    {
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  if ( !v10 )
  {
LABEL_21:
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x210uLL, 0x54536152u, *(void **)(a1 + 8));
    *(_QWORD *)(a1 + 3424) = Pool;
    v10 = Pool;
    if ( !Pool )
    {
      Status = -1073741670;
      goto LABEL_61;
    }
    goto LABEL_23;
  }
  if ( (*((_DWORD *)v10 + 130) & 1) != 0
    && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)v10 < 0x430E23400uLL )
  {
    *v4 = 524;
    v12 = 4LL;
    v4[1] = 524;
    *((_BYTE *)v4 + 8) = (*((_DWORD *)v10 + 130) & 2) != 0;
    v13 = (_OWORD *)((char *)v4 + 9);
    v14 = v10 + 8;
    do
    {
      *v13 = *v14;
      v13[1] = v14[1];
      v13[2] = v14[2];
      v13[3] = v14[3];
      v13[4] = v14[4];
      v13[5] = v14[5];
      v13[6] = v14[6];
      v13 += 8;
      v15 = v14[7];
      v14 += 8;
      *(v13 - 1) = v15;
      --v12;
    }
    while ( v12 );
    *((_DWORD *)v10 + 130) |= 1u;
    *(_QWORD *)v10 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    goto LABEL_62;
  }
LABEL_23:
  v17 = *(_DWORD **)(a1 + 24);
  if ( *v17 == 1314275652 )
  {
    v18 = v17 + 44;
  }
  else if ( *v17 == 1094997074 )
  {
    v18 = v17 + 96;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *((_BYTE *)v18 + 98);
  v20 = *(void **)(a1 + 8);
  v71 = v18;
  Srb = (char *)RaidAllocateSrb(v20, 0, v19, 1);
  if ( !Srb )
  {
    Status = -1073741801;
    goto LABEL_61;
  }
  P = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x72536152u, *(void **)(a1 + 8));
  if ( P )
  {
    v76[0] = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xFFuLL, 0x4E536152u, *(void **)(a1 + 8));
    if ( !v76[0] )
    {
      Status = -1073741801;
LABEL_34:
      v23 = 0LL;
      goto LABEL_35;
    }
    RaUnitBuildSrbForSmartReturnStatus(a1, a2, (__int64)Srb, (__int64)v76[0], v66, *((_BYTE *)v18 + 98));
    Status = RaUnitSmartReturnStatus(a1, (unsigned __int64)Srb, v70);
    if ( Status < 0 )
    {
      goto LABEL_34;
    }
    v24 = v73;
    v25 = v76[0];
    *((_BYTE *)v73 + 8) = v70[0];
    *v24 = 524;
    v24[1] = 9;
    memset_0(v25, 0, 0xFFuLL);
    RaUnitBuildSrbForSmartReadData(a1, a2, (__int64)Srb, (__int64)P, v66, (__int64)v25, v68, *((_BYTE *)v71 + 98));
    v27 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), (unsigned __int64)Srb, v26, &v75);
    Irp = v27;
    if ( !v27 )
    {
      Status = -1073741801;
      v23 = 9LL;
      goto LABEL_35;
    }
    v28 = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v27);
    v29 = Irp;
    Status = v28;
    if ( v28 >= 0 )
    {
      Status = Irp->IoStatus.Status;
      if ( Status < 0 )
      {
        goto LABEL_51;
      }
      Status = PortSrbTranslateSrbToNtStatus(Srb[3]);
    }
    if ( Status >= 0 )
    {
      if ( Srb[2] == 40 )
      {
        v30 = (_OWORD *)*((_QWORD *)Srb + 8);
        v31 = Srb + 60;
      }
      else
      {
        v30 = (_OWORD *)*((_QWORD *)Srb + 3);
        v31 = Srb + 16;
      }
      if ( *v31 >= 0x200u )
      {
        v32 = v73;
        v33 = 4LL;
        v34 = v30;
        v35 = 4LL;
        v73[1] = 524;
        v36 = (_OWORD *)((char *)v32 + 9);
        do
        {
          *v36 = *v34;
          v36[1] = v34[1];
          v36[2] = v34[2];
          v36[3] = v34[3];
          v36[4] = v34[4];
          v36[5] = v34[5];
          v36[6] = v34[6];
          v36 += 8;
          v37 = v34[7];
          v34 += 8;
          *(v36 - 1) = v37;
          --v35;
        }
        while ( v35 );
        v38 = v70[0] != 0;
        *(_QWORD *)v10 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        *((_DWORD *)v10 + 130) = (v38 ? 2 : 0) | *((_DWORD *)v10 + 130) & 0xFFFFFFFD | 1;
        v39 = v10 + 8;
        do
        {
          *v39 = *v30;
          v39[1] = v30[1];
          v39[2] = v30[2];
          v39[3] = v30[3];
          v39[4] = v30[4];
          v39[5] = v30[5];
          v39[6] = v30[6];
          v39 += 8;
          v40 = v30[7];
          v30 += 8;
          *(v39 - 1) = v40;
          --v33;
        }
        while ( v33 );
        v23 = 524LL;
        goto LABEL_52;
      }
      Status = -1073741823;
    }
LABEL_51:
    v23 = 9LL;
LABEL_52:
    StorFreeSynchronousScsiRequest(v29);
LABEL_35:
    v11 = v23;
    v22 = v71;
    ExFreePoolWithTag(P, 'rSaR');
    if ( v76[0] )
    {
      ExFreePoolWithTag(v76[0], 'NSaR');
    }
    goto LABEL_37;
  }
  v22 = v71;
  Status = -1073741801;
  v11 = 0LL;
LABEL_37:
  if ( *((_BYTE *)v22 + 98) == 1 )
  {
    *((_QWORD *)Srb + 10) = 0LL;
    *((_QWORD *)Srb + 13) = 0LL;
  }
  else
  {
    *((_QWORD *)Srb + 6) = 0LL;
    *((_QWORD *)Srb + 7) = 0LL;
    *((_QWORD *)Srb + 4) = 0LL;
  }
  ExFreePoolWithTag(Srb, 'rSaR');
LABEL_62:
  v41 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(a2 + 56) = v11;
  *(_BYTE *)(a2 + 141) = -84;
  *(_DWORD *)(a2 + 48) = Status;
  if ( v41 )
  {
    goto LABEL_128;
  }
  *(_OWORD *)v76 = 0LL;
  IoGetActivityIdIrp((PIRP)a2, (LPGUID)v76);
  v43 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v43 == 14 )
  {
    if ( (byte_1401784B2 & 8) == 0 )
    {
      goto LABEL_128;
    }
    LODWORD(v66) = *(_DWORD *)(a2 + 48);
    v45 = &EventNonReadWriteRequestComplete;
    goto LABEL_127;
  }
  if ( *(_BYTE *)v43 != 15 )
  {
    if ( *(_BYTE *)v43 != 27 )
    {
      goto LABEL_128;
    }
    if ( *(_BYTE *)(v43 + 1) == 7 && !*(_DWORD *)(v43 + 8) )
    {
      if ( (byte_1401784B2 & 0x40) != 0 )
      {
        v44 = *(int **)(a2 + 56);
        if ( v44 )
        {
          v5 = *v44;
        }
        LODWORD(v67) = *(_DWORD *)(a2 + 48);
        LODWORD(v66) = v5;
        McTemplateK0pqd_EtwWriteTransfer(v42, v43, (const GUID *)v76, a2, v66, v67);
      }
      goto LABEL_128;
    }
    if ( (byte_1401784B2 & 0x20) == 0 )
    {
      goto LABEL_128;
    }
    v45 = &EventPnpRequestComplete;
    LODWORD(v66) = *(_DWORD *)(a2 + 48);
LABEL_127:
    McTemplateK0pd_EtwWriteTransfer(v42, v45, (const GUID *)v76, a2, v66);
    goto LABEL_128;
  }
  if ( byte_1401784B1 >= 0 )
  {
    goto LABEL_128;
  }
  v46 = *(_QWORD *)(v43 + 8);
  v47 = 0;
  v48 = 0LL;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  if ( *(_BYTE *)(v46 + 2) != 40 )
  {
    v60 = *(_BYTE *)(v46 + 72);
    v48 = *(_BYTE **)(v46 + 32);
    v49 = *(_BYTE *)(v46 + 11);
    v47 = *(_BYTE *)(v46 + 4);
    if ( *(_BYTE *)(v46 + 2) )
    {
      goto LABEL_128;
    }
LABEL_102:
    LOBYTE(v42) = v60 - 8;
    if ( (v42 & 0x5D) != 0 )
    {
      goto LABEL_128;
    }
    if ( *(_BYTE *)(v46 + 3) == 1 || !v48 || !v49 )
    {
      goto LABEL_121;
    }
    v61 = *v48 & 0x7F;
    if ( v61 == 114 || v61 == 115 )
    {
      v42 = (unsigned __int64)&v48[v49];
      v62 = 0;
      if ( (unsigned __int64)(v48 + 8) > v42 )
      {
        goto LABEL_119;
      }
      v51 = v48[2];
      v50 = v48[1] & 0xF;
      v52 = v48[3];
    }
    else
    {
      v42 = (unsigned __int64)&v48[v49];
      v62 = 0;
      if ( (unsigned __int64)(v48 + 8) > v42 )
      {
        goto LABEL_119;
      }
      v63 = v48 + 13;
      v50 = v48[2] & 0xF;
      v64 = v49;
      if ( (unsigned int)(unsigned __int8)v48[7] + 8 <= v49 )
      {
        v64 = (unsigned __int8)v48[7] + 8;
      }
      v42 = (unsigned __int64)&v48[v64];
      if ( (unsigned __int64)v63 <= v42 )
      {
        v51 = v48[12];
      }
      if ( (unsigned __int64)(v48 + 14) > v42 )
      {
        v52 = 0;
      }
      else
      {
        v52 = *v63;
      }
    }
    v62 = 1;
LABEL_119:
    if ( v62 )
    {
      v53 = 1;
    }
LABEL_121:
    if ( byte_1401784B1 < 0 )
    {
      if ( !v53 )
      {
        v52 = 0;
        v51 = 0;
        v50 = 0;
      }
      LOBYTE(v69) = v50;
      LOBYTE(v68) = v47;
      LOBYTE(v67) = *(_BYTE *)(v46 + 3);
      LODWORD(v66) = *(_DWORD *)(a2 + 48);
      McTemplateK0pduuuuup_EtwWriteTransfer(v42, v46, (const GUID *)v76, a2, v66, v67, v68, v69, v51, v52, a2);
    }
    goto LABEL_128;
  }
  v54 = 0LL;
  v70[0] = 0;
  if ( *(_DWORD *)(v46 + 20) )
  {
    goto LABEL_128;
  }
  v55 = *(_DWORD *)(v46 + 56);
  v56 = 0LL;
  LODWORD(Irp) = 0;
  LODWORD(v71) = v55;
  if ( !v55 )
  {
    goto LABEL_128;
  }
  while ( 1 )
  {
    v42 = *(unsigned int *)(v46 + 4 * v56 + 120);
    if ( (unsigned int)v42 >= 0x80 )
    {
      v57 = *(unsigned int *)(v46 + 16);
      if ( (unsigned int)v42 < (unsigned int)v57 )
      {
        break;
      }
    }
LABEL_93:
    v56 = (unsigned int)((_DWORD)Irp + 1);
    LODWORD(Irp) = v56;
    if ( (unsigned int)v56 >= (unsigned int)v71 )
    {
      goto LABEL_99;
    }
  }
  v58 = (unsigned int)v42;
  v59 = *(_DWORD *)(v42 + v46) - 64;
  if ( v59 )
  {
    v42 = (unsigned int)(v59 - 1);
    if ( (_DWORD)v42 )
    {
      if ( (_DWORD)v42 == 1 )
      {
        v42 = v58 + 40;
        if ( v58 + 40 <= v57 )
        {
          if ( *(_DWORD *)(v58 + v46 + 12) )
          {
            v54 = (char *)(v58 + v46 + 32);
          }
          v48 = *(_BYTE **)(v58 + v46 + 24);
          goto LABEL_98;
        }
      }
    }
    else
    {
      v42 = v58 + 56;
      if ( v58 + 56 <= v57 )
      {
        v70[0] = 1;
        if ( *(_BYTE *)(v58 + v46 + 10) )
        {
          v54 = (char *)(v58 + v46 + 24);
        }
        v47 = *(_BYTE *)(v58 + v46 + 8);
        v48 = *(_BYTE **)(v58 + v46 + 16);
        v49 = *(_BYTE *)(v58 + v46 + 9);
      }
    }
    goto LABEL_92;
  }
  v42 = v58 + 40;
  if ( v58 + 40 > v57 )
  {
LABEL_92:
    if ( v70[0] )
    {
      goto LABEL_99;
    }
    goto LABEL_93;
  }
  if ( *(_BYTE *)(v58 + v46 + 10) )
  {
    v54 = (char *)(v58 + v46 + 24);
  }
  v48 = *(_BYTE **)(v58 + v46 + 16);
LABEL_98:
  v49 = *(_BYTE *)(v58 + v46 + 9);
  v47 = *(_BYTE *)(v58 + v46 + 8);
LABEL_99:
  if ( v54 )
  {
    v60 = *v54;
    v53 = 0;
    goto LABEL_102;
  }
LABEL_128:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)Status;
}
