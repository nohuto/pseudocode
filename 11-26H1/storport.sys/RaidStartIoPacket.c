/*
 * XREFs of RaidStartIoPacket
 * Callers:
 *     RaidUnitProcessBusyRequest
 *     RaidUnitSubmitRequest
 *     RaUnitFlushSrb
 *     RaUnitScsiIrp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetZoneIndexFromUnitAndLba
 *     McTemplateK0pd_EtwWriteTransfer
 *     McTemplateK0pduuuuup_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     McTemplateK0zquuujqx_EtwWriteTransfer
 *     memset_0
 *     PortSrbGetLbaFromCdb
 *     RaAllocateIoResource
 *     RaAttemptHighWaterMarkIncrease
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidAdapterRestartGateway
 *     RaidAllocatePool
 *     RaidInsertDeviceQueue
 *     RaidUnitCompleteIrpRequest
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaUnitRequestPowerUp
 *     StorIsIoGatewayPaused
 */

__int64 __fastcall RaidStartIoPacket(__int64 a1, __int64 a2, char a3)
{
  _BYTE *v3; // r14
  __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v7; // r13
  char v8; // cl
  int *v9; // rax
  int v10; // esi
  signed __int32 v11; // eax
  signed __int32 v12; // ebx
  char v13; // dl
  int v14; // eax
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  const wchar_t *v19; // rdi
  const wchar_t *v20; // rcx
  int v21; // eax
  _BYTE *v22; // r8
  unsigned int v23; // r9d
  unsigned int v24; // edx
  __int64 v25; // rcx
  unsigned __int64 v26; // r10
  __int64 v27; // r11
  int v28; // ecx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // r8
  signed __int32 v31; // r9d
  signed __int32 v32; // eax
  char v33; // al
  char v34; // al
  __int64 v35; // rdx
  __int64 v36; // rcx
  char v37; // al
  char v39; // cl
  unsigned __int8 *v41; // r8
  unsigned int v42; // edi
  unsigned int v43; // ebx
  __int64 v44; // rcx
  unsigned __int64 v45; // r9
  __int64 v46; // r11
  __int64 v47; // r10
  int v48; // ecx
  unsigned __int64 v49; // rcx
  unsigned int v50; // ebx
  unsigned __int64 v51; // r13
  unsigned __int64 v52; // rdi
  unsigned __int64 v53; // rax
  __int64 v54; // r9
  unsigned __int64 v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rdi
  char inserted; // bl
  _QWORD *v59; // r13
  __int64 v60; // rdi
  ULONG v61; // ecx
  __int64 v62; // rbx
  __int64 v63; // rdi
  int v64; // r9d
  unsigned int v65; // r8d
  __int64 v66; // rax
  int v67; // r12d
  PSLIST_ENTRY IoResource; // rbx
  unsigned int v69; // ecx
  void *v70; // rcx
  unsigned int v71; // eax
  __int64 v72; // rdi
  __int64 v73; // rdx
  __int64 v74; // rbx
  unsigned __int64 v75; // rcx
  _SLIST_HEADER *v76; // rdi
  _SLIST_HEADER *v77; // rsi
  _QWORD *v78; // rcx
  char v79; // r12
  int v80; // ecx
  __int64 v81; // r8
  __int64 v82; // r8
  __int64 v83; // rdx
  int v84; // ecx
  unsigned int v85; // eax
  unsigned int v86; // edx
  unsigned int v87; // ebx
  ULONG v88; // r8d
  PSLIST_ENTRY v89; // r15
  PSLIST_ENTRY v90; // r13
  __int64 v91; // rdi
  ULONG v92; // r12d
  __int64 v93; // rsi
  unsigned __int8 v94; // bl
  __int16 v95; // cx
  __int64 v96; // rax
  __int64 v97; // rsi
  ULONG v98; // r8d
  unsigned __int64 v99; // rcx
  __int64 v100; // rcx
  POHANDLE v101; // rcx
  __int64 v102; // rbx
  _BYTE *v103; // rdi
  __int64 v104; // rcx
  char v105; // al
  __int64 v106; // rax
  unsigned int v107; // ecx
  unsigned int v108; // eax
  PSLIST_ENTRY v109; // rax
  _BYTE *v110; // rdx
  unsigned int v111; // r11d
  unsigned int v112; // r10d
  __int64 v113; // rcx
  unsigned __int64 v114; // r8
  __int64 v115; // r9
  int v116; // ecx
  unsigned __int64 v117; // rcx
  _QWORD *v118; // rbx
  _DWORD *v119; // rax
  _DWORD *Pool; // rax
  int v121; // edi
  ULONGLONG v122; // rdx
  int v123; // ecx
  ULONG_PTR LbaFromCdb; // rax
  __int64 ZoneIndexFromUnitAndLba; // rdi
  __int64 v126; // r8
  char *v127; // rdx
  unsigned int v128; // r11d
  unsigned int v129; // r10d
  __int64 v130; // rcx
  unsigned __int64 v131; // r8
  __int64 v132; // r9
  int v133; // ecx
  unsigned __int64 v134; // rcx
  char v135; // cl
  unsigned __int64 v136; // r8
  __int64 v137; // rcx
  __int64 v138; // rbx
  unsigned int v139; // r10d
  __int64 v140; // r9
  __int64 v141; // rcx
  int v142; // ecx
  __int64 v143; // rdx
  char v144; // r12
  unsigned __int8 v145; // r8
  char v146; // r9
  char v147; // bl
  char v148; // r11
  unsigned __int8 *v149; // r10
  unsigned int v150; // esi
  char v151; // al
  int v152; // ecx
  __int64 v153; // rcx
  __int64 v154; // rax
  __int64 v155; // rdi
  __int64 v156; // rax
  __int64 **v157; // rcx
  __int64 *v158; // rax
  bool v159; // zf
  PSLIST_ENTRY v160; // r15
  __int64 v161; // rcx
  unsigned __int64 v162; // rdi
  __int64 v163; // r13
  int v164; // ecx
  int v165; // ecx
  unsigned __int64 v166; // rcx
  char v167; // al
  char v168; // r10
  char *v169; // r11
  unsigned int v170; // eax
  unsigned __int8 *v171; // r11
  unsigned int v172; // edi
  unsigned int i; // r10d
  __int64 v174; // rcx
  unsigned __int64 v175; // r8
  __int64 v176; // r9
  int v177; // ecx
  int v178; // ecx
  __int64 v179; // r11
  unsigned __int8 v180; // r8
  unsigned int v181; // r12d
  unsigned int j; // edi
  __int64 v183; // rcx
  unsigned __int64 v184; // r9
  __int64 v185; // r10
  int v186; // ecx
  int v187; // ecx
  unsigned __int8 v188; // al
  __int64 v189; // rax
  __int64 v190; // rax
  _QWORD *v191; // rcx
  __int64 v192; // rcx
  __int64 v193; // rax
  __int64 v194; // rax
  __int64 v195; // rcx
  __int64 v196; // rdx
  _IRP *v197; // rcx
  char v198; // [rsp+60h] [rbp-A0h]
  char v199; // [rsp+60h] [rbp-A0h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+68h] [rbp-98h] BYREF
  __int64 v202; // [rsp+70h] [rbp-90h]
  KIRQL v203; // [rsp+78h] [rbp-88h]
  __int64 v204; // [rsp+80h] [rbp-80h]
  int v205; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v206; // [rsp+8Ch] [rbp-74h]
  int v207; // [rsp+90h] [rbp-70h] BYREF
  __int64 v208; // [rsp+98h] [rbp-68h]
  __int64 v209; // [rsp+A0h] [rbp-60h]
  LARGE_INTEGER v210; // [rsp+A8h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v211; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v212; // [rsp+C8h] [rbp-38h] BYREF
  PSLIST_ENTRY v213; // [rsp+D8h] [rbp-28h]
  PSLIST_ENTRY v214; // [rsp+E0h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-18h] BYREF
  GUID Guid; // [rsp+100h] [rbp+0h] BYREF

  v3 = 0LL;
  ProcNumber = 0;
  v213 = 0LL;
  v4 = a2;
  LODWORD(v214) = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v212 = 0LL;
  v202 = a2;
  v206 = 0;
  v7 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)&Guid.Data1 = v7;
  v208 = v6;
  v209 = 0LL;
  v210.QuadPart = 0LL;
  v205 = 0;
  v207 = 0;
  if ( !*(_BYTE *)(a1 + 3368) )
  {
    goto LABEL_2;
  }
  v39 = *(_BYTE *)(v7 + 2);
  if ( v39 == 40 ? *(_DWORD *)(v7 + 20) : *(unsigned __int8 *)(v7 + 2) )
  {
    goto LABEL_2;
  }
  if ( v39 != 40 )
  {
    v41 = (unsigned __int8 *)(v7 + 72);
    goto LABEL_76;
  }
  v41 = 0LL;
  if ( !*(_DWORD *)(v7 + 20) )
  {
    v42 = *(_DWORD *)(v7 + 56);
    v43 = 0;
    if ( !v42 )
    {
LABEL_75:
      v4 = a2;
      goto LABEL_76;
    }
    while ( 1 )
    {
      v44 = *(unsigned int *)(v7 + 4LL * v43 + 120);
      if ( (unsigned int)v44 >= 0x80 )
      {
        v45 = *(unsigned int *)(v7 + 16);
        if ( (unsigned int)v44 < (unsigned int)v45 )
        {
          v46 = v44 + v7;
          v47 = (unsigned int)v44;
          v48 = *(_DWORD *)(v44 + v7);
          if ( v48 == 64 )
          {
            if ( v47 + 40 <= v45 )
            {
              if ( *(_BYTE *)(v46 + 10) )
              {
                v41 = (unsigned __int8 *)(v46 + 24);
              }
              goto LABEL_75;
            }
          }
          else
          {
            v84 = v48 - 65;
            if ( v84 )
            {
              if ( v84 == 1 && v47 + 40 <= v45 )
              {
                v4 = a2;
                if ( *(_DWORD *)(v46 + 12) )
                {
                  v41 = (unsigned __int8 *)(v46 + 32);
                }
                break;
              }
            }
            else if ( v47 + 56 <= v45 )
            {
              v4 = a2;
              if ( *(_BYTE *)(v46 + 10) )
              {
                v41 = (unsigned __int8 *)(v46 + 24);
              }
              break;
            }
          }
        }
      }
      if ( ++v43 >= v42 )
      {
        goto LABEL_75;
      }
    }
  }
