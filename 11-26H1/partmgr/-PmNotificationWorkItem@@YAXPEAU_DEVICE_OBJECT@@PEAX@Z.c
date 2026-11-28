/*
 * XREFs of ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x140004D0C (-PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z @ 0x140007C6C (-PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400086C4 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x14000A42C (McTemplateK0q_EtwWriteTransfer.c)
 *     ?PmDeletePartition@@YAXPEAU_PARTITION_EXTENSION@@@Z @ 0x14000D348 (-PmDeletePartition@@YAXPEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x14000ED58 (-PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 *     ?PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x14000EEB0 (-PmSplitAndRedirectIo@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z.c)
 *     McTemplateK0qdq_EtwWriteTransfer @ 0x14000F2D0 (McTemplateK0qdq_EtwWriteTransfer.c)
 *     ?PmIoctlDsmQuerySectorWrite@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001E680 (-PmIoctlDsmQuerySectorWrite@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z @ 0x14001F238 (-PmIoctlPassThroughQuerySectorWriteAta@@YAJPEAU_IRP@@PEAEPEA_JPEA_K@Z.c)
 *     ?PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z @ 0x14001F518 (-PmIoctlPassThroughQuerySectorWriteScsi@@YAJPEAU_IRP@@EPEAEPEA_JPEA_K@Z.c)
 *     ?PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x140024BF0 (-PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x140025D20 (-PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140025F7C (-PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x140027BC8 (-PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140028030 (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  struct _DEVICE_EXTENSION *v2; // r14
  int v3; // r12d
  KSPIN_LOCK *v4; // r15
  char *v5; // r13
  _QWORD **v6; // rsi
  int v7; // ebx
  int v8; // edx
  KIRQL v9; // di
  int v10; // r8d
  int v11; // ecx
  int v12; // r9d
  _QWORD *v13; // rax
  _QWORD *i; // r9
  __int64 v15; // rcx
  _LIST_ENTRY *Blink; // rdx
  int v17; // r8d
  __int64 **v18; // rdx
  __int64 **v19; // rdx
  __int64 **v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 **v23; // rdx
  int v24; // eax
  int v25; // esi
  int v26; // edx
  __int64 *v27; // rbx
  __int64 *v28; // rax
  KIRQL v29; // dl
  __int64 v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 *v39; // rax
  __int64 v40; // rax
  _IRP *v41; // rdx
  _DEVICE_OBJECT *v42; // rcx
  __int64 v43; // rax
  int v44; // ecx
  unsigned int v45; // eax
  __int64 **v46; // rax
  KIRQL v47; // al
  __int64 v48; // rcx
  char **v49; // rcx
  _QWORD *v50; // r13
  __int64 v51; // rax
  _IRP *v52; // rbx
  __int64 v53; // rdx
  int v54; // r15d
  unsigned int v55; // eax
  __int64 v56; // r14
  signed __int64 v57; // r12
  unsigned int v58; // eax
  unsigned int v59; // eax
  int v60; // eax
  unsigned __int8 v61; // dl
  _LIST_ENTRY *Flink; // rdi
  struct _IRP *v63; // r13
  KIRQL v64; // al
  _LIST_ENTRY *v65; // rbx
  _LIST_ENTRY *v66; // rsi
  unsigned int v67; // eax
  unsigned int v68; // eax
  struct _LIST_ENTRY *v69; // rdi
  char v70; // si
  _IRP *v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rbx
  _DEVICE_OBJECT *v74; // rcx
  __int64 v75; // rax
  KIRQL v76; // al
  _QWORD *v77; // rdx
  __int64 v78; // rcx
  _QWORD *v79; // rcx
  _QWORD *v80; // rax
  __int64 v81; // rcx
  _LIST_ENTRY *v82; // rcx
  __int64 *v83; // rbx
  __int64 *v84; // rax
  KIRQL v85; // dl
  __int64 v86; // rcx
  __int128 v87; // xmm1
  __int128 v88; // xmm0
  __int128 v89; // xmm1
  __int128 v90; // xmm0
  __int128 v91; // xmm1
  __int128 v92; // xmm0
  __int128 v93; // xmm1
  __int128 v94; // xmm0
  __int64 v95; // rax
  _IRP *v96; // rdx
  _DEVICE_OBJECT *v97; // rcx
  __int64 v98; // rax
  __int64 *v99; // rdx
  __int64 *v100; // rax
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 *v103; // rcx
  __int64 *v104; // rax
  struct _LIST_ENTRY v105; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v106; // [rsp+40h] [rbp-C0h] BYREF
  __int64 **v107; // [rsp+48h] [rbp-B8h]
  __int64 *v108; // [rsp+50h] [rbp-B0h] BYREF
  __int64 **v109; // [rsp+58h] [rbp-A8h]
  __int64 *v110; // [rsp+60h] [rbp-A0h] BYREF
  __int64 **v111; // [rsp+68h] [rbp-98h]
  __int128 v112; // [rsp+70h] [rbp-90h] BYREF
  __int128 v113; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v114; // [rsp+90h] [rbp-70h] BYREF
  __int64 **v115; // [rsp+98h] [rbp-68h]
  int v116; // [rsp+A0h] [rbp-60h]
  __int64 v117; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v118; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+C0h] [rbp-40h]
  _IRP *v121; // [rsp+C8h] [rbp-38h]
  struct _DEVICE_EXTENSION *v122; // [rsp+D0h] [rbp-30h]
  __int128 v123; // [rsp+D8h] [rbp-28h] BYREF
  __int128 *v124; // [rsp+E8h] [rbp-18h]
  _QWORD *v125; // [rsp+F0h] [rbp-10h]
  _LIST_ENTRY *v126; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v127; // [rsp+100h] [rbp+0h]
  __int128 v128; // [rsp+110h] [rbp+10h] BYREF
  __int128 *v129; // [rsp+120h] [rbp+20h]
  __int128 v130; // [rsp+130h] [rbp+30h] BYREF
  __int128 v131; // [rsp+140h] [rbp+40h]
  __int128 v132; // [rsp+150h] [rbp+50h]
  __int128 v133; // [rsp+160h] [rbp+60h]
  __int128 v134; // [rsp+170h] [rbp+70h]
  __int128 v135; // [rsp+180h] [rbp+80h]
  __int128 v136; // [rsp+190h] [rbp+90h]
  __int128 v137; // [rsp+1A0h] [rbp+A0h]
  __int128 v138; // [rsp+1B0h] [rbp+B0h]
  __int128 v139; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v140; // [rsp+1D0h] [rbp+D0h]
  __int128 v141; // [rsp+1E0h] [rbp+E0h]
  __int128 v142; // [rsp+1F0h] [rbp+F0h]
  __int128 v143; // [rsp+200h] [rbp+100h]
  __int128 v144; // [rsp+210h] [rbp+110h]
  __int128 v145; // [rsp+220h] [rbp+120h]
  __int128 v146; // [rsp+230h] [rbp+130h]
  __int128 v147; // [rsp+240h] [rbp+140h]
  unsigned __int8 v148; // [rsp+290h] [rbp+190h] BYREF
  int v149; // [rsp+2A0h] [rbp+1A0h]
  int v150; // [rsp+2A8h] [rbp+1A8h]

  v2 = (struct _DEVICE_EXTENSION *)DeviceObject[8];
  v105.Blink = &v105;
  v150 = 0;
  v105.Flink = &v105;
  v3 = 0;
  v122 = v2;
  v111 = &v110;
  v4 = (KSPIN_LOCK *)((char *)v2 + 112);
  v116 = 0;
  v110 = (__int64 *)&v110;
  v5 = (char *)v2 + 656;
  P = 0LL;
  v115 = &v114;
  v114 = (__int64 *)&v114;
  v109 = &v108;
  v108 = (__int64 *)&v108;
  v107 = &v106;
  v106 = (__int64 *)&v106;
  SpinLock = (PKSPIN_LOCK)((char *)v2 + 112);
  while ( 1 )
  {
    v6 = (_QWORD **)((char *)v2 + 896);
    KeWaitForSingleObject((char *)v2 + 56, Executive, 0, 0, 0LL);
    v7 = 0;
    v9 = KeAcquireSpinLockRaiseToDpc(v4);
    if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    {
      v11 = *((_DWORD *)v2 + 129);
      v12 = *((_DWORD *)v2 + 42);
      McTemplateK0qdq_EtwWriteTransfer(v11, v8, v10, v12, v11, ++v116);
    }
    v13 = *v6;
    for ( i = (_QWORD *)**v6; v13 != v6; i = (_QWORD *)*i )
    {
      *((_DWORD *)v13 - 2) = 0;
      if ( (*((_DWORD *)v2 + 129) & 0x20) != 0 || (*(_DWORD *)(v13 - 13) & 4) != 0 )
      {
        *((_DWORD *)v2 + 129) |= 0x100000u;
        *((_DWORD *)v13 - 26) |= 8u;
        v21 = *v13;
        if ( *(_QWORD **)(*v13 + 8LL) != v13 )
          goto LABEL_165;
        v22 = (_QWORD *)v13[1];
        if ( (_QWORD *)*v22 != v13 )
          goto LABEL_165;
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        if ( (*(_DWORD *)(v13 - 13) & 2) != 0 )
        {
          ++v3;
          *((_DWORD *)v13 - 26) &= ~2u;
          v150 = v3;
        }
        v23 = v107;
        if ( *v107 != (__int64 *)&v106 )
          goto LABEL_165;
        *(v13 - 2) = v107;
        *(v13 - 3) = &v106;
        *v23 = v13 - 3;
        v107 = (__int64 **)(v13 - 3);
      }
      else if ( (*((_DWORD *)v2 + 129) & 0x10) != 0
             || (*((_DWORD *)v2 + 129) & 0x200000) != 0
             || (*((_QWORD *)v2 + 66) & 0x40) != 0
             || (*(_DWORD *)(v13 - 13) & 0x100) != 0 )
      {
        if ( *(v13 - 4) )
        {
          v20 = v107;
          if ( *v107 != (__int64 *)&v106 )
            goto LABEL_165;
          *(v13 - 2) = v107;
          *(v13 - 3) = &v106;
          *v20 = v13 - 3;
          v107 = (__int64 **)(v13 - 3);
        }
        *((_DWORD *)v13 - 26) &= 0xFFFFFEFE;
        if ( (*(_DWORD *)(v13 - 13) & 2) != 0 )
        {
          ++v3;
          *((_DWORD *)v13 - 26) &= ~2u;
          v150 = v3;
        }
      }
      else if ( (*((_DWORD *)v2 + 129) & 0x3C00000) != 0 )
      {
        if ( *(v13 - 4) || (v15 = *(v13 - 14)) != 0 && *(_QWORD *)(v15 + 112) )
        {
          Blink = v105.Blink;
          if ( v105.Blink->Flink != &v105 )
            goto LABEL_165;
          *(v13 - 2) = v105.Blink;
          *(v13 - 3) = &v105;
          Blink->Flink = (_LIST_ENTRY *)(v13 - 3);
          v105.Blink = (_LIST_ENTRY *)(v13 - 3);
        }
      }
      else
      {
        v17 = *(_DWORD *)(v13 - 13) & 0x30;
        if ( v17 )
        {
          *((_DWORD *)v2 + 129) |= 0x100000u;
          if ( *(v13 - 4) )
          {
            v18 = v109;
            if ( *v109 != (__int64 *)&v108 )
              goto LABEL_165;
            *(v13 - 2) = v109;
            *(v13 - 3) = &v108;
            *v18 = v13 - 3;
            v109 = (__int64 **)(v13 - 3);
          }
          *((_DWORD *)v13 - 26) &= ~v17;
          *((_DWORD *)v13 - 2) |= v17;
          v7 |= v17;
        }
        else if ( (*(_DWORD *)(v13 - 13) & 1) == 0 && (*(_DWORD *)(v13 - 13) & 0x40) == 0 )
        {
          *((_DWORD *)v2 + 129) |= 0x100000u;
          v19 = v111;
          if ( *v111 != (__int64 *)&v110 )
            goto LABEL_165;
          *(v13 - 2) = v111;
          *(v13 - 3) = &v110;
          *v19 = v13 - 3;
          v111 = (__int64 **)(v13 - 3);
          *((_DWORD *)v13 - 26) |= 2u;
          ++*((_DWORD *)v2 + 220);
          *((_DWORD *)v13 - 26) |= 1u;
        }
      }
      v13 = i;
    }
    v24 = *((_DWORD *)v2 + 129);
    v25 = 0;
    v149 = 0;
    if ( (v24 & 0x20) != 0 || (*((_DWORD *)v2 + 129) & 0x200000) != 0 || (*((_QWORD *)v2 + 66) & 0x40) != 0 )
    {
      if ( (*((_DWORD *)v2 + 129) & 4) == 0 )
        goto LABEL_46;
      v25 = 32;
      *((_DWORD *)v2 + 129) &= ~4u;
    }
    else
    {
      if ( (*((_DWORD *)v2 + 129) & 4) != 0 )
        goto LABEL_46;
      v25 = 4;
      *((_DWORD *)v2 + 129) |= 4u;
      ++v3;
      ++*((_DWORD *)v2 + 220);
      v150 = v3;
    }
    v149 = v25;
LABEL_46:
    v26 = *((_DWORD *)v2 + 129) & 0x3F00000;
    if ( v26 )
    {
      v25 |= v26;
      *((_DWORD *)v2 + 129) &= ~v26;
      v149 = v25;
    }
    if ( v105.Flink == &v105
      && !v25
      && v110 == (__int64 *)&v110
      && !v7
      && v108 == (__int64 *)&v108
      && v106 == (__int64 *)&v106 )
    {
      break;
    }
    KeReleaseSpinLock(v4, v9);
    if ( (v25 & 0x100000) != 0 )
      PmCollectTelemetry(v2, (struct _DISK_TELEMETRY_INFO **)&P);
    KeReleaseMutex((PRKMUTEX)v2 + 1, 0);
    while ( 1 )
    {
      v27 = v106;
      if ( v106 == (__int64 *)&v106 )
        break;
      if ( (__int64 **)v106[1] != &v106 )
        goto LABEL_165;
      v28 = (__int64 *)*v106;
      if ( *(__int64 **)(*v106 + 8) != v106 )
        goto LABEL_165;
      v106 = (__int64 *)*v106;
      v28[1] = (__int64)&v106;
      v123 = 0LL;
      v124 = 0LL;
      v130 = 0LL;
      v131 = 0LL;
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      v135 = 0LL;
      v136 = 0LL;
      v137 = 0LL;
      v138 = 0LL;
      if ( *(v27 - 1) )
      {
        v29 = KeAcquireSpinLockRaiseToDpc(v4);
        v30 = 0LL;
        v31 = *((_OWORD *)v27 + 4);
        v130 = *((_OWORD *)v27 + 3);
        v32 = *((_OWORD *)v27 + 5);
        v131 = v31;
        v33 = *((_OWORD *)v27 + 6);
        v132 = v32;
        v34 = *((_OWORD *)v27 + 7);
        v133 = v33;
        v35 = *((_OWORD *)v27 + 8);
        v134 = v34;
        v36 = *((_OWORD *)v27 + 9);
        v135 = v35;
        v37 = *((_OWORD *)v27 + 10);
        v136 = v36;
        v38 = *((_OWORD *)v27 + 11);
        v137 = v37;
        v138 = v38;
        if ( (__int64 *)v27[24] != v27 + 24 )
          v30 = *(_QWORD *)(v27[25] + 16) + *(_QWORD *)(v27[25] + 32);
        *(_QWORD *)&v123 = *(v27 - 14);
        *(_QWORD *)&v131 = v30;
        if ( (v25 & 0x20) != 0 )
          *((_QWORD *)&v123 + 1) = 0LL;
        else
          *((_QWORD *)&v123 + 1) = *((_QWORD *)v2 + 3);
        v39 = &v130;
        if ( (*(_DWORD *)(v27 - 10) & 8) != 0 )
          v39 = v124;
        v124 = v39;
        KeReleaseSpinLock(v4, v29);
        IoReuseIrp(*((PIRP *)v2 + 107), -1073741637);
        v40 = *((_QWORD *)v2 + 107);
        --*(_BYTE *)(v40 + 67);
        *(_QWORD *)(v40 + 184) -= 72LL;
        v41 = (_IRP *)*((_QWORD *)v2 + 107);
        v42 = *(_DEVICE_OBJECT **)(*(v27 - 1) + 40);
        v43 = *((_QWORD *)v41 + 23);
        *(_BYTE *)v43 = 15;
        *((_QWORD *)v41 + 3) = &v123;
        *(_DWORD *)(v43 + 8) = 0;
        *(_DWORD *)(v43 + 16) = 24;
        *(_DWORD *)(v43 + 24) = 7733252;
        IoForwardIrpSynchronously(v42, v41);
        _InterlockedDecrement((volatile signed __int32 *)(*(v27 - 1) + 32));
        *(v27 - 1) = 0LL;
        if ( *((_DWORD *)v27 - 4) )
        {
          v44 = *((_DWORD *)v2 + 163);
          *((_DWORD *)v2 + 163) = v44 - 1;
          *((_DWORD *)v27 - 4) = 0;
          v45 = (v44 != 1) - 1;
        }
        else
        {
          v45 = -2;
        }
        _InterlockedAdd((volatile signed __int32 *)v2 + 162, v45);
      }
      if ( (*(_DWORD *)(v27 - 10) & 8) != 0 )
      {
        v46 = v115;
        if ( *v115 != (__int64 *)&v114 )
          goto LABEL_165;
        v27[1] = (__int64)v115;
        *v27 = (__int64)&v114;
        *v46 = v27;
        v115 = (__int64 **)v27;
      }
    }
    if ( (v25 & 0x20) != 0 )
      PmTakeDisk(v2);
    if ( (v25 & 0x800000) != 0 )
      PmQueryDepends(v2, &v105);
    if ( (v25 & 0x1000000) != 0 )
      PmPowerChanged(v2, &v105);
    if ( (v25 & 0x400000) != 0 )
    {
      v112 = 0LL;
      v47 = KeAcquireSpinLockRaiseToDpc(v4);
      v48 = *(_QWORD *)v5;
      if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5
        || (*(_QWORD *)&v112 = *(_QWORD *)v5,
            *((_QWORD *)&v112 + 1) = v5,
            *(_QWORD *)(v48 + 8) = &v112,
            *(_QWORD *)v5 = &v112,
            *((char **)&v112 + 1) != v5)
        || (v49 = (char **)*((_QWORD *)v2 + 83), *v49 != v5) )
      {
LABEL_165:
        __fastfail(3u);
      }
      *v49 = (char *)&v112;
      *((_QWORD *)&v112 + 1) = v49;
      *((_QWORD *)v2 + 83) = v5;
      *(_QWORD *)v5 = v5;
      KeReleaseSpinLock(v4, v47);
      while ( 2 )
      {
        v50 = (_QWORD *)v112;
        v125 = (_QWORD *)v112;
        if ( (__int128 *)v112 == &v112 )
        {
          v25 = v149;
          v4 = (KSPIN_LOCK *)((char *)v2 + 112);
          v3 = v150;
          v5 = (char *)v2 + 656;
          goto LABEL_120;
        }
        if ( *(__int128 **)(v112 + 8) != &v112 )
          goto LABEL_165;
        v51 = *(_QWORD *)v112;
        if ( *(_QWORD *)(*(_QWORD *)v112 + 8LL) != (_QWORD)v112 )
          goto LABEL_165;
        *(_QWORD *)&v112 = *(_QWORD *)v112;
        *(_QWORD *)(v51 + 8) = &v112;
        v52 = (_IRP *)(v50 - 21);
        v50[1] = v50;
        *v50 = v50;
        v53 = v50[2];
        *(v50 - 14) = 0LL;
        v121 = (_IRP *)(v50 - 21);
        if ( *(_BYTE *)v53 == 3 || *(_BYTE *)v53 == 4 )
        {
          v54 = PmSplitAndRedirectIo(v2, (struct _IRP *)(v50 - 21), &v105);
          goto LABEL_118;
        }
        if ( *(_BYTE *)v53 != 14 )
        {
          v54 = -1073741808;
          goto LABEL_118;
        }
        v55 = *(_DWORD *)(v53 + 24);
        v56 = 0LL;
        v117 = 0LL;
        v57 = 0LL;
        v148 = 0;
        v54 = 0;
        v118 = 0LL;
        if ( v55 > 0x4D030 )
        {
          v61 = 0;
          v67 = v55 - 315460;
          if ( !v67 )
            goto LABEL_100;
          v68 = v67 - 4;
          if ( !v68 )
            goto LABEL_100;
          if ( v68 != 2671548 )
            goto LABEL_103;
          v60 = PmIoctlDsmQuerySectorWrite((struct _IRP *)(v50 - 21), &v148, &v117, &v118);
        }
        else
        {
          if ( v55 == 315440 )
            goto LABEL_98;
          v58 = v55 - 315396;
          if ( v58 )
          {
            v59 = v58 - 16;
            if ( v59 )
            {
              if ( v59 == 24 )
              {
LABEL_98:
                v60 = PmIoctlPassThroughQuerySectorWriteAta((struct _IRP *)(v50 - 21), &v148, &v117, &v118);
                break;
              }
LABEL_103:
              Flink = v105.Flink;
              if ( v105.Flink == &v105 )
                goto LABEL_116;
              v63 = (struct _IRP *)(v50 - 21);
LABEL_105:
              v64 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              v65 = Flink[3].Blink;
              v66 = Flink[4].Flink;
              KeReleaseSpinLock(SpinLock, v64);
              if ( (__int64)v65 <= v56 )
              {
                if ( v56 - (__int64)v65 < (__int64)v66 )
                {
LABEL_113:
                  v54 = PmPartitionRedirect(v122, (struct _PARTITION_EXTENSION *)&Flink[-8].Blink, v63, 0LL, 0LL, 0);
                  if ( v54 < 0 )
                    goto LABEL_115;
                }
              }
              else if ( v57 > (__int64)v65 - v56 )
              {
                goto LABEL_113;
              }
              Flink = Flink->Flink;
              if ( Flink == &v105 )
              {
LABEL_115:
                v50 = v125;
                v52 = v121;
LABEL_116:
                v2 = v122;
LABEL_118:
                *((_DWORD *)v50 - 30) = v54;
                IofCompleteRequest(v52, 1);
                continue;
              }
              goto LABEL_105;
            }
          }
          v61 = 1;
LABEL_100:
          v60 = PmIoctlPassThroughQuerySectorWriteScsi((struct _IRP *)(v50 - 21), v61, &v148, &v117, &v118);
        }
        break;
      }
      v54 = v60;
      if ( v60 < 0 )
        goto LABEL_116;
      v56 = v117;
      v57 = v118;
      goto LABEL_103;
    }
LABEL_120:
    if ( (v25 & 0x2000000) != 0 )
    {
      v69 = v105.Flink;
      v70 = 0;
      v126 = 0LL;
      v113 = 0LL;
      v127 = 0LL;
      if ( v105.Flink != &v105 )
      {
        while ( 1 )
        {
          if ( v69[-1].Blink )
          {
            v71 = (_IRP *)*((_QWORD *)v2 + 107);
            v126 = v69[-7].Flink;
            *(_QWORD *)&v127 = *((_QWORD *)v2 + 3);
            IoReuseIrp(v71, -1073741637);
            v72 = *((_QWORD *)v2 + 107);
            --*(_BYTE *)(v72 + 67);
            *(_QWORD *)(v72 + 184) -= 72LL;
            v73 = *((_QWORD *)v2 + 107);
            v74 = (_DEVICE_OBJECT *)v69[-1].Blink[2].Blink;
            v75 = *(_QWORD *)(v73 + 184);
            *(_BYTE *)v75 = 15;
            *(_QWORD *)(v73 + 24) = &v126;
            *(_DWORD *)(v75 + 8) = 1;
            *(_DWORD *)(v75 + 16) = 24;
            *(_DWORD *)(v75 + 24) = 7733304;
            IoForwardIrpSynchronously(v74, (PIRP)v73);
            if ( *(int *)(v73 + 48) >= 0 )
            {
              if ( (_BYTE)v126 )
                break;
            }
          }
          v69 = v69->Flink;
          if ( v69 == &v105 )
            goto LABEL_128;
        }
        v70 = 1;
      }
LABEL_128:
      v76 = KeAcquireSpinLockRaiseToDpc(v4);
      v77 = (_QWORD *)((char *)v2 + 688);
      v78 = *((_QWORD *)v2 + 86);
      if ( *(struct _DEVICE_EXTENSION **)(v78 + 8) != (struct _DEVICE_EXTENSION *)((char *)v2 + 688) )
        goto LABEL_165;
      *(_QWORD *)&v113 = *((_QWORD *)v2 + 86);
      *((_QWORD *)&v113 + 1) = (char *)v2 + 688;
      *(_QWORD *)(v78 + 8) = &v113;
      *v77 = &v113;
      if ( *((_QWORD **)&v113 + 1) != v77 )
        goto LABEL_165;
      v79 = (_QWORD *)*((_QWORD *)v2 + 87);
      if ( (_QWORD *)*v79 != v77 )
        goto LABEL_165;
      *v79 = &v113;
      *((_QWORD *)&v113 + 1) = v79;
      *((_QWORD *)v2 + 87) = v77;
      *v77 = v77;
      KeReleaseSpinLock(v4, v76);
      while ( 1 )
      {
        v80 = (_QWORD *)v113;
        if ( (__int128 *)v113 == &v113 )
          break;
        if ( *(__int128 **)(v113 + 8) != &v113 )
          goto LABEL_165;
        v81 = *(_QWORD *)v113;
        if ( *(_QWORD *)(*(_QWORD *)v113 + 8LL) != (_QWORD)v113 )
          goto LABEL_165;
        *(_QWORD *)&v113 = *(_QWORD *)v113;
        *(_QWORD *)(v81 + 8) = &v113;
        v80[1] = v80;
        *v80 = v80;
        *((_DWORD *)v80 - 30) = v70 != 0 ? 0xC0000001 : 0;
      }
      LOBYTE(v25) = v149;
    }
    if ( P )
    {
      PmSendTelemetry((struct _DISK_TELEMETRY_INFO *)P);
      PmFreeTelemetry(P);
      P = 0LL;
    }
    while ( v105.Flink != &v105 )
    {
      if ( v105.Flink->Blink != &v105 )
        goto LABEL_165;
      v82 = v105.Flink->Flink;
      if ( v105.Flink->Flink->Blink != v105.Flink )
        goto LABEL_165;
      v105.Flink = v105.Flink->Flink;
      v82->Blink = &v105;
    }
    while ( 1 )
    {
      v83 = v108;
      if ( v108 == (__int64 *)&v108 )
        break;
      if ( (__int64 **)v108[1] != &v108 )
        goto LABEL_165;
      v84 = (__int64 *)*v108;
      if ( *(__int64 **)(*v108 + 8) != v108 )
        goto LABEL_165;
      v108 = (__int64 *)*v108;
      v84[1] = (__int64)&v108;
      if ( (v83[2] & 0x10) != 0 )
      {
        v129 = 0LL;
        v128 = 0LL;
        v139 = 0LL;
        v140 = 0LL;
        v141 = 0LL;
        v142 = 0LL;
        v143 = 0LL;
        v144 = 0LL;
        v145 = 0LL;
        v146 = 0LL;
        v147 = 0LL;
        if ( *(v83 - 1) )
        {
          v85 = KeAcquireSpinLockRaiseToDpc(v4);
          v86 = 0LL;
          v87 = *((_OWORD *)v83 + 4);
          v139 = *((_OWORD *)v83 + 3);
          v88 = *((_OWORD *)v83 + 5);
          v140 = v87;
          v89 = *((_OWORD *)v83 + 6);
          v141 = v88;
          v90 = *((_OWORD *)v83 + 7);
          v142 = v89;
          v91 = *((_OWORD *)v83 + 8);
          v143 = v90;
          v92 = *((_OWORD *)v83 + 9);
          v144 = v91;
          v93 = *((_OWORD *)v83 + 10);
          v145 = v92;
          v94 = *((_OWORD *)v83 + 11);
          v146 = v93;
          v147 = v94;
          if ( (__int64 *)v83[24] != v83 + 24 )
            v86 = *(_QWORD *)(v83[25] + 16) + *(_QWORD *)(v83[25] + 32);
          *(_QWORD *)&v128 = *(v83 - 14);
          *((_QWORD *)&v128 + 1) = *((_QWORD *)v2 + 3);
          *(_QWORD *)&v140 = v86;
          v129 = &v139;
          KeReleaseSpinLock(v4, v85);
          IoReuseIrp(*((PIRP *)v2 + 107), -1073741637);
          v95 = *((_QWORD *)v2 + 107);
          --*(_BYTE *)(v95 + 67);
          *(_QWORD *)(v95 + 184) -= 72LL;
          v96 = (_IRP *)*((_QWORD *)v2 + 107);
          v97 = *(_DEVICE_OBJECT **)(*(v83 - 1) + 40);
          v98 = *((_QWORD *)v96 + 23);
          *(_BYTE *)v98 = 15;
          *((_QWORD *)v96 + 3) = &v128;
          *(_DWORD *)(v98 + 8) = 0;
          *(_DWORD *)(v98 + 16) = 24;
          *(_DWORD *)(v98 + 24) = 7733280;
          IoForwardIrpSynchronously(v97, v96);
        }
      }
    }
    if ( (v25 & 4) != 0 )
      PmGiveDisk(v2);
    while ( 1 )
    {
      v99 = v110;
      if ( v110 == (__int64 *)&v110 )
        break;
      if ( (__int64 **)v110[1] != &v110 )
        goto LABEL_165;
      v100 = (__int64 *)*v110;
      if ( *(__int64 **)(*v110 + 8) != v110 )
        goto LABEL_165;
      v110 = (__int64 *)*v110;
      v100[1] = (__int64)&v110;
      PmGivePartition(v2, (struct _PARTITION_EXTENSION *)(v99 - 15));
    }
  }
  *((_BYTE *)v2 + 816) = 0;
  KeSetEvent((PRKEVENT)((char *)v2 + 824), 0, 0);
  KeReleaseSpinLock(v4, v9);
  KeReleaseMutex((PRKMUTEX)v2 + 1, 0);
  PmDecrementPendingPartitionsCount(v2, v3);
  while ( 1 )
  {
    v103 = v114;
    if ( v114 == (__int64 *)&v114 )
      break;
    if ( (__int64 **)v114[1] != &v114 )
      goto LABEL_165;
    v104 = (__int64 *)*v114;
    if ( *(__int64 **)(*v114 + 8) != v114 )
      goto LABEL_165;
    v114 = (__int64 *)*v114;
    v104[1] = (__int64)&v114;
    PmDeletePartition((struct _PARTITION_EXTENSION *)(v103 - 15));
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0q_EtwWriteTransfer(v114, v101, v102, *((unsigned int *)v2 + 42));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v2 + 120), *((PVOID *)v2 + 106), 0x20u);
}
