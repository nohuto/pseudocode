/*
 * XREFs of InitializeRestartState @ 0x1C011F094
 * Callers:
 *     NtfsRestartVolume @ 0x1C011ECF8 (NtfsRestartVolume.c)
 * Callees:
 *     InitializeNewTable @ 0x1C00141B4 (InitializeNewTable.c)
 *     NtfsLinkRestartTable @ 0x1C0014268 (NtfsLinkRestartTable.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001C23C (NtfsFreeRestartTableIndex.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001C6E0 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C00924A4 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C00925A4 (LfsReadLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0092EA0 (NtfsCheckLogRecord.c)
 *     NtfsInitializeRestartTable @ 0x1C00DC250 (NtfsInitializeRestartTable.c)
 *     LfsQueryLogFileInformation @ 0x1C00F2BC0 (LfsQueryLogFileInformation.c)
 *     NtfsGetNextRestartTable @ 0x1C00FA018 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00FA054 (NtfsGetFirstRestartTable.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FA324 (NtfsAddOpenAttributeForScb.c)
 *     NtfsFreeRestartTable @ 0x1C00FE1CC (NtfsFreeRestartTable.c)
 *     LfsReadRestartArea @ 0x1C012204C (LfsReadRestartArea.c)
 *     NtfsUpdateOatVersion @ 0x1C012E404 (NtfsUpdateOatVersion.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     ReadRestartTable @ 0x1C0196D10 (ReadRestartTable.c)
 */