LABEL_76:
  if ( v41
    && ((v49 = *v41, (_BYTE)v49 == 8)
     || (unsigned __int8)v49 <= 0x2Au && (v81 = 0x50000000400LL, _bittest64(&v81, v49))
     || (unsigned __int8)(v49 + 120) <= 0x22u && (v82 = 0x500000005LL, _bittest64(&v82, (unsigned int)(v49 + 120)))
     || (_BYTE)v49 == 37
     || (_BYTE)v49 == 0x9E
     || (_BYTE)v49 == 94
     || (_BYTE)v49 == 95) )
  {
    v198 = 1;
  }
  else
  {
LABEL_2:
    v198 = 0;
  }
  v8 = *(_BYTE *)(v7 + 2);
  if ( v8 == 40 )
  {
    v9 = (int *)(v7 + 24);
  }
  else
  {
    v9 = (int *)(v7 + 12);
  }
  v10 = *v9;
  if ( (*(_BYTE *)(a1 + 506) & 2) != 0 )
  {
    v21 = v8 == 40 ? *(_DWORD *)(v7 + 20) : *(unsigned __int8 *)(v7 + 2);
    if ( v21 != 32 && v21 != 19 )
    {
      if ( v21 )
      {
        goto LABEL_48;
      }
      if ( v8 != 40 )
      {
        v22 = (_BYTE *)(v7 + 72);
        goto LABEL_47;
      }
      v22 = 0LL;
      if ( !*(_DWORD *)(v7 + 20) )
      {
        v23 = *(_DWORD *)(v7 + 56);
        v24 = 0;
        if ( v23 )
        {
          while ( 1 )
          {
            v25 = *(unsigned int *)(v7 + 4LL * v24 + 120);
            if ( (unsigned int)v25 < 0x80 )
            {
              goto LABEL_44;
            }
            v26 = *(unsigned int *)(v7 + 16);
            if ( (unsigned int)v25 >= (unsigned int)v26 )
            {
              goto LABEL_44;
            }
            v27 = (unsigned int)v25;
            v28 = *(_DWORD *)(v25 + v7);
            if ( v28 == 64 )
            {
              break;
            }
            v80 = v28 - 65;
            if ( !v80 )
            {
              v29 = v27 + 56;
LABEL_43:
              if ( v29 <= v26 )
              {
                if ( *(_BYTE *)(v27 + v7 + 10) )
                {
                  v22 = (_BYTE *)(v27 + v7 + 24);
                }
                goto LABEL_47;
              }
              goto LABEL_44;
            }
            if ( v80 == 1 && v27 + 40 <= v26 )
            {
              if ( *(_DWORD *)(v27 + v7 + 12) )
              {
                v22 = (_BYTE *)(v27 + v7 + 32);
              }
              goto LABEL_47;
            }
LABEL_44:
            if ( ++v24 >= v23 )
            {
              goto LABEL_47;
            }
          }
          v29 = v27 + 40;
          goto LABEL_43;
        }
      }
LABEL_47:
      if ( !v22 || *v22 != 18 && *v22 != 0xA0 )
      {
LABEL_48:
        v30 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
        v31 = *(_DWORD *)(v30 + *(_QWORD *)(a1 + 40));
        while ( (v31 & 1) == 0 )
        {
          v32 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 40) + v30), v31 - 2, v31);
          v159 = v31 == v32;
          v31 = v32;
          if ( v159 )
          {
            goto LABEL_51;
          }
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1032), 0xFFFFFFFF) == 1 )
        {
          KeSetEvent((PRKEVENT)(a1 + 520), 0, 0);
        }
