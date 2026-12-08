/*
 * XREFs of NvmeCompleteSubmissionQueueRequests
 * Callers:
 *     NvmeAdapterNvmeControllerRebuildAssociationWork
 *     NvmeAdapterStopFabricNvmeControllerOperations
 *     NvmeControllerCompleteAllRequests
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FreeNVMeChainedIoSplitContext
 *     FreeNVMePrpListBufferEntry
 *     FreeNVMeSGLBufferContext
 *     IsOutstandingRequestInNvmeControllerQueue
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     NvmeAdapterDetachXrbFromSrb
 *     NvmeControllerGetNamespace
 *     NvmeControllerRestart
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeCompleteSubmissionQueueRequests(__int64 a1, char a2, int a3)
{
  int v3; // edi
  __int64 v4; // r13
  int v6; // ebp
  unsigned int v7; // ebx
  _QWORD *Namespace; // r15
  bool v9; // zf
  char v10; // al
  unsigned int v11; // edx
  __int64 v12; // r12
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rbp
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rbx
  void (__fastcall *v22)(__int64, __int64, __int64, _QWORD, _QWORD *, __int64); // r10
  __int64 v23; // r11
  __int64 v24; // rcx
  char v25; // r14
  __int64 v26; // r8
  char v27; // r14
  __int64 v28; // rdx
  void (__fastcall *v29)(__int64, _QWORD, _QWORD); // rax
  __int64 v30; // rax
  __int64 v31; // r15
  __int64 v32; // rdx
  __int64 v33; // rbp
  unsigned int v34; // eax
  int v35; // ecx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // r14
  __int64 v39; // rdx
  int v40; // ebp
  unsigned int v41; // edi
  __int64 v42; // rax
  __int64 v43; // rbp
  __int64 v44; // r12
  __int64 v45; // rbx
  char v46; // di
  KIRQL v47; // r13
  __int64 v48; // r8
  __int64 v49; // rax
  unsigned int v50; // edx
  __int64 v51; // rbp
  __int64 v52; // r14
  __int64 v53; // rbx
  char v54; // di
  KIRQL v55; // r12
  __int64 v56; // r8
  __int64 v57; // rax
  __int64 v58; // rdi
  __int64 v59; // rbx
  __int64 v60; // rax
  __int64 v61; // rbx
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  __int64 v65; // r8
  unsigned int *v66; // rax
  __int64 v67; // rcx
  const EVENT_DESCRIPTOR *v68; // rdx
  __int64 v69; // r8
  _BYTE *v70; // r9
  unsigned __int8 v71; // r11
  char v72; // r10
  char v73; // r13
  char v74; // bp
  char v75; // bl
  char *v76; // rbx
  unsigned int v77; // r12d
  __int64 v78; // rdi
  unsigned __int64 v79; // r10
  int v80; // ecx
  char v81; // di
  char v82; // cl
  char v83; // al
  unsigned int v84; // eax
  char v85; // al
  unsigned int i; // edx
  __int64 v87; // rcx
  signed __int32 v88[8]; // [rsp+0h] [rbp-F8h] BYREF
  __int64 v89; // [rsp+20h] [rbp-D8h]
  __int64 v90; // [rsp+28h] [rbp-D0h]
  __int64 v91; // [rsp+30h] [rbp-C8h]
  __int64 v92; // [rsp+38h] [rbp-C0h]
  __int64 v93; // [rsp+40h] [rbp-B8h]
  __int64 v94; // [rsp+48h] [rbp-B0h]
  __int64 v95; // [rsp+50h] [rbp-A8h]
  char v96; // [rsp+60h] [rbp-98h]
  char v97; // [rsp+61h] [rbp-97h]
  char v98; // [rsp+62h] [rbp-96h]
  char v99; // [rsp+63h] [rbp-95h]
  int v100; // [rsp+68h] [rbp-90h]
  unsigned int v101; // [rsp+6Ch] [rbp-8Ch]
  __int64 v102; // [rsp+70h] [rbp-88h]
  unsigned int v103; // [rsp+78h] [rbp-80h]
  unsigned int v104; // [rsp+7Ch] [rbp-7Ch]
  int v105; // [rsp+80h] [rbp-78h]
  __int64 v106; // [rsp+88h] [rbp-70h]
  _QWORD *v107; // [rsp+90h] [rbp-68h]
  unsigned int v108; // [rsp+98h] [rbp-60h]
  __int64 v109; // [rsp+A0h] [rbp-58h]
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-50h] BYREF
  GUID Guid; // [rsp+B0h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 88);
  v99 = a2;
  Interval.QuadPart = 0LL;
  LOBYTE(v3) = 0;
  v6 = a3;
  v100 = a3;
  v7 = *(_DWORD *)(a1 + 124);
  Namespace = 0LL;
  v9 = (*(_BYTE *)(v4 + 136) & 2) == 0;
  v102 = v4;
  v105 = v3;
  v107 = 0LL;
  if ( v9 )
  {
    --v7;
  }
  v103 = 0;
  v108 = v7;
  v97 = 0;
  if ( a3 == -1073741810 || (v10 = *(_BYTE *)(v4 + 1228), v98 = 0, v10) )
  {
    v98 = 1;
  }
  if ( !IsOutstandingRequestInNvmeControllerQueue(v4, a1) )
  {
    return;
  }
  *(_QWORD *)(a1 + 112) |= 4uLL;
  _InterlockedOr(v88, 0);
  v11 = 0;
  v101 = 0;
  if ( !v7 )
  {
    goto LABEL_147;
  }
  v12 = 0LL;
  v106 = 0LL;
  v13 = 0LL;
  v109 = 0LL;
  do
  {
    if ( (*(_BYTE *)(v13 + *(_QWORD *)(a1 + 32) + 60) & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 32);
      v15 = v12 << 7;
      v16 = *(unsigned __int16 *)((v12 << 7) + v14 + 56);
      *(_BYTE *)((v12 << 7) + v14 + 60) &= ~1u;
      v17 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v4 + 136) & 2) != 0 )
      {
        v18 = *(_QWORD *)(v15 + v17 + 24);
        v19 = 96LL;
        if ( *(_BYTE *)(v18 + 2) != 40 )
        {
          v19 = 48LL;
        }
        v20 = *(_QWORD *)(v19 + v18);
        if ( !v20 )
        {
          goto LABEL_139;
        }
        if ( *(char *)(v20 + 17) < 0 )
        {
          v25 = 1;
          v97 = 1;
LABEL_140:
          Namespace = v107;
          v6 = v100;
          v7 = v108;
          LOBYTE(v3) = v105;
          *(_WORD *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 56) = -1;
          goto LABEL_144;
        }
        if ( *(_DWORD *)(v4 + 572) == 1 )
        {
          Namespace = NvmeControllerGetNamespace(v4, *(_DWORD *)(v15 + v17 + 80));
          v107 = Namespace;
        }
        *(_BYTE *)(v18 + 3) = v99;
        v21 = *(_QWORD *)(v20 + 160);
        v103 = *(_DWORD *)(v20 + 20);
        NvmeAdapterDetachXrbFromSrb(v20);
        if ( v22 )
        {
          v22(v4, v18, v21, v103, Namespace, v23);
        }
        else
        {
          KeSetEvent((PRKEVENT)(v20 + 664), 0, 0);
        }
        v24 = 2 * v16;
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v24) = 0LL;
        *(_WORD *)(*(_QWORD *)(a1 + 24) + 8 * v24 + 8) = -1;
        *(_QWORD *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 24) = 0LL;
        *(_DWORD *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 80) = 0;
        *(_QWORD *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 32) = 0LL;
        *(_QWORD *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 40) = 0LL;
LABEL_138:
        v13 = v109;
        v11 = v101;
LABEL_139:
        v25 = v97;
        goto LABEL_140;
      }
      v26 = *(_QWORD *)(v15 + v17 + 16);
      v27 = 0;
      if ( v26 )
      {
        FreeNVMePrpListBufferEntry(v4, *(unsigned __int16 *)(v15 + v17 + 52), v26);
      }
      v28 = *(_QWORD *)(a1 + 32);
      v29 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v15 + v28 + 32);
      if ( v29 )
      {
        v29(v4, *(_QWORD *)(v15 + v28 + 40), 0LL);
      }
      v3 = (unsigned __int8)v3;
      v30 = *(_QWORD *)(a1 + 32);
      if ( (*(_BYTE *)(v15 + v30 + 60) & 0x20) != 0 )
      {
        v3 = 1;
      }
      v105 = v3;
      v31 = _InterlockedExchange64((volatile __int64 *)(v15 + v30 + 24), 0LL);
      if ( v31 )
      {
        v32 = *(_QWORD *)(a1 + 32);
        v33 = *(_QWORD *)(v31 + 184);
        v34 = (unsigned __int8)**(_DWORD **)(*(_QWORD *)(a1 + 24) + 16LL * *(unsigned __int16 *)((v12 << 7) + v32 + 56));
        v96 = v34 == 2 || v34 <= 0x19 && (v35 = 33554738, _bittest(&v35, v34));
        v36 = v12 << 7;
        v107 = NvmeControllerGetNamespace(v4, *(_DWORD *)(v32 + (v12 << 7) + 80));
        v37 = *(_QWORD *)(a1 + 32);
        if ( (*(_BYTE *)((v12 << 7) + v37 + 60) & 8) != 0 )
        {
          v38 = *(_QWORD *)(v33 + 24);
          v39 = *(_QWORD *)(v36 + v37 + 40);
          v40 = v100;
          v41 = *(unsigned __int16 *)(v38 + 32);
          _InterlockedExchange((volatile __int32 *)(v39 + 104), 5);
          *(_DWORD *)(v39 + 112) = v40;
          v42 = *(_QWORD *)(a1 + 32);
          v104 = v41;
          if ( *(char *)((v12 << 7) + v42 + 60) < 0 )
          {
            v43 = _InterlockedExchange64((volatile __int64 *)(v39 + 88), 0LL);
            if ( v43 )
            {
              v44 = *(_QWORD *)(v43 + 24);
              if ( v44 )
              {
                v45 = *(_QWORD *)(v4 + 128);
                v46 = *(_BYTE *)(v43 + 126) & 1;
                v47 = KfRaiseIrql(2u);
                LOBYTE(v48) = v46 ^ 1;
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(v45 + 1160) + 8LL) + 96LL))(
                  *(_QWORD *)(v45 + 1160),
                  v44,
                  v48);
                if ( v47 < 2u )
                {
                  KeLowerIrql(v47);
                }
                v4 = v102;
                v41 = v104;
              }
              FreeNVMeSGLBufferContext(v4, (_IRP *)v43, 0);
              v12 = v106;
            }
            v40 = v100;
          }
          if ( _InterlockedIncrement((volatile signed __int32 *)(v38 + 116)) < v41 )
          {
            goto LABEL_137;
          }
          if ( v40 < 0 )
          {
            v49 = 0LL;
          }
          else
          {
            v49 = *(unsigned int *)(v38 + 48);
          }
          v50 = v103;
          *(_QWORD *)(v31 + 56) = v49;
          FreeNVMeChainedIoSplitContext(v4, v50, v38, (_IRP *)v31);
          v27 = 0;
LABEL_60:
          if ( v96 )
          {
            if ( !v98 )
            {
              v58 = (__int64)v107;
              if ( v107 )
              {
                v59 = *(unsigned __int16 *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 52);
                *(_DWORD *)(v31 + 48) = v40;
                IofCompleteRequest((PIRP)v31, 0);
                v60 = *(_QWORD *)(v58 + 128);
                if ( !*(_BYTE *)v60
                  && _InterlockedExchangeAdd(*(volatile signed __int32 **)(*(_QWORD *)(v60 + 24) + 8 * v59), 0xFFFFFFFF) == 1 )
                {
                  v61 = *(_QWORD *)(*(_QWORD *)(v58 + 16) + 128LL);
                  if ( NvmeNamespaceCheckAndAcquirePoFx(v58) )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(*(_QWORD *)(v58 + 128) + 8LL), 0, 2u);
                    NvmeNamespaceReleasePoFx(v58);
                  }
                  v62 = *(_QWORD *)(v61 + 160);
                  if ( *(_BYTE *)v62 == 1 )
                  {
                    PoFxIdleComponent(**(POHANDLE **)(v62 + 8), 0, 2u);
                  }
                }
                goto LABEL_137;
              }
            }
          }
          v9 = StorEtwLoggingEnabled == 0;
          *(_BYTE *)(v31 + 141) = -84;
          *(_DWORD *)(v31 + 48) = v40;
          if ( v9 )
          {
            goto LABEL_136;
          }
          Guid = 0LL;
          IoGetActivityIdIrp((PIRP)v31, &Guid);
          v65 = *(_QWORD *)(v31 + 184);
          if ( *(_BYTE *)v65 == 14 )
          {
            if ( (byte_1401784B2 & 8) == 0 )
            {
              goto LABEL_136;
            }
            v68 = &EventNonReadWriteRequestComplete;
            goto LABEL_82;
          }
          if ( *(_BYTE *)v65 != 15 )
          {
            if ( *(_BYTE *)v65 != 27 )
            {
              goto LABEL_136;
            }
            if ( *(_BYTE *)(v65 + 1) == 7 && !*(_DWORD *)(v65 + 8) )
            {
              if ( (byte_1401784B2 & 0x40) != 0 )
              {
                v66 = *(unsigned int **)(v31 + 56);
                if ( v66 )
                {
                  v67 = *v66;
                }
                else
                {
                  v67 = 0LL;
                }
                LODWORD(v90) = *(_DWORD *)(v31 + 48);
                LODWORD(v89) = v67;
                McTemplateK0pqd_EtwWriteTransfer(v67, v63, &Guid, v31, v89, v90);
              }
              goto LABEL_136;
            }
            if ( (byte_1401784B2 & 0x20) == 0 )
            {
LABEL_136:
              IofCompleteRequest((PIRP)v31, 0);
              goto LABEL_137;
            }
            v68 = &EventPnpRequestComplete;
LABEL_82:
            LODWORD(v89) = *(_DWORD *)(v31 + 48);
            McTemplateK0pd_EtwWriteTransfer(v64, v68, &Guid, v31, v89);
            goto LABEL_136;
          }
          if ( byte_1401784B1 >= 0 )
          {
            goto LABEL_136;
          }
          v69 = *(_QWORD *)(v65 + 8);
          v70 = 0LL;
          v96 = 0;
          v71 = 0;
          v72 = 0;
          v73 = 0;
          v74 = 0;
          v75 = 0;
          if ( *(_BYTE *)(v69 + 2) == 40 )
          {
            v76 = 0LL;
            if ( *(_DWORD *)(v69 + 20) )
            {
              goto LABEL_135;
            }
            v77 = *(_DWORD *)(v69 + 56);
            v78 = 0LL;
            if ( !v77 )
            {
              goto LABEL_135;
            }
            do
            {
              v64 = *(unsigned int *)(v69 + 4 * v78 + 120);
              if ( (unsigned int)v64 >= 0x80 )
              {
                v79 = *(unsigned int *)(v69 + 16);
                if ( (unsigned int)v64 < (unsigned int)v79 )
                {
                  v63 = (unsigned int)v64;
                  v80 = *(_DWORD *)(v64 + v69) - 64;
                  if ( v80 )
                  {
                    v64 = (unsigned int)(v80 - 1);
                    if ( (_DWORD)v64 )
                    {
                      if ( (_DWORD)v64 == 1 )
                      {
                        v64 = v63 + 40;
                        if ( v63 + 40 <= v79 )
                        {
                          if ( *(_DWORD *)(v63 + v69 + 12) )
                          {
                            v76 = (char *)(v63 + v69 + 32);
                          }
                          v70 = *(_BYTE **)(v63 + v69 + 24);
LABEL_96:
                          v81 = *(_BYTE *)(v63 + v69 + 8);
                          v71 = *(_BYTE *)(v63 + v69 + 9);
                          goto LABEL_105;
                        }
                      }
                    }
                    else
                    {
                      v64 = v63 + 56;
                      if ( v63 + 56 <= v79 )
                      {
                        v27 = 1;
                        if ( *(_BYTE *)(v63 + v69 + 10) )
                        {
                          v76 = (char *)(v63 + v69 + 24);
                        }
                        v70 = *(_BYTE **)(v63 + v69 + 16);
                        v71 = *(_BYTE *)(v63 + v69 + 9);
                        v96 = *(_BYTE *)(v63 + v69 + 8);
                      }
                    }
                  }
                  else
                  {
                    v64 = v63 + 40;
                    if ( v63 + 40 <= v79 )
                    {
                      if ( *(_BYTE *)(v63 + v69 + 10) )
                      {
                        v76 = (char *)(v63 + v69 + 24);
                      }
                      v70 = *(_BYTE **)(v63 + v69 + 16);
                      goto LABEL_96;
                    }
                  }
                  if ( v27 )
                  {
                    break;
                  }
                }
              }
              v78 = (unsigned int)(v78 + 1);
            }
            while ( (unsigned int)v78 < v77 );
            v81 = v96;
LABEL_105:
            if ( !v76 )
            {
              goto LABEL_135;
            }
            v82 = *v76;
            v72 = 0;
            v75 = 0;
          }
          else
          {
            v82 = *(_BYTE *)(v69 + 72);
            v70 = *(_BYTE **)(v69 + 32);
            v71 = *(_BYTE *)(v69 + 11);
            v81 = *(_BYTE *)(v69 + 4);
            if ( *(_BYTE *)(v69 + 2) )
            {
              goto LABEL_135;
            }
          }
          LOBYTE(v64) = v82 - 8;
          if ( (v64 & 0x5D) == 0 )
          {
            if ( *(_BYTE *)(v69 + 3) == 1 || !v70 || !v71 )
            {
LABEL_131:
              if ( byte_1401784B1 < 0 )
              {
                if ( !v75 )
                {
                  v74 = 0;
                  v73 = 0;
                  v72 = 0;
                }
                v85 = *(_BYTE *)(v69 + 3);
                v95 = v31;
                LOBYTE(v94) = v74;
                LOBYTE(v93) = v73;
                LOBYTE(v92) = v72;
                LOBYTE(v91) = v81;
                LOBYTE(v90) = v85;
                LODWORD(v89) = *(_DWORD *)(v31 + 48);
                McTemplateK0pduuuuup_EtwWriteTransfer(v64, v63, &Guid, v31, v89, v90, v91, v92, v93, v94, v31);
              }
              goto LABEL_135;
            }
            v83 = *v70 & 0x7F;
            if ( v83 == 114 || v83 == 115 )
            {
              v64 = (unsigned __int64)&v70[v71];
              LOBYTE(v63) = 0;
              if ( (unsigned __int64)(v70 + 8) > v64 )
              {
                goto LABEL_129;
              }
              v73 = v70[2];
              v72 = v70[1] & 0xF;
              v74 = v70[3];
            }
            else
            {
              v64 = (unsigned __int64)&v70[v71];
              LOBYTE(v63) = 0;
              if ( (unsigned __int64)(v70 + 8) > v64 )
              {
                goto LABEL_129;
              }
              v63 = (unsigned __int64)(v70 + 13);
              v72 = v70[2] & 0xF;
              v84 = v71;
              if ( (unsigned int)(unsigned __int8)v70[7] + 8 <= v71 )
              {
                v84 = (unsigned __int8)v70[7] + 8;
              }
              v64 = (unsigned __int64)&v70[v84];
              if ( v63 > v64 )
              {
                v73 = 0;
              }
              else
              {
                v73 = v70[12];
              }
              if ( (unsigned __int64)(v70 + 14) > v64 )
              {
                v74 = 0;
              }
              else
              {
                v74 = *(_BYTE *)v63;
              }
            }
            LOBYTE(v63) = 1;
LABEL_129:
            if ( (_BYTE)v63 )
            {
              v75 = 1;
            }
            goto LABEL_131;
          }
LABEL_135:
          v4 = v102;
          goto LABEL_136;
        }
        if ( *(char *)(v36 + v37 + 60) >= 0 )
        {
          if ( (*(_BYTE *)((v12 << 7) + *(_QWORD *)(a1 + 32) + 60) & 2) == 0 )
          {
LABEL_59:
            v40 = v100;
            goto LABEL_60;
          }
        }
        else if ( *(_QWORD *)(v33 + 8) == 0xFEDCBA9000000000uLL )
        {
          v51 = *(_QWORD *)(v33 + 24);
          v52 = *(_QWORD *)(v51 + 24);
          if ( v52 )
          {
            v53 = *(_QWORD *)(v4 + 128);
            v54 = *(_BYTE *)(v51 + 126) & 1;
            v55 = KfRaiseIrql(2u);
            LOBYTE(v56) = v54 ^ 1;
            (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(v53 + 1160) + 8LL) + 96LL))(
              *(_QWORD *)(v53 + 1160),
              v52,
              v56);
            if ( v55 < 2u )
            {
              KeLowerIrql(v55);
            }
            v12 = v106;
          }
          v27 = 0;
          if ( v100 < 0 )
          {
            v57 = 0LL;
          }
          else
          {
            v57 = *(unsigned int *)(v51 + 116);
          }
          *(_QWORD *)(v31 + 56) = v57;
          FreeNVMeSGLBufferContext(v4, (_IRP *)v51, 1);
          goto LABEL_59;
        }
      }
LABEL_137:
      ExpInterlockedPushEntrySList(
        (PSLIST_HEADER)(a1 + 64),
        (PSLIST_ENTRY)(*(_QWORD *)(a1 + 32) + ((unsigned __int64)v101 << 7)));
      v12 = v106;
      goto LABEL_138;
    }
    v25 = v97;
LABEL_144:
    ++v11;
    ++v12;
    v13 += 128LL;
    v101 = v11;
    v106 = v12;
    v109 = v13;
  }
  while ( v11 < v7 );
  if ( v25 )
  {
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
LABEL_147:
  for ( i = 0; i < *(_DWORD *)(a1 + 124); *(_WORD *)(*(_QWORD *)(a1 + 24) + 8 * v87 + 8) = -1 )
  {
    v87 = i++;
    v87 *= 2LL;
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v87) = 0LL;
  }
  *(_WORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  if ( !v98 && v6 != -1073740534 )
  {
    if ( (_BYTE)v3 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v4 + 948), 1u);
      NvmeControllerRestart(v4);
    }
  }
  *(_QWORD *)(a1 + 112) &= ~4uLL;
}