void __fastcall InitializeRestartState(
        __int64 a1,
        __int64 a2,
        __int64 Resource,
        _QWORD *a4,
        LARGE_INTEGER *a5,
        __int64 a6)
{
  unsigned int *PoolWithTag; // r12
  int v10; // eax
  int v11; // ecx
  void *v12; // rax
  _BYTE *RestartTable; // r13
  unsigned int v14; // ebx
  PVOID v15; // rax
  unsigned __int16 *v16; // r13
  _DWORD *i; // rbx
  unsigned int RestartTableIndex; // eax
  unsigned __int16 *v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // ebx
  PVOID v23; // rax
  _DWORD *j; // r13
  _DWORD *NextRestartTable; // rbx
  __int64 v26; // rax
  unsigned __int16 *v27; // rcx
  unsigned int v28; // eax
  unsigned __int16 *v29; // rbx
  unsigned __int16 v30; // dx
  int v31; // r8d
  __int64 v32; // rdx
  unsigned __int16 *v33; // rdi
  unsigned int v34; // ebx
  PVOID v35; // rax
  size_t v36; // rdi
  _QWORD *v37; // rbx
  _DWORD *v38; // rbx
  _QWORD *v39; // rdi
  unsigned int v40; // eax
  unsigned __int16 *v41; // rdx
  __int64 v42; // r8
  _QWORD *v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 *v45; // rcx
  unsigned int v46; // ecx
  _QWORD *v47; // rbx
  _DWORD *FirstRestartTable; // rbx
  _QWORD *v49; // rdi
  _QWORD *v50; // rcx
  unsigned __int16 *v51; // rcx
  unsigned int v52; // ecx
  unsigned int v53; // r10d
  _WORD *v54; // r11
  unsigned __int16 v55; // r9
  ULONG v56; // r10d
  __int64 v57; // r11
  __int64 v58; // rdi
  unsigned __int16 *v59; // r8
  __int16 v60; // bx
  __int64 v61; // rdx
  unsigned __int16 *v62; // r9
  __int16 v63; // bx
  unsigned int v64; // r8d
  unsigned __int64 v65; // rcx
  int v66; // [rsp+28h] [rbp-480h]
  char v67; // [rsp+41h] [rbp-467h] BYREF
  char v68; // [rsp+42h] [rbp-466h]
  char v69; // [rsp+43h] [rbp-465h]
  char v70; // [rsp+44h] [rbp-464h]
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-460h] BYREF
  void *Src; // [rsp+50h] [rbp-458h] BYREF
  _QWORD *v73; // [rsp+58h] [rbp-450h]
  _DWORD *v74; // [rsp+60h] [rbp-448h] BYREF
  ULONG pulResult[2]; // [rsp+68h] [rbp-440h] BYREF
  __int64 v76; // [rsp+70h] [rbp-438h]
  __int64 v77; // [rsp+78h] [rbp-430h]
  unsigned int v78; // [rsp+80h] [rbp-428h]
  _BYTE *v79; // [rsp+88h] [rbp-420h]
  _DWORD *v80; // [rsp+90h] [rbp-418h]
  _WORD *v81; // [rsp+98h] [rbp-410h]
  __int64 v82; // [rsp+A0h] [rbp-408h]
  _DWORD *v83; // [rsp+B0h] [rbp-3F8h]
  unsigned __int16 *v84[22]; // [rsp+C0h] [rbp-3E8h] BYREF
  _BYTE v85[208]; // [rsp+170h] [rbp-338h] BYREF
  __int64 v86; // [rsp+240h] [rbp-268h]
  _BYTE v87[208]; // [rsp+250h] [rbp-258h] BYREF
  unsigned __int16 *v88; // [rsp+320h] [rbp-188h]
  char v89[32]; // [rsp+330h] [rbp-178h] BYREF
  __int64 v90; // [rsp+350h] [rbp-158h]
  __int64 v91; // [rsp+368h] [rbp-140h]
  _BYTE P[224]; // [rsp+380h] [rbp-128h] BYREF

  v77 = (__int64)a4;
  v76 = a2;
  v82 = Resource;
  *(_QWORD *)pulResult = a6;
  memset(v84, 0, 88);
  Src = 0LL;
  v73 = 0LL;
  LODWORD(NumberOfBytes) = 224;
  LODWORD(v74) = 80;
  v67 = 0;
  v70 = 0;
  v69 = 0;
  v68 = 0;
  *a4 = 0LL;
  *a5 = NtfsLarge0;
  NtfsInitializeRestartTable(
    8 * *(_DWORD *)(a2 + 388) + 32,
    0x20u,
    *(_DWORD *)(a2 + 4836) >= 2u,
    0,
    (PERESOURCE)Resource);
  PoolWithTag = (unsigned int *)P;
  v79 = P;
  if ( !NtfsDisableRestart
    && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0
    && (unsigned int)LfsReadRestartArea(
                       *(_QWORD *)(a2 + 216),
                       (unsigned int)&NumberOfBytes,
                       (unsigned int)P,
                       (unsigned int)&v67,
                       (__int64)&Src,
                       a1 + 416) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 0x5246744Eu);
    v79 = PoolWithTag;
    LfsReadRestartArea(
      *(_QWORD *)(a2 + 216),
      (unsigned int)&NumberOfBytes,
      (_DWORD)PoolWithTag,
      (unsigned int)&v67,
      (__int64)&Src,
      a1 + 416);
  }
  LfsQueryLogFileInformation(*(_QWORD *)(a2 + 216), (__int64)v89, &v74);
  *(_QWORD *)(a2 + 1320) = v90;
  *(_QWORD *)(a2 + 1328) = v91;
  if ( v67 )
  {
    v74 = (_DWORD *)*((_QWORD *)PoolWithTag + 8);
    NumberOfBytes = *((_QWORD *)PoolWithTag + 11);
    goto LABEL_23;
  }
  if ( !(_DWORD)NumberOfBytes || NtfsDisableRestart || (*(_DWORD *)(a2 + 4) & 0x20000000) != 0 )
  {
LABEL_23:
    memset(PoolWithTag, 0, 0x70uLL);
    if ( v67 )
    {
      *((_QWORD *)PoolWithTag + 8) = v74;
      *((_QWORD *)PoolWithTag + 11) = NumberOfBytes;
    }
    goto LABEL_25;
  }
  v10 = *PoolWithTag;
  if ( *PoolWithTag > 2 || !v10 && PoolWithTag[1] )
  {
    **(_BYTE **)pulResult = 1;
    memset(PoolWithTag, 0, 0x70uLL);
    Src = 0LL;
    goto LABEL_25;
  }
  v11 = *(_DWORD *)(a2 + 4836);
  if ( v10 != v11 )
  {
    if ( v10 == 2 )
    {
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v85);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
      *(_QWORD *)(a2 + 1280) = v86;
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(a2 + 1048));
      NtfsLinkRestartTable(1, *(unsigned __int16 **)(Resource + 208));
    }
    else if ( v11 == 2 )
    {
      InitializeNewTable(0x28u, 5u, 0, (__int64)v85);
      ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
      *(_QWORD *)(a2 + 1280) = v86;
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(a2 + 1048));
      NtfsLinkRestartTable(0, *(unsigned __int16 **)(Resource + 208));
    }
    NtfsUpdateOatVersion(a2, *PoolWithTag);
  }
  if ( (_DWORD)NumberOfBytes == 64 )
  {
    *((_QWORD *)PoolWithTag + 8) = 0LL;
    *((_QWORD *)PoolWithTag + 11) = 0LL;
    *((_QWORD *)PoolWithTag + 12) = 0LL;
LABEL_25:
    LODWORD(NumberOfBytes) = 112;
  }
  *(_QWORD *)(a2 + 1944) = *((_QWORD *)PoolWithTag + 8);
  *(_QWORD *)(a2 + 1952) = *((_QWORD *)PoolWithTag + 11);
  *(_QWORD *)(a2 + 1960) = 0LL;
  v12 = (void *)*((_QWORD *)PoolWithTag + 1);
  a5->QuadPart = (LONGLONG)v12;
  if ( !*((_QWORD *)PoolWithTag + 1) )
    v12 = Src;
  a5->QuadPart = (LONGLONG)v12;
  if ( PoolWithTag[15] )
  {
    RestartTable = (_BYTE *)ReadRestartTable(
                              a1,
                              a2,
                              *((_QWORD *)PoolWithTag + 5),
                              (unsigned int)v84,
                              (__int64)&NumberOfBytes);
    if ( (RestartTable[6] & 1) != 0 && *PoolWithTag < 2 )
    {
      **(_BYTE **)pulResult = 1;
      memset(PoolWithTag, 0, 0x70uLL);
      LODWORD(NumberOfBytes) = 112;
      Src = 0LL;
    }
    else
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 1280), 0);
      v14 = NumberOfBytes;
      v15 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(a2 + 1280) = v15;
      memmove(v15, RestartTable, v14);
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v84);
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1176), 1u);
  v70 = 1;
  if ( PoolWithTag[14] )
  {
    v16 = (unsigned __int16 *)ReadRestartTable(
                                a1,
                                a2,
                                *((_QWORD *)PoolWithTag + 4),
                                (unsigned int)v84,
                                (__int64)&NumberOfBytes);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    v68 = 1;
    if ( *PoolWithTag )
    {
      ExFreePoolWithTag(*(PVOID *)(Resource + 208), 0);
      *(_QWORD *)(Resource + 208) = 0LL;
      v22 = NumberOfBytes;
      v23 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
      *(_QWORD *)(Resource + 208) = v23;
      memmove(v23, v16, v22);
      ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
      v68 = 1;
    }
    else
    {
      v88 = v16;
      if ( (unsigned __int64)*v16 - 44 > (unsigned __int64)**(unsigned __int16 **)(Resource + 208) - 40 )
      {
        NtfsFreeRestartTable((PERESOURCE)Resource);
        v68 = 0;
        NtfsInitializeRestartTable(*v16 - 4, 0x20u, 0, 0, (PERESOURCE)Resource);
        ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
        v68 = 1;
      }
      for ( i = NtfsGetFirstRestartTable((__int64)v87); i; i = NtfsGetNextRestartTable((__int64)v87, (__int64)i) )
      {
        RestartTableIndex = NtfsAllocateRestartTableIndex(Resource);
        v19 = *(unsigned __int16 **)(Resource + 208);
        if ( (v19[3] & 1) != 0 )
          v20 = (__int64)v19 + (RestartTableIndex - 1) * *v19 + 24;
        else
          v20 = (__int64)v19 + RestartTableIndex;
        *(_OWORD *)v20 = *(_OWORD *)i;
        *(_QWORD *)(v20 + 16) = *(_QWORD *)(i + 5);
        *(_QWORD *)(v20 + 24) = *(_QWORD *)(i + 7);
        v21 = *(unsigned int *)(v20 + 12);
        if ( (_DWORD)v21 )
        {
          if ( (unsigned __int64)**(unsigned __int16 **)(Resource + 208) - 40 < 8
                                                                              * (unsigned __int64)(unsigned int)(v21 - 1) )
          {
            *(_DWORD *)(a1 + 416) = 70;
            v77 = 0xE8001E0541LL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967425, 0, v66);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE8001E0541LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967425);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967425LL);
          }
          memmove((void *)(v20 + 32), i + 9, 8 * v21);
        }
      }
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v84);
    if ( *(_DWORD *)(a2 + 340) > 0x1000u )
    {
      for ( j = NtfsGetFirstRestartTable(Resource); j; j = NtfsGetNextRestartTable(Resource, (__int64)j) )
      {
        NextRestartTable = j;
        v83 = j;
        while ( 1 )
        {
          NextRestartTable = NtfsGetNextRestartTable(Resource, (__int64)NextRestartTable);
          v83 = NextRestartTable;
          if ( !NextRestartTable )
            break;
          if ( NextRestartTable[1] == j[1] && *((_QWORD *)NextRestartTable + 2) == *((_QWORD *)j + 2) )
          {
            v26 = *((_QWORD *)NextRestartTable + 3);
            if ( v26 < *((_QWORD *)j + 3) )
              *((_QWORD *)j + 3) = v26;
            v27 = *(unsigned __int16 **)(Resource + 208);
            v28 = (_DWORD)NextRestartTable - (_DWORD)v27;
            if ( (v27[3] & 1) != 0 )
              v28 = (v28 - 24) / *v27 + 1;
            NtfsFreeRestartTableIndex(Resource, v28);
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(a2 + 4836) >= 2u )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
    v69 = 1;
    NtfsAddOpenAttributeForScb(a1, a2, *(_QWORD *)(a2 + 48));
  }
  else
  {
    if ( PoolWithTag[13] )
    {
      LfsReadLogRecord(*(_QWORD *)(a2 + 216), *((_QWORD *)PoolWithTag + 3), 2, v84, (_DWORD *)(a1 + 416));
      v29 = v84[9];
      if ( !NtfsCheckLogRecord(
              a2,
              (__int64)v84,
              v84[9],
              (unsigned int)v84[8],
              HIDWORD(v84[7]),
              **(unsigned __int16 **)(a2 + 1280),
              *(_WORD *)(*(_QWORD *)(a2 + 1280) + 6LL),
              (_DWORD *)(a1 + 416)) )
      {
        v84[20] = (unsigned __int16 *)0xE3001E05ACLL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967532, 0, v66);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE3001E05ACLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967532);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967532LL);
      }
      v30 = v29[7];
      if ( v30 <= 1u )
        v31 = 0;
      else
        v31 = 8 * (v30 - 1);
      LODWORD(NumberOfBytes) = LODWORD(v84[8]) - v31 - 40;
      if ( v30 <= 1u )
        v32 = 0LL;
      else
        v32 = 4LL * (v30 - 1);
      v33 = &v29[v32];
      v34 = LODWORD(v84[8]) - v31 - 40;
      v35 = ExAllocatePoolWithTag((POOL_TYPE)528, v34, 0x5246744Eu);
      *(_QWORD *)v77 = v35;
      memmove(v35, v33 + 20, v34);
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v84);
    }
    if ( PoolWithTag[12] )
    {
      Src = (void *)ReadRestartTable(a1, a2, *((_QWORD *)PoolWithTag + 2), (unsigned int)v84, (__int64)&NumberOfBytes);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
      v69 = 1;
      v36 = (unsigned int)NumberOfBytes;
      if ( *PoolWithTag )
      {
        v47 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
        v73 = v47;
        ExFreePoolWithTag(*(PVOID *)(a2 + 1048), 0);
        *(_QWORD *)(a2 + 1048) = v47;
        v73 = 0LL;
        memmove(v47, Src, v36);
        FirstRestartTable = NtfsGetFirstRestartTable(a2 + 840);
        v74 = FirstRestartTable;
        while ( FirstRestartTable )
        {
          v49 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v73 = v49;
          memset(v49, 0, 0x30uLL);
          v50 = *(_QWORD **)(a2 + 4880);
          *v49 = a2 + 4872;
          v49[1] = v50;
          if ( *v50 != a2 + 4872 )
            __fastfail(3u);
          *v50 = v49;
          *(_QWORD *)(a2 + 4880) = v49;
          *((_QWORD *)FirstRestartTable + 4) = v49;
          v73 = 0LL;
          v51 = *(unsigned __int16 **)(a2 + 1048);
          if ( (v51[3] & 1) != 0 )
            v52 = ((int)FirstRestartTable - (int)v51 - 24) / (unsigned int)*v51 + 1;
          else
            v52 = (_DWORD)FirstRestartTable - *(_DWORD *)(a2 + 1048);
          *(_DWORD *)(*((_QWORD *)FirstRestartTable + 4) + 16LL) = v52;
          FirstRestartTable = NtfsGetNextRestartTable(a2 + 840, (__int64)FirstRestartTable);
          v74 = FirstRestartTable;
        }
      }
      else
      {
        v37 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)NumberOfBytes, 0x5246744Eu);
        v73 = v37;
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4864) + 208LL), 0);
        *(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) = v37;
        v73 = 0LL;
        memmove(*(void **)(*(_QWORD *)(a2 + 4864) + 208LL), Src, (unsigned int)v36);
        v38 = NtfsGetFirstRestartTable(*(_QWORD *)(a2 + 4864));
        v80 = v38;
        while ( v38 )
        {
          v39 = ExAllocatePoolWithTag((POOL_TYPE)17, 0x30uLL, 0x5246744Eu);
          v73 = v39;
          memset(v39, 0, 0x30uLL);
          v40 = NtfsAllocateRestartTableIndex(a2 + 840);
          v38[1] = v40;
          v41 = *(unsigned __int16 **)(a2 + 1048);
          if ( (v41[3] & 1) != 0 )
            v42 = (__int64)v41 + (v40 - 1) * *v41 + 24;
          else
            v42 = (__int64)v41 + v40;
          v74 = (_DWORD *)v42;
          v43 = *(_QWORD **)(a2 + 4880);
          *v39 = a2 + 4872;
          v39[1] = v43;
          if ( *v43 != a2 + 4872 )
            __fastfail(3u);
          *v43 = v39;
          *(_QWORD *)(a2 + 4880) = v39;
          *(_QWORD *)(v42 + 32) = v39;
          v73 = 0LL;
          v44 = *(_QWORD *)(a2 + 4864);
          v45 = *(unsigned __int16 **)(v44 + 208);
          if ( (v45[3] & 1) != 0 )
            v46 = ((int)v38 - (int)v45 - 24) / (unsigned int)*v45 + 1;
          else
            v46 = (_DWORD)v38 - *(_DWORD *)(v44 + 208);
          *(_DWORD *)(*(_QWORD *)(v42 + 32) + 16LL) = v46;
          *(_DWORD *)(v42 + 4) = v38[10];
          *(_DWORD *)(v42 + 8) = v38[7];
          *(_QWORD *)(v42 + 16) = *((_QWORD *)v38 + 1);
          *(_QWORD *)(v42 + 24) = *((_QWORD *)v38 + 2);
          v38 = NtfsGetNextRestartTable(*(_QWORD *)(a2 + 4864), (__int64)v38);
          v80 = v38;
        }
      }
      LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v84);
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 840), 1u);
      v69 = 1;
    }
  }
  if ( *(_DWORD *)(a2 + 4836) < 2u )
  {
    v53 = PoolWithTag[13];
    if ( v53 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4864) + 208LL) + 4LL) )
      {
        *(_DWORD *)(a1 + 416) = 74;
        v84[19] = (unsigned __int16 *)0x283001E0682LL;
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1967746, 0, v66);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x283001E0682LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967746);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967746LL);
      }
      v78 = PoolWithTag[13];
      pulResult[0] = 0;
      v54 = *(_WORD **)v77;
      v81 = *(_WORD **)v77;
      while ( *v54 )
      {
        if ( v53 < 4 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v84[18] = (unsigned __int16 *)0x284001E0698LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967768, 0, v66);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x284001E0698LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967768);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967768LL);
        }
        LODWORD(v74) = (unsigned __int16)v54[1];
        if ( RtlULongAdd(6u, (ULONG)v74, pulResult) < 0 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v84[15] = (unsigned __int16 *)0x285001E069FLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967775, 0, v66);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x285001E069FLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967775);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967775LL);
        }
        v58 = pulResult[0];
        if ( pulResult[0] > v56 )
        {
          *(_DWORD *)(a1 + 416) = 78;
          v84[16] = (unsigned __int16 *)0x286001E06A6LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967782, 0, v66);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x286001E06A6LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967782);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967782LL);
        }
        v59 = *(unsigned __int16 **)(*(_QWORD *)(a2 + 4864) + 208LL);
        v60 = v59[3] & 1;
        if ( v60 )
        {
          if ( !v55 || v55 > v59[1] )
            goto LABEL_155;
        }
        else if ( v55 < 0x18u || v55 >= *v59 * (unsigned int)v59[1] + 24 || ((unsigned __int64)v55 - 24) % *v59 )
        {
LABEL_155:
          *(_DWORD *)(a1 + 416) = 73;
          v84[14] = (unsigned __int16 *)0xE9001E06ADLL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967789, 0, v66);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE9001E06ADLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967789);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967789LL);
        }
        if ( v60 )
          v61 = (__int64)v59 + (v55 - 1) * *v59 + 24;
        else
          v61 = (__int64)v59 + v55;
        if ( *(_DWORD *)v61 != -1 )
        {
          *(_DWORD *)(a1 + 416) = 74;
          v84[12] = (unsigned __int16 *)0xEA001E06B6LL;
          NtfsAttachCorruptionSimple(a1, 1, 2050, 1967798, 0, v66);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEA001E06B6LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967798);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967798LL);
        }
        if ( !*(_DWORD *)(a2 + 4836) )
        {
          v62 = *(unsigned __int16 **)(a2 + 1048);
          v63 = v62[3] & 1;
          if ( v63 )
          {
            v64 = *(_DWORD *)(v61 + 4);
            if ( !v64 || v64 > v62[1] )
              goto LABEL_151;
          }
          else
          {
            v64 = *(_DWORD *)(v61 + 4);
            if ( v64 < 0x18
              || (v65 = *v62, v64 >= (unsigned int)v65 * v62[1] + 24)
              || ((unsigned __int64)v64 - 24) % v65 )
            {
LABEL_151:
              *(_DWORD *)(a1 + 416) = 73;
              v84[13] = (unsigned __int16 *)0xEB001E06C3LL;
              NtfsAttachCorruptionSimple(a1, 1, 2050, 1967811, 0, v66);
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEB001E06C3LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967811);
              NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967811LL);
            }
          }
          if ( v63 )
            v61 = (__int64)v62 + (v64 - 1) * *v62 + 24;
          else
            v61 = (__int64)v62 + v64;
          if ( *(_DWORD *)v61 != -1 )
          {
            *(_DWORD *)(a1 + 416) = 74;
            v84[17] = (unsigned __int16 *)0xEC001E06CDLL;
            NtfsAttachCorruptionSimple(a1, 1, 2050, 1967821, 0, v66);
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xEC001E06CDLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1967821);
            NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1967821LL);
          }
        }
        *(_WORD *)(*(_QWORD *)(v61 + 32) + 32LL) = (_WORD)v74;
        *(_WORD *)(*(_QWORD *)(v61 + 32) + 34LL) = *(_WORD *)(*(_QWORD *)(v61 + 32) + 32LL);
        *(_QWORD *)(*(_QWORD *)(v61 + 32) + 40LL) = v57 + 4;
        v53 = v56 - v58;
        v78 = v53;
        v54 = (_WORD *)(v58 + v57);
        v81 = v54;
      }
    }
  }
  if ( PoolWithTag != (unsigned int *)P )
    ExFreePoolWithTag(PoolWithTag, 0);
}