LABEL_51:
        v33 = *(_BYTE *)(v7 + 3);
        if ( *(_BYTE *)(v7 + 2) == 40 )
        {
          v34 = ((v33 >> 7) & 0x80) + 56;
        }
        else if ( v33 < 0 )
        {
          v34 = -72;
        }
        else
        {
          v34 = 56;
        }
        *(_BYTE *)(v7 + 3) = v34;
        v159 = StorEtwLoggingEnabled == 0;
        *(_BYTE *)(v4 + 141) = -84;
        *(_DWORD *)(v4 + 48) = -1073740534;
        if ( v159 )
        {
          goto LABEL_56;
        }
        Guid = 0LL;
        IoGetActivityIdIrp((PIRP)v4, &Guid);
        v36 = *(_QWORD *)(v4 + 184);
        v37 = *(_BYTE *)v36;
        if ( *(_BYTE *)v36 != 15 )
        {
          if ( v37 == 14 )
          {
            if ( (byte_1401784B2 & 8) != 0 )
            {
              McTemplateK0pd_EtwWriteTransfer(v36, &EventNonReadWriteRequestComplete, &Guid, v4, *(_DWORD *)(v4 + 48));
            }
          }
          else if ( v37 == 27 )
          {
            if ( *(_BYTE *)(v36 + 1) != 7 || *(_DWORD *)(v36 + 8) )
            {
              if ( (byte_1401784B2 & 0x20) != 0 )
              {
                McTemplateK0pd_EtwWriteTransfer(v36, &EventPnpRequestComplete, &Guid, v4, *(_DWORD *)(v4 + 48));
              }
            }
            else if ( (byte_1401784B2 & 0x40) != 0 )
            {
              v119 = *(_DWORD **)(v4 + 56);
              if ( v119 )
              {
                LODWORD(v3) = *v119;
              }
              McTemplateK0pqd_EtwWriteTransfer(v36, v35, &Guid, v4, (_DWORD)v3, *(_DWORD *)(v4 + 48));
            }
          }
          goto LABEL_56;
        }
        if ( byte_1401784B1 >= 0 )
        {
LABEL_56:
          IofCompleteRequest((PIRP)v4, 0);
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2232));
          return 1LL;
        }
        v143 = *(_QWORD *)(v36 + 8);
        LOBYTE(v4) = 0;
        v144 = 0;
        v205 = v4;
        v145 = 0;
        v146 = 0;
        v147 = 0;
        v148 = 0;
        if ( *(_BYTE *)(v143 + 2) == 40 )
        {
          v149 = 0LL;
          if ( *(_DWORD *)(v143 + 20) )
          {
            goto LABEL_418;
          }
          v150 = 0;
          v206 = *(_DWORD *)(v143 + 56);
          if ( !v206 )
          {
            goto LABEL_418;
          }
          while ( 1 )
          {
            v161 = *(unsigned int *)(v143 + 4LL * v150 + 120);
            if ( (unsigned int)v161 >= 0x80 )
            {
              v162 = *(unsigned int *)(v143 + 16);
              if ( (unsigned int)v161 < (unsigned int)v162 )
              {
                v163 = (unsigned int)v161;
                v164 = *(_DWORD *)(v143 + v161);
                if ( v164 == 64 )
                {
                  if ( v163 + 40 <= v162 )
                  {
                    if ( !*(_BYTE *)(v143 + v163 + 10) )
                    {
                      goto LABEL_385;
                    }
LABEL_384:
                    v149 = (unsigned __int8 *)(v143 + v163 + 24);
LABEL_385:
                    v3 = *(_BYTE **)(v143 + v163 + 16);
LABEL_386:
                    v144 = *(_BYTE *)(v143 + v163 + 8);
                    v145 = *(_BYTE *)(v143 + v163 + 9);
LABEL_387:
                    if ( v149 )
                    {
                      v166 = *v149;
                      LOBYTE(v4) = v205;
                      goto LABEL_395;
                    }
                    goto LABEL_418;
                  }
                }
                else
                {
                  v165 = v164 - 65;
                  if ( v165 )
                  {
                    if ( v165 == 1 && v163 + 40 <= v162 )
                    {
                      if ( *(_DWORD *)(v143 + v163 + 12) )
                      {
                        v149 = (unsigned __int8 *)(v143 + v163 + 32);
                      }
                      v3 = *(_BYTE **)(v143 + v163 + 24);
                      goto LABEL_386;
                    }
                  }
                  else if ( v163 + 56 <= v162 )
                  {
                    if ( *(_BYTE *)(v143 + v163 + 10) )
                    {
                      goto LABEL_384;
                    }
                    goto LABEL_385;
                  }
                }
              }
            }
            if ( ++v150 >= v206 )
            {
              goto LABEL_387;
            }
          }
        }
        v166 = *(unsigned __int8 *)(v143 + 72);
        v3 = *(_BYTE **)(v143 + 32);
        v145 = *(_BYTE *)(v143 + 11);
        v144 = *(_BYTE *)(v143 + 4);
        if ( *(_BYTE *)(v143 + 2) )
        {
          goto LABEL_418;
        }
LABEL_395:
        LOBYTE(v166) = v166 - 8;
        if ( (v166 & 0x5D) != 0 )
        {
LABEL_418:
          v4 = v202;
          goto LABEL_56;
        }
        if ( *(_BYTE *)(v143 + 3) == 1 || !v3 || !v145 )
        {
LABEL_414:
          if ( byte_1401784B1 >= 0 )
          {
            goto LABEL_418;
          }
          if ( !(_BYTE)v4 )
          {
            v148 = 0;
            v147 = 0;
            v146 = 0;
          }
          v4 = v202;
          McTemplateK0pduuuuup_EtwWriteTransfer(
            v166,
            v143,
            &Guid,
            v202,
            *(_DWORD *)(v202 + 48),
            *(_BYTE *)(v143 + 3),
            v144,
            v146,
            v147,
            v148,
            v202);
          goto LABEL_56;
        }
        v167 = *v3 & 0x7F;
        if ( v167 == 114 || v167 == 115 )
        {
          v166 = (unsigned __int64)&v3[v145];
          v168 = 0;
          if ( (unsigned __int64)(v3 + 8) > v166 )
          {
            goto LABEL_412;
          }
          v147 = v3[2];
          v146 = v3[1] & 0xF;
          v148 = v3[3];
        }
        else
        {
          v166 = (unsigned __int64)&v3[v145];
          v168 = 0;
          if ( (unsigned __int64)(v3 + 8) > v166 )
          {
            goto LABEL_412;
          }
          v169 = v3 + 13;
          v146 = v3[2] & 0xF;
          v170 = v145;
          if ( (unsigned int)(unsigned __int8)v3[7] + 8 <= v145 )
          {
            v170 = (unsigned __int8)v3[7] + 8;
          }
          v166 = (unsigned __int64)&v3[v170];
          if ( (unsigned __int64)v169 <= v166 )
          {
            v147 = v3[12];
          }
          if ( (unsigned __int64)(v3 + 14) > v166 )
          {
            v148 = 0;
          }
          else
          {
            v148 = *v169;
          }
        }
        v168 = 1;
LABEL_412:
        if ( v168 )
        {
          LOBYTE(v4) = 1;
        }
        goto LABEL_414;
      }
    }
  }
  KeGetCurrentProcessorNumberEx(&ProcNumber);
  if ( *(_BYTE *)(v7 + 2) == 40 )
  {
    *(_PROCESSOR_NUMBER *)(v7 + 96) = ProcNumber;
    v209 = v7;
  }
  else
  {
    if ( !*(_QWORD *)(v7 + 40) )
    {
      *(_QWORD *)(v7 + 40) = *(_QWORD *)(v7 + 56);
    }
    *(_PROCESSOR_NUMBER *)(v7 + 56) = ProcNumber;
  }
  v11 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 896), 0, 0);
  v159 = (*(_BYTE *)(a1 + 136) & 2) == 0;
  v204 = -1LL;
  v12 = v11;
  if ( v159 )
  {
    goto LABEL_9;
  }
  v16 = *(_QWORD *)(v4 + 184);
  if ( *(_BYTE *)v16 != 15 )
  {
    goto LABEL_9;
  }
  v17 = *(_QWORD *)(v16 + 8);
  if ( !v17 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
    v19 = *(const wchar_t **)(v18 + 48);
    if ( v19 )
    {
      v85 = *(unsigned __int16 *)(v18 + 40);
      if ( (_WORD)v85 )
      {
        v86 = v85 >> 1;
        while ( v86 )
        {
          v20 = &v19[--v86];
          if ( *v20 == 92 )
          {
            goto LABEL_24;
          }
        }
      }
    }
    v20 = 0LL;
LABEL_24:
    if ( v20 )
    {
      v19 = v20 + 1;
    }
    if ( MiniportBugActionPolicy == 1 )
    {
      if ( (byte_1401784B4 & 0x10) != 0 )
      {
        McTemplateK0zquuujqx_EtwWriteTransfer(
          MEMORY[0xA8],
          *(_DWORD *)(MEMORY[0xE0] + 104LL) >> 8,
          (const GUID *)0x2D8,
          v19,
          *(_DWORD *)(*(_QWORD *)(MEMORY[0xE0] + 24LL) + 56LL),
          *(_DWORD *)(MEMORY[0xE0] + 104LL),
          BYTE1(*(_DWORD *)(MEMORY[0xE0] + 104LL)),
          BYTE2(*(_DWORD *)(MEMORY[0xE0] + 104LL)),
          MEMORY[0xE0] + 2104LL,
          **(_BYTE **)(v202 + 184),
          MEMORY[0xA8]);
      }
    }
    else if ( MiniportBugActionPolicy == 2 )
    {
      KeBugCheckEx(0xF0u, 7uLL, (ULONG_PTR)v19, **(unsigned __int8 **)(v202 + 184), MEMORY[0xA8]);
    }
    ++*(_DWORD *)(a1 + 3484);
    goto LABEL_9;
  }
  v151 = *(_BYTE *)(v17 + 2);
  if ( v151 == 40 )
  {
    v152 = *(_DWORD *)(v17 + 20);
  }
  else
  {
    v152 = *(unsigned __int8 *)(v17 + 2);
  }
  if ( v152 )
  {
    goto LABEL_9;
  }
  if ( v151 != 40 )
  {
    v180 = *(_BYTE *)(v17 + 10);
    v171 = (unsigned __int8 *)(v17 + 72);
    goto LABEL_444;
  }
  v171 = 0LL;
  if ( !*(_DWORD *)(v17 + 20) )
  {
    v172 = *(_DWORD *)(v17 + 56);
    for ( i = 0; i < v172; ++i )
    {
      v174 = *(unsigned int *)(v17 + 4LL * i + 120);
      if ( (unsigned int)v174 >= 0x80 )
      {
        v175 = *(unsigned int *)(v17 + 16);
        if ( (unsigned int)v174 < (unsigned int)v175 )
        {
          v176 = (unsigned int)v174;
          v177 = *(_DWORD *)(v17 + v174);
          if ( v177 == 64 )
          {
            if ( v176 + 40 <= v175 )
            {
              if ( !*(_BYTE *)(v17 + v176 + 10) )
              {
                break;
              }
LABEL_434:
              v179 = v176 + 24;
LABEL_435:
              v171 = (unsigned __int8 *)(v17 + v179);
              break;
            }
          }
          else
          {
            v178 = v177 - 65;
            if ( v178 )
            {
              if ( v178 == 1 && v176 + 40 <= v175 )
              {
                if ( !*(_DWORD *)(v17 + v176 + 12) )
                {
                  break;
                }
                v179 = v176 + 32;
                goto LABEL_435;
              }
            }
            else if ( v176 + 56 <= v175 )
            {
              if ( !*(_BYTE *)(v17 + v176 + 10) )
              {
                break;
              }
              goto LABEL_434;
            }
          }
        }
      }
    }
  }
  v180 = 0;
  if ( !*(_DWORD *)(v17 + 20) )
  {
    v181 = *(_DWORD *)(v17 + 56);
    for ( j = 0; j < v181; ++j )
    {
      v183 = *(unsigned int *)(v17 + 4LL * j + 120);
      if ( (unsigned int)v183 >= 0x80 )
      {
        v184 = *(unsigned int *)(v17 + 16);
        if ( (unsigned int)v183 < (unsigned int)v184 )
        {
          v185 = (unsigned int)v183;
          v186 = *(_DWORD *)(v17 + v183);
          if ( v186 == 64 )
          {
            if ( v185 + 40 <= v184 )
            {
LABEL_461:
              v180 = *(_BYTE *)(v17 + v185 + 10);
              break;
            }
          }
          else
          {
            v187 = v186 - 65;
            if ( v187 )
            {
              if ( v187 == 1 && v185 + 40 <= v184 )
              {
                break;
              }
            }
            else if ( v185 + 56 <= v184 )
            {
              goto LABEL_461;
            }
          }
        }
      }
    }
  }
LABEL_444:
  if ( !v171 )
  {
    goto LABEL_9;
  }
  v188 = *v171;
  if ( *v171 != 10 && v188 != 42 && v188 != 0xAA && v188 != 0x8A )
  {
    goto LABEL_9;
  }
  if ( !*(_DWORD *)(a1 + 932) )
  {
    goto LABEL_9;
  }
  v189 = 24LL;
  if ( *(_BYTE *)(v17 + 2) != 40 )
  {
    v189 = 12LL;
  }
  if ( (*(_DWORD *)(v189 + v17) & 0x1000) == 0 || !*(_QWORD *)(a1 + 3440) )
  {
    goto LABEL_9;
  }
  LbaFromCdb = PortSrbGetLbaFromCdb(v171, v180);
  ZoneIndexFromUnitAndLba = (unsigned int)GetZoneIndexFromUnitAndLba(a1, LbaFromCdb);
  if ( RaidUpdateZoneIoReceiveWithStatus(a1 + 720, v202, v126) || v12 )
  {
    v13 = a3 | 0x20;
    a3 |= 0x20u;
    goto LABEL_10;
  }
  RtlInterlockedSetBitRun((PRTL_BITMAP)(a1 + 3448), ZoneIndexFromUnitAndLba, 1u);
  if ( (qword_140177448 & 0x1000) == 0 )
  {
    goto LABEL_9;
  }
  v159 = *(_BYTE *)(v7 + 2) == 40;
  v204 = 0LL;
  if ( !v159 )
  {
    v127 = (char *)(v7 + 72);
    goto LABEL_326;
  }
  v127 = 0LL;
  if ( *(_DWORD *)(v7 + 20) )
  {
    goto LABEL_326;
  }
  v128 = *(_DWORD *)(v7 + 56);
  v129 = 0;
  if ( !v128 )
  {
    goto LABEL_326;
  }
  while ( 1 )
  {
    v130 = *(unsigned int *)(v7 + 4LL * v129 + 120);
    if ( (unsigned int)v130 < 0x80 )
    {
      goto LABEL_322;
    }
    v131 = *(unsigned int *)(v7 + 16);
    if ( (unsigned int)v130 >= (unsigned int)v131 )
    {
      goto LABEL_322;
    }
    v132 = (unsigned int)v130;
    v133 = *(_DWORD *)(v130 + v7);
    if ( v133 == 64 )
    {
      v134 = v132 + 40;
      goto LABEL_321;
    }
    v142 = v133 - 65;
    if ( v142 )
    {
      break;
    }
    v134 = v132 + 56;
LABEL_321:
    if ( v134 <= v131 )
    {
      if ( *(_BYTE *)(v132 + v7 + 10) )
      {
        v127 = (char *)(v132 + v7 + 24);
      }
      goto LABEL_326;
    }
LABEL_322:
    if ( ++v129 >= v128 )
    {
      goto LABEL_326;
    }
  }
  if ( v142 != 1 || v132 + 40 > v131 )
  {
    goto LABEL_322;
  }
  if ( *(_DWORD *)(v132 + v7 + 12) )
  {
    v127 = (char *)(v132 + v7 + 32);
  }
LABEL_326:
  v135 = *v127;
  if ( *v127 == 8 || v135 == 10 )
  {
    v136 = (unsigned __int8)v127[3] | (((unsigned __int8)v127[2] | ((unsigned __int64)(v127[1] & 0x1F) << 8)) << 8);
  }
  else if ( ((v135 - 40) & 0xFD) != 0 && ((v135 + 88) & 0xFD) != 0 )
  {
    if ( ((v135 + 120) & 0xFD) != 0 )
    {
      v136 = -1LL;
    }
    else
    {
      HIBYTE(v204) = v127[2];
      BYTE6(v204) = v127[3];
      BYTE5(v204) = v127[4];
      BYTE4(v204) = v127[5];
      BYTE3(v204) = v127[6];
      BYTE2(v204) = v127[7];
      BYTE1(v204) = v127[8];
      LOBYTE(v204) = v127[9];
      v136 = v204;
    }
  }
  else
  {
    BYTE3(v204) = v127[2];
    BYTE2(v204) = v127[3];
    BYTE1(v204) = v127[4];
    LOBYTE(v204) = v127[5];
    v136 = v204;
  }
  v137 = *(_QWORD *)(a1 + 24);
  v138 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 3440) + ZoneIndexFromUnitAndLba);
  if ( v137 )
  {
    if ( *(_DWORD *)v137 != 1314275652 )
    {
      v139 = *(_DWORD *)(v137 + 4996);
      if ( v139 )
      {
        v140 = *(_QWORD *)(v137 + 5000);
        if ( v140 )
        {
          v141 = v140 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(v137 + 4992)) % v139);
          *(_DWORD *)v141 = 47;
          *(_QWORD *)(v141 + 24) = v138;
          *(_QWORD *)(v141 + 32) = 1LL;
          *(_QWORD *)(v141 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v141 + 8) = v136;
          *(_QWORD *)(v141 + 16) = ZoneIndexFromUnitAndLba;
        }
      }
    }
  }
LABEL_9:
  v13 = a3;
LABEL_10:
  v14 = *(unsigned __int8 *)(v7 + 2);
  if ( (_BYTE)v14 == 40 )
  {
    v14 = *(_DWORD *)(v7 + 20);
  }
  if ( v14 == 9 )
  {
    goto LABEL_13;
  }
  if ( v14 != 8 )
  {
    switch ( v14 )
    {
      case 0:
      case 2:
      case 7:
      case 18:
      case 19:
      case 23:
      case 32:
      case 36:
      case 37:
        goto LABEL_13;
      case 16:
        v106 = *(_QWORD *)(a1 + 24);
        if ( !v106 || *(_DWORD *)v106 != 1094997074 || (*(_BYTE *)(v106 + 604) & 0x10) == 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_13;
      default:
        goto LABEL_14;
    }
  }
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 467LL) )
  {
LABEL_13:
    if ( (v10 & 0x100800) != 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_181;
  }
LABEL_14:
  v15 = v208;
  a3 = v13 | 8;
  *(_QWORD *)(v208 + 16) = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
    && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
  {
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
    goto LABEL_189;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5024LL) )
  {
LABEL_181:
    if ( KeGetCurrentIrql() >= 2u || *(char *)(a1 + 504) < 0 || (*(_BYTE *)(a1 + 505) & 1) != 0 )
    {
      v102 = *(_QWORD *)(a1 + 24);
      v103 = (_BYTE *)(v102 + 108);
      v93 = *(_QWORD *)(v202 + 184);
      if ( *(_QWORD *)(v102 + 5024) )
      {
        if ( (*v103 & 1) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v102 + 5344));
          if ( (*v103 & 2) != 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v102 + 5352));
          }
        }
        PoFxActivateComponent(**(POHANDLE **)(v102 + 5024), 0, 2u);
        v94 = 2;
      }
      else
      {
        v94 = 0;
      }
      if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
        && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
      {
        if ( (*v103 & 1) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
          if ( (*v103 & 2) != 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2176));
          }
        }
        v104 = *(_QWORD *)(a1 + 1872);
        if ( (*(_DWORD *)(v104 + 148) & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v104 + 144));
          v104 = *(_QWORD *)(a1 + 1872);
        }
        PoFxActivateComponent(*(POHANDLE *)v104, 0, 2u);
        v94 |= 1u;
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
      }
    }
    else
    {
      v91 = *(_QWORD *)(a1 + 24);
      v92 = 5;
      v93 = *(_QWORD *)(v202 + 184);
      if ( *(_QWORD *)(v91 + 5024) )
      {
        if ( (*(_BYTE *)(v91 + 108) & 1) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(v91 + 5344));
          if ( (*(_BYTE *)(v91 + 108) & 2) != 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(v91 + 5352));
          }
        }
        v98 = 5;
        if ( !*(_DWORD *)(v91 + 92) )
        {
          v98 = 1;
        }
        PoFxActivateComponent(**(POHANDLE **)(v91 + 5024), 0, v98);
        v94 = 2;
      }
      else
      {
        v94 = 0;
      }
      if ( (*(_DWORD *)(a1 + 504) & 0x8000) != 0
        && ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864)) )
      {
        if ( (*(_BYTE *)(v91 + 108) & 1) != 0 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2168));
          if ( (*(_BYTE *)(v91 + 108) & 2) != 0 )
          {
            _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2176));
          }
        }
        v100 = *(_QWORD *)(a1 + 1872);
        if ( (*(_DWORD *)(v100 + 148) & 1) != 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v100 + 144));
          v100 = *(_QWORD *)(a1 + 1872);
        }
        v101 = *(POHANDLE *)v100;
        if ( !*(_DWORD *)(a1 + 1036) )
        {
          v92 = 1;
        }
        PoFxActivateComponent(v101, 0, v92);
        v94 |= 1u;
        ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 1864));
      }
    }
    v15 = v208;
    *(_QWORD *)(v93 + 16) = v94;
  }
LABEL_189:
  if ( v198 )
  {
    v118 = 0LL;
    if ( *(_DWORD *)(a1 + 3392) != -1 || *(_DWORD *)(a1 + 3376) != -1 || *(_DWORD *)(a1 + 3380) )
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x54436152u, *(void **)(a1 + 8));
      v118 = Pool;
      if ( Pool )
      {
        *Pool = 300819165;
        v121 = *(_DWORD *)(a1 + 3392);
        if ( v121 == -1 )
        {
          v122 = -1LL;
        }
        else
        {
          v122 = KeQueryUnbiasedInterruptTime() + (unsigned int)(5000000 * v121);
        }
        v190 = v202;
        a3 |= 0x10u;
        v15 = v208;
        v118[1] = v122;
        v118[5] = v190;
        v118[6] = a1;
      }
    }
    if ( *(_BYTE *)(v7 + 2) == 40 )
    {
      v209 = v7;
      if ( v118 )
      {
        v118[2] = *(_QWORD *)(v7 + 96);
        *(_QWORD *)(v7 + 96) = v118;
      }
      *(_DWORD *)(v7 + 40) = *(_DWORD *)(a1 + 3384);
    }
    else
    {
      if ( v118 )
      {
        v118[2] = *(_QWORD *)(v7 + 48);
        *(_QWORD *)(v7 + 48) = v118;
      }
      *(_DWORD *)(v7 + 20) = *(_DWORD *)(a1 + 3384);
    }
  }
  v203 = KfRaiseIrql(2u);
  v95 = *(_WORD *)(*(_QWORD *)(a1 + 24) + 4724LL) & 1;
  if ( !FeatureFixKcsanRacyAccessV2 )
  {
    if ( v95 )
    {
      if ( ProcNumber.Group < (unsigned int)g_RaidPerfRedirectGroupCount
        && (unsigned int)ProcNumber.Number < *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group) )
      {
        v99 = (unsigned __int64)((ProcNumber.Group << 6) + (unsigned int)ProcNumber.Number) << 7;
        if ( !*(_DWORD *)((char *)g_RaidPerProcessorState + v99 + 96) )
        {
          _InterlockedExchange((volatile __int32 *)((char *)g_RaidPerProcessorState + v99 + 96), 2);
          v199 = 1;
          goto LABEL_193;
        }
      }
    }
LABEL_192:
    v199 = 0;
    goto LABEL_193;
  }
  if ( !v95
    || ProcNumber.Group >= (unsigned int)g_RaidPerfRedirectGroupCount
    || (unsigned int)ProcNumber.Number >= *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group)
    || *((_DWORD *)g_RaidPerProcessorState
       + 32 * (unsigned __int64)((ProcNumber.Group << 6) + (unsigned int)ProcNumber.Number)
       + 24) )
  {
    goto LABEL_192;
  }
  v199 = 1;
  _InterlockedExchange(
    (volatile __int32 *)g_RaidPerProcessorState
  + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
  + 24,
    2);
LABEL_193:
  v56 = v202;
  v79 = 0;
  *(_BYTE *)(v202 + 141) = -87;
  *(_QWORD *)(v15 + 32) = a1;
  v96 = *(_QWORD *)(a1 + 24);
  if ( v96 )
  {
    v97 = *(_QWORD *)(a1 + 560);
    if ( v97 )
    {
      if ( *(_QWORD *)(v96 + 4960) )
      {
        v50 = 0;
        memset(&LockHandle, 0, sizeof(LockHandle));
        if ( *(_DWORD *)(v97 + 8) )
        {
          v51 = -1LL;
          do
          {
            v52 = (unsigned __int64)v50 << 6;
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v52 + v97 + 104), &LockHandle);
            v53 = v52 + v97 + 64;
            if ( *(_QWORD *)v53 != v53 && *(_QWORD *)(*(_QWORD *)v53 + 40LL) < v51 )
            {
              v51 = *(_QWORD *)(*(_QWORD *)v53 + 40LL);
            }
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            ++v50;
          }
          while ( v50 < *(_DWORD *)(v97 + 8) );
          v55 = v51 - 1;
          v204 = v51;
          v7 = *(_QWORD *)&Guid.Data1;
          if ( v55 <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            v79 = KeQueryUnbiasedInterruptTime() - v204 > *(_QWORD *)(*(_QWORD *)(a1 + 24) + 4960LL);
          }
        }
      }
    }
    v56 = v202;
  }
  if ( *(_BYTE *)(v7 + 2) == 40 )
  {
    v57 = v7;
    *(_DWORD *)(v7 + 4) = 0;
    *(_DWORD *)(v7 + 28) = 0;
  }
  else
  {
    v57 = v209;
  }
  inserted = RaidInsertDeviceQueue(a1 + 720, v56, a3, v54, v79, &v210, &v205, &v207);
  if ( !inserted )
  {
    goto LABEL_91;
  }
  if ( v79 )
  {
    ++*(_QWORD *)(a1 + 2096);
  }
  if ( *(_BYTE *)(v7 + 2) != 40 )
  {
    goto LABEL_143;
  }
  *(_DWORD *)(v57 + 4) = v210.LowPart;
  *(_DWORD *)(v57 + 28) = v210.HighPart;
  if ( !*(_DWORD *)(a1 + 2372) )
  {
    goto LABEL_143;
  }
  if ( *(_BYTE *)(v57 + 2) != 40 )
  {
    v110 = (_BYTE *)(v57 + 72);
    goto LABEL_273;
  }
  v110 = 0LL;
  if ( *(_DWORD *)(v57 + 20) )
  {
    goto LABEL_273;
  }
  v111 = *(_DWORD *)(v57 + 56);
  v112 = 0;
  if ( !v111 )
  {
    goto LABEL_273;
  }
  while ( 2 )
  {
    v113 = *(unsigned int *)(v57 + 4LL * v112 + 120);
    if ( (unsigned int)v113 < 0x80 )
    {
      goto LABEL_268;
    }
    v114 = *(unsigned int *)(v57 + 16);
    if ( (unsigned int)v113 >= (unsigned int)v114 )
    {
      goto LABEL_268;
    }
    v115 = (unsigned int)v113;
    v116 = *(_DWORD *)(v113 + v57);
    if ( v116 == 64 )
    {
      v117 = v115 + 40;
LABEL_267:
      if ( v117 <= v114 )
      {
        if ( *(_BYTE *)(v115 + v57 + 10) )
        {
          v110 = (_BYTE *)(v115 + v57 + 24);
        }
        goto LABEL_273;
      }
      goto LABEL_268;
    }
    v123 = v116 - 65;
    if ( !v123 )
    {
      v117 = v115 + 56;
      goto LABEL_267;
    }
    if ( v123 != 1 || v115 + 40 > v114 )
    {
LABEL_268:
      if ( ++v112 >= v111 )
      {
        goto LABEL_273;
      }
      continue;
    }
    break;
  }
  if ( *(_DWORD *)(v115 + v57 + 12) )
  {
    v110 = (_BYTE *)(v115 + v57 + 32);
  }
LABEL_273:
  if ( v110 && !*(_DWORD *)(v57 + 20) && (((*v110 - 8) & 0x5D) == 0 || *v110 == 66 || *v110 == 53 || *v110 == 0x91) )
  {
    *(_DWORD *)(v57 + 48) = v207;
  }
LABEL_143:
  switch ( v205 )
  {
    case 1:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2328));
      break;
    case 4:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2336));
      break;
    case 5:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2344));
      break;
    case 6:
      _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2352));
      break;
  }
LABEL_91:
  if ( (a3 & 8) == 0 && *(_BYTE *)(a1 + 759) )
  {
    v105 = FeatureFixKcsanRacyAccessV2 ? (*(_DWORD *)(a1 + 504) & 0x8000) != 0 : *(_BYTE *)(a1 + 505) >> 7;
    if ( !v105 && (*(_DWORD *)(a1 + 512) & 0x70) == 0 )
    {
      RaUnitRequestPowerUp(a1);
    }
  }
  if ( inserted )
  {
    goto LABEL_106;
  }
  *(_BYTE *)(v56 + 141) = -88;
  v59 = (_QWORD *)(v56 + 120);
  v60 = *(_QWORD *)(a1 + 728);
  memset(&v211, 0, sizeof(v211));
  v61 = 0;
  v62 = *(_QWORD *)(v60 + 48);
  if ( *(_DWORD *)(v62 + 1032) > 1u )
  {
    v87 = *(_DWORD *)(v62 + 1040);
    v61 = KeGetCurrentProcessorNumberEx(0LL) / v87;
    v88 = *(_DWORD *)(*(_QWORD *)(v60 + 48) + 1032LL);
    if ( v61 >= v88 )
    {
      v61 %= v88;
    }
  }
  v63 = 320LL * v61 + v60;
  if ( v63 && *(_DWORD *)(*(_QWORD *)(v63 + 48) + 1052LL) || *(_DWORD *)(v63 + 40) )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v211);
    if ( !StorIsIoGatewayPaused(v63) && !*(_DWORD *)(v63 + 40) )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
      goto LABEL_97;
    }
    v78 = *(_QWORD **)(v63 + 16);
    if ( *v78 != v63 + 8 )
    {
      goto LABEL_126;
    }
    v159 = FeatureFixKcsanRacyAccessV2 == 0;
    *v59 = v63 + 8;
    *(_QWORD *)(v56 + 128) = v78;
    *v78 = v59;
    *(_QWORD *)(v63 + 16) = v59;
    if ( v159 )
    {
      ++*(_DWORD *)(v63 + 24);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v63 + 24));
    }
    if ( (*(_BYTE *)(v56 + 142) & 0x20) != 0 )
    {
      v153 = *(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL);
      v154 = 96LL;
      if ( *(_BYTE *)(v153 + 2) != 40 )
      {
        v154 = 48LL;
      }
      v155 = v63 + 264;
      v156 = *(_QWORD *)(v154 + v153);
      v157 = *(__int64 ***)(v155 + 8);
      v158 = (__int64 *)(v156 + 24);
      if ( *v157 != (__int64 *)v155 )
      {
        goto LABEL_126;
      }
LABEL_477:
      *v158 = v155;
      v158[1] = (__int64)v157;
      *v157 = v158;
      *(_QWORD *)(v155 + 8) = v158;
    }
    goto LABEL_157;
  }
LABEL_97:
  v64 = *(_DWORD *)(v63 + 128);
  if ( !v64 )
  {
    IoResource = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v63 + 64));
    goto LABEL_100;
  }
  v65 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v63 + 152) + 64LL) + 1040LL);
  v66 = v64 * (HIDWORD(KeGetPcr()[1].LockArray) % v65) / v65;
  v67 = v66;
  IoResource = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v63 + 64) + 8 * v66));
  if ( IoResource )
  {
    goto LABEL_99;
  }
  v107 = *(_DWORD *)(v63 + 128);
  v108 = 1;
  v205 = 1;
  if ( v107 <= 1 )
  {
LABEL_100:
    if ( !IoResource )
    {
      goto LABEL_256;
    }
    goto LABEL_101;
  }
  do
  {
    if ( IoResource )
    {
      goto LABEL_99;
    }
    v109 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(*(_QWORD *)(v63 + 64) + 8LL * ((v67 + v108) % v107)));
    v107 = *(_DWORD *)(v63 + 128);
    IoResource = v109;
    v108 = v205 + 1;
    v205 = v108;
  }
  while ( v108 < v107 );
  if ( IoResource )
  {
LABEL_99:
    LODWORD(IoResource->Next) = v67;
    goto LABEL_100;
  }
LABEL_256:
  if ( *(_DWORD *)(v63 + 136) < *(_DWORD *)(v63 + 144) )
  {
    RaAttemptHighWaterMarkIncrease((unsigned int *)v63);
    IoResource = RaAllocateIoResource(v63 + 64);
    if ( IoResource )
    {
LABEL_101:
      v69 = *(_DWORD *)(v63 + 36);
      if ( _InterlockedIncrement((volatile signed __int32 *)(v63 + 192)) >= v69 )
      {
        *(_DWORD *)(v63 + 36) = *(_DWORD *)(v63 + 192);
      }
      v213 = IoResource + 3;
      v214 = IoResource + 59;
      *((_QWORD *)&v212 + 1) = IoResource + 75;
      v70 = (void *)*((_QWORD *)&IoResource[50].Next + 1);
      v71 = *((_DWORD *)&IoResource[49].Next + 2);
      LOBYTE(IoResource[4].Next) &= 0x9Cu;
      v72 = *((_QWORD *)&IoResource[52].Next + 1);
      LODWORD(IoResource[3].Next) = 523124044;
      *((_QWORD *)&IoResource[3].Next + 1) = 0LL;
      WORD2(IoResource[4].Next) = -1;
      BYTE6(IoResource[4].Next) = -1;
      *((_DWORD *)&IoResource[4].Next + 2) = 0;
      *((_QWORD *)&IoResource[9].Next + 1) = 0LL;
      IoResource[10].Next = 0LL;
      *((_QWORD *)&IoResource[11].Next + 1) = 0LL;
      *((_QWORD *)&IoResource[12].Next + 1) = 0LL;
      IoResource[12].Next = 0LL;
      IoResource[15].Next = 0LL;
      IoResource[13].Next = 0LL;
      *((_QWORD *)&IoResource[13].Next + 1) = 0LL;
      *((_QWORD *)&IoResource[16].Next + 1) = 0LL;
      IoResource[17].Next = 0LL;
      *((_QWORD *)&IoResource[10].Next + 1) = 0LL;
      *((_QWORD *)&IoResource[46].Next + 1) = 0LL;
      IoResource[47].Next = 0LL;
      *((_QWORD *)&IoResource[47].Next + 1) = 0LL;
      IoResource[48].Next = 0LL;
      *((_DWORD *)&IoResource[49].Next + 2) = v71;
      *((_QWORD *)&IoResource[50].Next + 1) = v70;
      if ( v70 )
      {
        memset_0(v70, 0, v71);
      }
      LOBYTE(IoResource[4].Next) &= ~0x80u;
      BYTE1(IoResource[4].Next) &= 0x70u;
      v73 = v202;
      IoResource[51].Next = 0LL;
      *((_DWORD *)&IoResource[49].Next + 3) = 0;
      *((_DWORD *)&IoResource[51].Next + 2) = 0;
      *((_QWORD *)&IoResource[52].Next + 1) = v72;
      *((_WORD *)&IoResource[51].Next + 6) = -1;
      IoResource[52].Next = 0LL;
      LODWORD(IoResource[53].Next) = -1;
      *((_DWORD *)&IoResource[53].Next + 2) = 0;
      LODWORD(IoResource[54].Next) = 0;
      *((_QWORD *)&IoResource[54].Next + 1) = 0LL;
      IoResource[55] = 0LL;
      IoResource[56].Next = 0LL;
      *((_QWORD *)&IoResource[56].Next + 1) = 0LL;
      IoResource[57].Next = 0LL;
      *((_QWORD *)&IoResource[57].Next + 1) = 0LL;
      LODWORD(IoResource[58].Next) = -1;
      (*(void (__fastcall **)(_QWORD, __int64, __int128 *, _QWORD))(a1 + 712))(*(_QWORD *)(a1 + 704), v73, &v212, 0LL);
      v206 = 1;
      goto LABEL_106;
    }
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v63, &v211);
  v191 = *(_QWORD **)(v63 + 16);
  if ( *v191 != v63 + 8 )
  {
    goto LABEL_126;
  }
  v159 = FeatureFixKcsanRacyAccessV2 == 0;
  *v59 = v63 + 8;
  *(_QWORD *)(v56 + 128) = v191;
  *v191 = v59;
  *(_QWORD *)(v63 + 16) = v59;
  if ( v159 )
  {
    ++*(_DWORD *)(v63 + 24);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v63 + 24));
  }
  *(_DWORD *)(v63 + 40) = 1699901262;
  if ( (*(_BYTE *)(v56 + 142) & 0x20) != 0 )
  {
    v192 = *(_QWORD *)(*(_QWORD *)(v202 + 184) + 8LL);
    v193 = 96LL;
    if ( *(_BYTE *)(v192 + 2) != 40 )
    {
      v193 = 48LL;
    }
    v155 = v63 + 264;
    v194 = *(_QWORD *)(v193 + v192);
    v157 = *(__int64 ***)(v155 + 8);
    v158 = (__int64 *)(v194 + 24);
    if ( *v157 == (__int64 *)v155 )
    {
      goto LABEL_477;
    }
LABEL_126:
    __fastfail(3u);
  }
LABEL_157:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v211);
  v83 = *(_QWORD *)(a1 + 728);
  if ( (*(_BYTE *)(*(_QWORD *)(v83 + 48) + 112LL) & 4) != 0 )
  {
    if ( FeatureFixKcsanRacyAccessV2 )
    {
      if ( *(_DWORD *)(v83 + 40) == 1699901262 && *(_DWORD *)(v83 + 24) )
      {
        v159 = *(_DWORD *)(v83 + 192) == 0;
LABEL_478:
        if ( v159 )
        {
          v195 = *(_QWORD *)(a1 + 728);
          *(_DWORD *)(v83 + 40) = 0;
          RaidAdapterRestartGateway(v195);
        }
      }
    }
    else if ( *(_DWORD *)(v83 + 40) == 1699901262 && *(_DWORD *)(v83 + 24) )
    {
      v159 = *(_DWORD *)(v83 + 192) == 0;
      goto LABEL_478;
    }
  }
LABEL_106:
  if ( v199 == 1 )
  {
    v74 = *(_QWORD *)(a1 + 24);
    if ( (*(_BYTE *)(v74 + 4724) & 1) != 0
      && ProcNumber.Group < (unsigned int)g_RaidPerfRedirectGroupCount
      && (unsigned int)ProcNumber.Number < *((_DWORD *)g_RaidDPCRedirectionProcessors + ProcNumber.Group) )
    {
      v75 = (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)) << 7;
      v76 = (_SLIST_HEADER *)((char *)g_RaidPerProcessorState + v75 + 64);
      v77 = (_SLIST_HEADER *)((char *)g_RaidPerProcessorState + v75 + 80);
      _InterlockedExchange((volatile __int32 *)((char *)g_RaidPerProcessorState + v75 + 96), 1);
      if ( FirstEntrySList(v76) )
      {
        v89 = ExpInterlockedFlushSList(v76);
        while ( v89 )
        {
          v159 = (BYTE1(v89[-1].Next) & 1) == 0;
          v90 = v89 - 2;
          v89 = v89->Next;
          if ( !v159 )
          {
            RaidAdapterPoFxIdleComponentFromMiniport(*((_QWORD *)&v90[13].Next + 1), *((_DWORD *)&v90[46].Next + 3));
            BYTE1(v90[1].Next) &= ~1u;
          }
          ((void (__fastcall *)(PSLIST_ENTRY))v90[41].Next)(v90);
        }
      }
      if ( FirstEntrySList(v77) )
      {
        v160 = ExpInterlockedFlushSList(v77);
        while ( v160 )
        {
          v196 = *((_QWORD *)&v160[3].Next + 1);
          v197 = (_IRP *)&v160[-8];
          v160 = v160->Next;
          RaidUnitCompleteIrpRequest(v197, *(_DWORD *)(v196 + 24));
        }
      }
      _InterlockedExchange(
        (volatile __int32 *)g_RaidPerProcessorState
      + 32 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6))
      + 24,
        0);
      if ( FeatureFixDpcRedirectionIoLoss && (FirstEntrySList(v76) || FirstEntrySList(v77)) )
      {
        KeInsertQueueDpc(
          (PRKDPC)g_RaidPerProcessorState + 2 * (unsigned __int64)(ProcNumber.Number + (ProcNumber.Group << 6)),
          *(PVOID *)(v74 + 8),
          0LL);
      }
    }
  }
  KeLowerIrql(v203);
  return v206;
}
