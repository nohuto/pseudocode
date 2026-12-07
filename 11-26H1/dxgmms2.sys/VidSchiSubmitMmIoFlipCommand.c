/*
 * XREFs of VidSchiSubmitMmIoFlipCommand
 * Callers:
 *     VidSchiRun_PriorityTable
 *     VidSchiSubmitQueueCommand
 * Callees:
 *     ??1HwQueueStagingList@@QEAA@XZ
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?ProcessHwQueues@HwQueueStagingList@@QEAAXPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiCheckPendingFlipsForThisEntry@@YA_NPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@PEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qqqq_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     VidSchiCompletePendingFlipOnPlane
 *     VidSchiExecuteMmIoFlip
 *     VidSchiIsHardwareCompletedDependingCommandForFlip
 *     VidSchiRestartQueuedFlip
 *     VidSchiRewindPacket
 *     VidSchIsVSyncEnabled
 *     VidSchiUpdateContextStatus
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VidSchiSubmitMmIoFlipCommand(struct _VIDSCH_FLIP_QUEUE_ENTRY **a1, __int64 a2, __int64 a3)
{
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v3; // rsi
  struct _VIDSCH_QUEUE_PACKET *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r14
  struct _VIDSCH_PRESENT_INFO **v9; // r15
  unsigned int v10; // r15d
  struct _VIDSCH_PRESENT_INFO *v11; // r13
  int v12; // eax
  struct _VIDSCH_PRESENT_INFO *v13; // r11
  unsigned __int64 v14; // rdx
  _DWORD *v15; // r15
  __int64 v16; // r12
  int v17; // eax
  __int64 v18; // r8
  bool v19; // zf
  int v20; // eax
  char v21; // cl
  __int64 v22; // r9
  __int64 v23; // rcx
  int v24; // edx
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r13
  __int64 v29; // rax
  unsigned __int16 v30; // r8
  unsigned int v31; // r8d
  int v32; // eax
  char v33; // cl
  struct _VIDSCH_PRESENT_INFO **v34; // r11
  struct _VIDSCH_PRESENT_INFO *v35; // rax
  int v36; // eax
  _DWORD *v37; // rdi
  bool v38; // al
  int v39; // ecx
  int v40; // edx
  int v41; // ecx
  int *v42; // r12
  int v43; // edx
  __int64 v44; // rax
  __int64 v45; // rsi
  unsigned int v46; // ecx
  unsigned int v47; // eax
  __int64 v48; // r8
  __int64 v49; // rdx
  unsigned int v50; // edi
  __int64 v51; // rsi
  __int64 v52; // rcx
  char v53; // cl
  int v54; // ecx
  int v55; // eax
  int v56; // ecx
  __int64 v57; // rax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  unsigned int v62; // r9d
  __int64 v63; // rcx
  bool v64; // dl
  int v65; // eax
  _DWORD *v66; // rax
  unsigned int v67; // r10d
  int v68; // edi
  unsigned int v69; // r9d
  char v70; // cl
  int v71; // eax
  unsigned int v72; // r15d
  char v73; // cl
  int v74; // eax
  unsigned int v75; // edx
  struct VIDSCH_FLIP_QUEUE *v76; // r12
  struct _VIDSCH_PRESENT_INFO **v77; // rax
  struct _VIDSCH_PRESENT_INFO *v78; // r15
  __int64 v79; // rdx
  __int64 v80; // rsi
  void *v81; // rcx
  __int64 v82; // rdi
  char *v83; // rdi
  unsigned int v84; // r13d
  char v85; // dl
  LONG Lock; // eax
  _KEVENT **v87; // rdi
  _LIST_ENTRY **v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  int v91; // edx
  unsigned int v92; // r12d
  int v93; // ecx
  __int64 v94; // rcx
  int v95; // r8d
  int v96; // esi
  unsigned __int64 v97; // rdx
  __int64 v98; // r11
  __int64 v99; // rax
  __int64 v100; // rsi
  __int64 v101; // rcx
  __int64 v102; // rax
  char v103; // cl
  int v104; // eax
  int v105; // ecx
  char v106; // cl
  int v107; // eax
  struct _VIDSCH_PRESENT_INFO **v108; // rax
  struct _VIDSCH_PRESENT_INFO *v109; // rsi
  __int64 v110; // rdx
  __int64 v111; // rdi
  void *v112; // rcx
  __int64 v113; // rax
  __int64 v114; // r8
  __int64 v115; // rdx
  int v116; // eax
  int v117; // ecx
  char v118; // di
  int v119; // eax
  unsigned int v120; // esi
  __int64 v121; // rax
  unsigned int v122; // edx
  __int64 v123; // r8
  _KEVENT **v124; // rdx
  _KEVENT *v125; // rcx
  _KEVENT ***v126; // rax
  __int64 v127; // rdx
  __int64 v128; // r8
  __int64 v129; // rax
  __int64 v130; // r9
  void (__fastcall *v131)(_QWORD, _QWORD); // rax
  unsigned int v132; // eax
  void (__fastcall *v133)(_QWORD, _QWORD); // rax
  int v134; // ecx
  unsigned int v135; // eax
  struct VIDSCH_FLIP_QUEUE *v136; // r9
  _KEVENT *v137; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v139; // rax
  _KEVENT ***v140; // rax
  _KEVENT *v141; // rax
  _LIST_ENTRY *v142; // rdx
  unsigned int v143; // [rsp+40h] [rbp-89h]
  _KEVENT *v144; // [rsp+48h] [rbp-81h] BYREF
  _LIST_ENTRY *v145; // [rsp+50h] [rbp-79h] BYREF
  _LIST_ENTRY *v146; // [rsp+58h] [rbp-71h]
  char v147; // [rsp+60h] [rbp-69h]
  int v148; // [rsp+64h] [rbp-65h]
  unsigned int v149; // [rsp+68h] [rbp-61h]
  BOOL v150; // [rsp+6Ch] [rbp-5Dh]
  int v151; // [rsp+70h] [rbp-59h]
  unsigned int v152; // [rsp+74h] [rbp-55h]
  struct _VIDSCH_PRESENT_INFO *v153; // [rsp+78h] [rbp-51h]
  int v154; // [rsp+80h] [rbp-49h]
  __int64 v155; // [rsp+88h] [rbp-41h]
  __int64 v156; // [rsp+90h] [rbp-39h]
  struct VIDSCH_FLIP_QUEUE *v157; // [rsp+98h] [rbp-31h]
  struct _VIDSCH_PRESENT_INFO **v158; // [rsp+A0h] [rbp-29h]
  _BYTE *v159; // [rsp+A8h] [rbp-21h]
  __int64 v160; // [rsp+B0h] [rbp-19h]
  struct _VIDSCH_FLIP_QUEUE_ENTRY *v161; // [rsp+B8h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-9h] BYREF
  struct _VIDSCH_QUEUE_PACKET *v163; // [rsp+130h] [rbp+67h] BYREF
  char v164; // [rsp+138h] [rbp+6Fh] BYREF
  KIRQL v165; // [rsp+140h] [rbp+77h]
  unsigned int v166; // [rsp+148h] [rbp+7Fh]

  v163 = (struct _VIDSCH_QUEUE_PACKET *)a1;
  v3 = a1[11];
  v4 = (struct _VIDSCH_QUEUE_PACKET *)a1;
  v5 = *((unsigned int *)a1 + 42);
  v166 = v5;
  v6 = (unsigned int)v5;
  v7 = *((_QWORD *)v3 + 13);
  v156 = v7;
  v8 = *(_QWORD *)(v7 + 40);
  v9 = (struct _VIDSCH_PRESENT_INFO **)(v8 + 8 * (v5 + 431));
  v153 = *v9;
  v158 = v9;
  if ( (*(_BYTE *)(v8 + 3284) & 1) == 0 && !*(_DWORD *)(v8 + 3260) && !*(_BYTE *)(v7 + 212) )
  {
    a2 = 0LL;
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 208), 0, 0) )
    {
      if ( (*(_DWORD *)(v7 + 56) & 2) != 0 || *((int *)v4 + 100) >= 4 || *(_BYTE *)(v8 + 164) )
      {
        VidSchIsVSyncEnabled((struct _VIDSCH_GLOBAL *)v8, v5);
      }
      v10 = *((_DWORD *)*v9 + 11122);
      if ( v10 != -1 )
      {
        v133 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 3304);
        if ( v133 )
        {
          v133(*(_QWORD *)(v8 + 3368), v10);
        }
      }
      v165 = KfRaiseIrql(2u);
      LOBYTE(v11) = v165;
      memset(&LockHandle, 0, sizeof(LockHandle));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 2016), &LockHandle);
      v144 = (_KEVENT *)v8;
      v147 = 0;
      v146 = (_LIST_ENTRY *)&v145;
      v145 = (_LIST_ENTRY *)&v145;
      v12 = *((_DWORD *)v4 + 16);
      v148 = 2;
      if ( (v12 & 0x20) != 0 )
      {
        HwQueueStagingList::ProcessHwQueues(&v144, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql((KIRQL)v11);
        do
        {
          v4 = VidSchiProcessCompletedQueuePacketInternal(v4, v127, v128);
        }
        while ( v4 );
        if ( v10 == -1 )
        {
          goto LABEL_174;
        }
        v131 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 3320);
        if ( !v131 )
        {
          goto LABEL_174;
        }
      }
      else
      {
        v13 = v153;
        v14 = *((_QWORD *)v4 + 51) - *(_QWORD *)(v7 + 8 * (v6 + 48));
        v159 = (_BYTE *)(v7 + 8 * (v6 + 48));
        if ( v14 <= (unsigned int)(64 - *((_DWORD *)v153 + 809)) )
        {
          v164 = 0;
          v150 = *((_DWORD *)v153 + 1) == 3 || !*((_DWORD *)v4 + 101) && (*((_DWORD *)v4 + 70) & 0x10000000) != 0;
          v15 = (_DWORD *)((char *)v4 + 880);
          v16 = *((_QWORD *)v153 + 4);
          v17 = *((_DWORD *)v4 + 18) >> 23;
          v157 = (struct VIDSCH_FLIP_QUEUE *)v16;
          if ( (v17 & 1) != 0 )
          {
            v18 = ((unsigned __int16)*v15 | (unsigned __int16)(*v15 >> 10)) & 0x3FF;
          }
          else
          {
            v18 = (unsigned int)((1 << *(_DWORD *)(v8 + 160)) - 1);
          }
          while ( 1 )
          {
            v19 = !_BitScanForward((unsigned int *)&v20, v18);
            v21 = -1;
            v151 = 0;
            if ( !v19 )
            {
              v21 = v20;
            }
            if ( !(_DWORD)v18 )
            {
              break;
            }
            v22 = *(int *)(304LL * (unsigned int)v21 + *(_QWORD *)(v8 + 8 * v6 + 3448) + 188);
            if ( (int)v22 > -1 && *(_DWORD *)(160 * v22 + *(_QWORD *)(v8 + 3576) + 112) == 2 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v21, v6, v8);
              WdLogGlobalForLineNumber = 916;
LABEL_203:
              McTemplateK0qqqqq_EtwWriteTransfer(
                v23,
                &EventBoostUnboostRefreshRate,
                v18,
                v166,
                *((_DWORD *)v13 + 798),
                v24,
                *((_DWORD *)v4 + 106),
                v23);
              v13 = v153;
LABEL_183:
              *((_DWORD *)v13 + 20773) = *((_DWORD *)v4 + 108);
              goto LABEL_25;
            }
            v18 = ~(1 << v21) & (unsigned int)v18;
          }
          v6 = v156;
          if ( *(_BYTE *)(*(_QWORD *)(v156 + 48) + 2632LL) )
          {
            v23 = *((unsigned int *)v4 + 108);
            v24 = *((_DWORD *)v153 + 20773);
            if ( v24 != (_DWORD)v23 && !*(_BYTE *)(*(_QWORD *)(v8 + 16) + 3182LL) )
            {
              if ( (byte_14008C2C4 & 0x20) != 0 )
              {
                goto LABEL_203;
              }
              goto LABEL_183;
            }
          }
LABEL_25:
          v25 = *((_BYTE *)v4 + 408) - *v159 + *(_DWORD *)(v16 + 56);
          v151 = *((_DWORD *)v4 + 102) - *(_DWORD *)v159;
          v26 = *(_QWORD *)(v8 + 696);
          v27 = v25 & 0x3F;
          v149 = v27;
          v28 = v16 + 1400 * v27;
          v160 = v27;
          v29 = *((unsigned int *)v3 + 22);
          v161 = (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v28 + 120);
          if ( (unsigned int)v29 < *(_DWORD *)(v8 + 768) )
          {
            v26 += 8 * v29;
          }
          v19 = *(_DWORD *)(v28 + 1172) == 8;
          v30 = *(_WORD *)(*(_QWORD *)v26 + 6LL);
          v152 = v30;
          if ( v19 )
          {
            v61 = v28 + 1160;
            v42 = (int *)(v28 + 1272);
            *(_QWORD *)(v28 + 120 + 8LL * *(unsigned int *)(v28 + 1212)) = v3;
            *(_QWORD *)(v28 + 120 + 8LL * *(unsigned int *)(v28 + 1212) + 520) = *((_QWORD *)v3 + 20);
            v129 = *((_QWORD *)v3 + 13);
            ++*(_DWORD *)(v28 + 1212);
            *(_QWORD *)(v28 + 1160) = v129;
            ++*((_DWORD *)v3 + 200);
            *(_DWORD *)(v28 + 1204) |= 1 << v30;
          }
          else
          {
            ++*(_DWORD *)(v8 + 868);
            ++*(_DWORD *)(v6 + 1840);
            ++*((_DWORD *)v3 + 200);
            ++*((_DWORD *)v13 + 809);
            if ( (*((_DWORD *)v4 + 70) & 0x800000) != 0 )
            {
              v31 = ((unsigned __int16)*v15 | (unsigned __int16)(*v15 >> 10)) & 0x3FF;
            }
            else
            {
              v31 = (1 << *(_DWORD *)(v8 + 160)) - 1;
            }
            v19 = !_BitScanForward((unsigned int *)&v32, v31);
            v33 = -1;
            v143 = 0;
            if ( !v19 )
            {
              v33 = v32;
            }
            if ( v31 )
            {
              v34 = v158;
              do
              {
                v35 = *v34;
                v143 = 0;
                ++*((_DWORD *)v35 + 76 * v33 + 49);
                v36 = 1 << v33;
                v33 = -1;
                v31 &= ~v36;
                v19 = !_BitScanForward((unsigned int *)&v36, v31);
                if ( !v19 )
                {
                  v33 = v36;
                }
              }
              while ( v31 );
            }
            v37 = *(_DWORD **)(v28 + 1312);
            memset((void *)(v28 + 120), 0, 0x4A8uLL);
            memset((void *)(v28 + 1320), 0, 0xC8uLL);
            *(_QWORD *)(v28 + 1312) = v37;
            memset(v37 + 6, 0, (unsigned int)(v37[1] * (72 * v37[2] + 224)));
            *(_QWORD *)(v28 + 120) = v3;
            *(_QWORD *)(v28 + 1160) = *((_QWORD *)v3 + 13);
            *(_DWORD *)(v28 + 1168) = *((_DWORD *)v4 + 28);
            *(_DWORD *)(v28 + 1176) = *((_DWORD *)v4 + 98);
            *(_QWORD *)(v28 + 640) = *((_QWORD *)v3 + 20);
            v38 = (*((_DWORD *)v4 + 70) & 0x10) != 0;
            v155 = v28 + 1160;
            *(_BYTE *)(v28 + 1196) = v38;
            v39 = *(_DWORD *)(v28 + 1272) ^ ((unsigned __int8)*(_DWORD *)(v28 + 1272) ^ (unsigned __int8)(*((_DWORD *)v4 + 18) >> 19)) & 0x10;
            *(_DWORD *)(v28 + 1272) = v39;
            v40 = v39 ^ ((unsigned __int16)v39 ^ (*((_DWORD *)v4 + 70) >> 20)) & 0x400;
            *(_DWORD *)(v28 + 1272) = v40;
            v19 = v151 == 0;
            *(_DWORD *)(v28 + 1272) = v40 ^ ((unsigned __int16)v40 ^ (*((_DWORD *)v4 + 70) >> 20)) & 0x800;
            if ( v19 )
            {
              *(_QWORD *)(v28 + 1184) = ++*(_QWORD *)(v16 + 88);
            }
            v41 = *((_DWORD *)v4 + 160);
            v42 = (int *)(v28 + 1272);
            v43 = *(_DWORD *)(v28 + 1272);
            *(_DWORD *)(v28 + 1320) = v41;
            if ( (v43 & 0x400) != 0 )
            {
              v105 = v41 - 1;
              if ( v105 )
              {
                if ( v105 == 1 )
                {
                  *(_OWORD *)(v28 + 1324) = *(_OWORD *)((char *)v4 + 644);
                  *(_OWORD *)(v28 + 1340) = *(_OWORD *)((char *)v4 + 660);
                  *(_OWORD *)(v28 + 1356) = *(_OWORD *)((char *)v4 + 676);
                  *(_OWORD *)(v28 + 1372) = *(_OWORD *)((char *)v4 + 692);
                  *(_QWORD *)(v28 + 1388) = *(_QWORD *)((char *)v4 + 708);
                }
              }
              else
              {
                *(_OWORD *)(v28 + 1324) = *(_OWORD *)((char *)v4 + 644);
                *(_QWORD *)(v28 + 1340) = *(_QWORD *)((char *)v4 + 660);
                *(_DWORD *)(v28 + 1348) = *((_DWORD *)v4 + 167);
              }
            }
            if ( (v43 & 0x800) != 0 )
            {
              *(_OWORD *)(v28 + 1396) = *(_OWORD *)((char *)v4 + 716);
              *(_OWORD *)(v28 + 1412) = *(_OWORD *)((char *)v4 + 732);
            }
            v44 = *((_QWORD *)v4 + 105);
            if ( v44 )
            {
              *(_QWORD *)(v28 + 1472) = v44;
              *(_DWORD *)(v28 + 1480) = *((_DWORD *)v4 + 212);
              *(_QWORD *)(v28 + 1488) = *((_QWORD *)v4 + 107);
              *(_QWORD *)(v28 + 1496) = *((_QWORD *)v4 + 108);
              *(_QWORD *)(v28 + 1504) = *((_QWORD *)v4 + 109);
              v134 = *(_DWORD *)(v28 + 1512) ^ ((unsigned __int8)*(_DWORD *)(v28 + 1512) ^ (unsigned __int8)(*((_DWORD *)v4 + 71) >> 5)) & 1;
              *(_DWORD *)(v28 + 1512) = v134;
              *(_DWORD *)(v28 + 1512) = v134 ^ ((unsigned __int8)v134 ^ (unsigned __int8)(*((_DWORD *)v4 + 71) >> 3)) & 2;
            }
            v45 = v28 + 120;
            memmove(*(void **)(v28 + 1312), (char *)v4 + 880, *((unsigned int *)v4 + 223));
            *((_DWORD *)v4 + 224) = 0;
            v46 = 0;
            v47 = *(_DWORD *)(v8 + 160);
            v48 = *(_QWORD *)(v28 + 1312);
            if ( v47 )
            {
              do
              {
                v49 = *(_QWORD *)(8 * v46 * (*(_DWORD *)(v48 + 8) + 28) + v48 + 208);
                if ( v49 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v49 + 12));
                }
                v47 = *(_DWORD *)(v8 + 160);
                ++v46;
              }
              while ( v46 < v47 );
            }
            v50 = 0;
            if ( v47 )
            {
              do
              {
                v51 = 2 * v50 * (*((_DWORD *)v4 + 222) + 28);
                v52 = *(_QWORD *)&v15[v51 + 52];
                if ( v52 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 12), 0xFFFFFFFF) == 1 )
                  {
                    if ( *(_QWORD *)v52 )
                    {
                      ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)v52, (PVOID)v52);
                    }
                    else
                    {
                      ExFreePoolWithTag((PVOID)v52, 0);
                    }
                  }
                  *(_QWORD *)&v15[v51 + 52] = 0LL;
                }
                ++v50;
              }
              while ( v50 < *(_DWORD *)(v8 + 160) );
              v45 = v28 + 120;
            }
            VidSchiAcquireFlipFencesReference(
              (struct _VIDSCH_GLOBAL *)v8,
              *(struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 **)(v45 + 1192));
            v53 = v152;
            *(_DWORD *)(v28 + 1200) = *((_DWORD *)v4 + 104);
            *(_DWORD *)(v28 + 1204) = 1 << v53;
            v54 = *v42 ^ (*v42 ^ (*((_DWORD *)v4 + 70) >> 19)) & 1;
            *v42 = v54;
            v55 = v54 ^ ((unsigned __int8)v54 ^ (unsigned __int8)(*((_DWORD *)v4 + 70) >> 19)) & 2;
            *v42 = v55;
            v56 = v55 ^ ((unsigned __int8)v55 ^ (unsigned __int8)(*((_DWORD *)v4 + 70) >> 19)) & 4;
            *v42 = v56;
            *v42 = v56 ^ ((unsigned __int8)v56 ^ (unsigned __int8)(*((_DWORD *)v4 + 70) >> 19)) & 8;
            *(_QWORD *)(v28 + 1296) = *((_QWORD *)v4 + 38);
            v57 = *((_QWORD *)v4 + 39);
            *(_QWORD *)(v28 + 1304) = v57;
            if ( v57 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v57 + 12));
            }
            v58 = *((_DWORD *)v4 + 70);
            *(_DWORD *)(v28 + 1212) = 1;
            if ( (v58 & 0x400) != 0 )
            {
              *(_DWORD *)(v28 + 1208) = *((_DWORD *)v4 + 105);
              v59 = *((_DWORD *)v4 + 105);
            }
            else
            {
              *(_DWORD *)(v28 + 1208) = 1;
              v59 = 1;
            }
            *(_DWORD *)(v28 + 1216) = v59;
            if ( *(_BYTE *)(v28 + 1196) || v150 )
            {
              v116 = *v42;
              v61 = v45 + 1040;
              v13 = v153;
              v6 = v156;
              *(_DWORD *)(v28 + 1192) = 0;
              v117 = v116 ^ ((unsigned __int8)v116 ^ (unsigned __int8)(*((_DWORD *)v4 + 70) >> 21)) & 0x80;
              *v42 = v117;
              *v42 = v117 ^ ((unsigned __int16)v117 ^ (*((_DWORD *)v4 + 70) >> 20)) & 0x100;
            }
            else
            {
              v60 = *((_DWORD *)v4 + 101);
              v13 = v153;
              v6 = v156;
              if ( v60 )
              {
                *(_DWORD *)(v28 + 1192) = v60;
                v61 = v45 + 1040;
              }
              else
              {
                v61 = v155;
                v132 = *v42 & 0xFFFFFE7F | 0x80;
                *(_DWORD *)(v28 + 1192) = 0;
                *v42 = v132;
              }
            }
          }
          v62 = *(_DWORD *)(v28 + 1456);
          if ( !v62 )
          {
            *(_DWORD *)(v28 + 1456) = 1;
            v62 = 1;
          }
          v63 = *(_QWORD *)(*(_QWORD *)v61 + 48LL);
          if ( !*(_BYTE *)(*(_QWORD *)(v63 + 16) + 138LL) )
          {
            v122 = *((_DWORD *)v13 + 20773);
            if ( v62 != v122 && (*v42 & 0x100) == 0 && *((_DWORD *)v13 + 1) != 3 )
            {
              v123 = *(unsigned int *)(v28 + 1192);
              if ( v62 < v122 )
              {
                if ( (_DWORD)v123 )
                {
                  v122 *= (_DWORD)v123;
                }
              }
              else
              {
                v122 = (unsigned int)v123 / v62;
              }
              *(_DWORD *)(v28 + 1192) = v122;
              if ( (byte_14008C2C4 & 0x20) != 0 )
              {
                McTemplateK0qqqq_EtwWriteTransfer(
                  v63,
                  &EventVirtualizeFlipSubmissionRate,
                  v123,
                  v62,
                  *((_DWORD *)v13 + 20773),
                  v123,
                  v122);
                v13 = v153;
              }
            }
          }
          v64 = 0;
          *(_DWORD *)(v28 + 1456) = *((_DWORD *)v13 + 20773);
          if ( (*((_DWORD *)v13 + 20777) & 1) != 0 )
          {
            v121 = *(_QWORD *)(v6 + 48);
            if ( *(_BYTE *)(v121 + 2632) || *(_BYTE *)(*(_QWORD *)(v121 + 16) + 137LL) )
            {
              if ( (*v42 & 0x80u) != 0 || v150 )
              {
                v64 = (**(_DWORD **)(v28 + 1312) & 0x3FF) != 0;
              }
              if ( (*v42 & 0x180) == 0x80 )
              {
                *v42 |= 0x200u;
              }
            }
          }
          v65 = *((_DWORD *)v4 + 106);
          if ( !v65 )
          {
            if ( v64 )
            {
              v65 = -1;
            }
            else
            {
              v65 = *((_DWORD *)v13 + 20774);
            }
          }
          *(_DWORD *)(v28 + 1276) = v65;
          if ( (*((_DWORD *)v4 + 70) & 0x800) != 0 )
          {
            *(_BYTE *)(v28 + 1197) = 1;
          }
          v66 = *(_DWORD **)(v28 + 1312);
          v67 = 0;
          v143 = 0;
          v68 = 0;
          v69 = *v66 & 0x3FF;
          if ( *(_BYTE *)(v8 + 164) )
          {
            v67 = (*v66 >> 10) & 0x3FF;
          }
          v70 = -1;
          v19 = !_BitScanForward((unsigned int *)&v71, v69);
          if ( !v19 )
          {
            v70 = v71;
          }
          v72 = v70;
          v73 = -1;
          v19 = !_BitScanForward((unsigned int *)&v74, v67);
          if ( !v19 )
          {
            v73 = v74;
          }
          v75 = v73;
          v143 = v73;
          while ( v69 || v67 )
          {
            if ( v72 >= v75 )
            {
              v143 = 0;
              v106 = -1;
              v67 &= ~(1 << v75);
              v19 = !_BitScanForward((unsigned int *)&v107, v67);
              if ( !v19 )
              {
                v106 = v107;
              }
              v75 = v106;
              v143 = v106;
            }
            else
            {
              v91 = 0;
              LODWORD(v155) = 1;
              v154 = 0;
              v92 = 0;
              v93 = 1;
              while ( v92 <= v152 )
              {
                if ( (v93 & *(_DWORD *)(v28 + 1200)) != 0 )
                {
                  v94 = *(_QWORD *)(v28 + 1312);
                  v95 = *(_DWORD *)(v94 + 4);
                  v96 = *(_DWORD *)(v94 + 8);
                  v97 = (unsigned __int64)(unsigned int)(v68 + v95 * v91) << 6;
                  v98 = *(_QWORD *)(v94 + v95 * ((8 * v96 + 231) & 0xFFFFFFF8) + v97 + 56);
                  if ( ((*(_DWORD *)(v98 + 32) >> 2) & 0x3F) == v152 )
                  {
                    v99 = *(_QWORD *)(v98 + 96);
                    v100 = v94 + v97 + (unsigned int)(8 * v95 * (v96 + 28));
                    v101 = *(_QWORD *)(v99 + 32);
                    if ( v101 )
                    {
                      *(_QWORD *)(v100 + 72) = ++*(_QWORD *)(v101 + 16);
                      v113 = *(_QWORD *)(*(_QWORD *)(v98 + 96) + 32LL);
                      *(_QWORD *)(v100 + 80) = ++*(_QWORD *)(v113 + 24);
                      v114 = *(_QWORD *)(*(_QWORD *)(v98 + 96) + 32LL);
                      v115 = 2 * (*(unsigned int *)(v114 + 40) + 3LL);
                      *(_OWORD *)(v114 + 8 * v115) = 0LL;
                      *(_DWORD *)(v114 + 40) = ((unsigned __int8)*(_DWORD *)(v114 + 40) + 1) & 7;
                      *(_DWORD *)(v114 + 8 * v115) = 0;
                      *(_QWORD *)(v114 + 8 * v115 + 8) = *(_QWORD *)(v100 + 80);
                    }
                    else
                    {
                      v102 = *(_QWORD *)(v99 + 24);
                      if ( v102 )
                      {
                        _InterlockedIncrement((volatile signed __int32 *)(v102 + 8));
                      }
                    }
                    break;
                  }
                  v93 = v155;
                  v91 = ++v154;
                }
                ++v92;
                v93 *= 2;
                LODWORD(v155) = v93;
              }
              v75 = v143;
              LODWORD(v155) = 0;
              v103 = -1;
              v69 &= ~(1 << v72);
              v19 = !_BitScanForward((unsigned int *)&v104, v69);
              if ( !v19 )
              {
                v103 = v104;
              }
              v72 = v103;
            }
            ++v68;
          }
          v4 = v163;
          if ( *(_DWORD *)(v28 + 1208) > *(_DWORD *)(v28 + 1212) )
          {
            v108 = v158;
            *(_DWORD *)(v28 + 1172) = 8;
            v109 = *v108;
            v110 = *((unsigned int *)*v108 + 36);
            v111 = *((_QWORD *)*v108 + 17) + 112 * v110;
            *((_DWORD *)*v108 + 36) = (v110 + 1) & (*((_DWORD *)*v108 + 32) - 1);
            v112 = *(void **)(v111 + 72);
            if ( v112 )
            {
              memset(v112, 0, 8LL * *(unsigned int *)(v8 + 160));
            }
            v76 = v157;
            *(_DWORD *)v111 = 0;
            *(_DWORD *)(v111 + 16) = **(_DWORD **)(v28 + 1312) & 0x3FF;
            *(_DWORD *)(v111 + 20) = (**(_DWORD **)(v28 + 1312) >> 10) & 0x3FF;
            *(_BYTE *)(v111 + 24) = *((_BYTE *)v76 + 80);
            *(_DWORD *)(v111 + 28) = v149;
            *(LARGE_INTEGER *)(v111 + 8) = KeQueryPerformanceCounter(0LL);
            *(_BYTE *)(v111 + 36) = (*(_DWORD *)(v28 + 1272) & 0x20) != 0;
            *(_DWORD *)(v111 + 40) = *(_DWORD *)(v28 + 1172);
            *(_DWORD *)(v111 + 32) = *(_DWORD *)(v28 + 1176);
            *(_DWORD *)(v111 + 44) = *(_DWORD *)(v28 + 1276);
            *(_DWORD *)(v111 + 48) = *((_DWORD *)v109 + 798);
            *(_QWORD *)(v111 + 56) = *(_QWORD *)(v28 + 1432);
            *(_QWORD *)(v111 + 64) = *(_QWORD *)(v28 + 1440);
            *(_DWORD *)(v111 + 84) = *((_DWORD *)v109 + 813);
            *(_DWORD *)(v111 + 80) = *((_DWORD *)v109 + 812);
            *(_DWORD *)(v111 + 88) = *((_DWORD *)v76 + 14);
            *(_DWORD *)(v111 + 92) = *((_DWORD *)v76 + 15);
            *(_DWORD *)(v111 + 96) = *((_DWORD *)v76 + 16);
            *(_DWORD *)(v111 + 100) = *((_DWORD *)v76 + 17);
            *(_DWORD *)(v111 + 104) = *((_DWORD *)v76 + 18);
            *(_DWORD *)(v111 + 108) = *((_DWORD *)v76 + 19);
LABEL_90:
            v84 = v166;
          }
          else
          {
            v76 = v157;
            if ( !v151 )
            {
              v11 = v153;
              v3 = v161;
              v10 = v149;
              while ( 1 )
              {
                *((_DWORD *)v76 + 14) = ((_BYTE)v10 + 1) & 0x3F;
                ++*(_QWORD *)v159;
                _InterlockedIncrement((volatile signed __int32 *)(v8 + 872));
                _InterlockedIncrement((volatile signed __int32 *)v11 + 810);
                if ( *((_DWORD *)v3 + 263) == 7 )
                {
                  *((_QWORD *)v3 + 133) = ++*((_QWORD *)v76 + 11);
                }
                if ( !(unsigned int)VidSchiIsHardwareCompletedDependingCommandForFlip((__int64)v3)
                  || !*((_BYTE *)v11 + 78948) )
                {
                  v77 = v158;
                  *((_DWORD *)v3 + 263) = 1;
                  v78 = *v77;
                  v79 = *((unsigned int *)*v77 + 36);
                  v80 = *((_QWORD *)*v77 + 17) + 112 * v79;
                  *((_DWORD *)*v77 + 36) = (v79 + 1) & (*((_DWORD *)*v77 + 32) - 1);
                  v81 = *(void **)(v80 + 72);
                  if ( v81 )
                  {
                    memset(v81, 0, 8LL * *(unsigned int *)(v8 + 160));
                  }
                  v82 = 1400 * v160;
                  *(_DWORD *)v80 = 0;
                  v83 = (char *)v76 + v82;
                  *(_DWORD *)(v80 + 16) = **((_DWORD **)v83 + 164) & 0x3FF;
                  *(_DWORD *)(v80 + 20) = (**((_DWORD **)v83 + 164) >> 10) & 0x3FF;
                  *(_BYTE *)(v80 + 24) = *((_BYTE *)v76 + 80);
                  *(_DWORD *)(v80 + 28) = v149;
                  *(LARGE_INTEGER *)(v80 + 8) = KeQueryPerformanceCounter(0LL);
                  *(_BYTE *)(v80 + 36) = (*((_DWORD *)v83 + 318) & 0x20) != 0;
                  *(_DWORD *)(v80 + 40) = *((_DWORD *)v83 + 293);
                  *(_DWORD *)(v80 + 32) = *((_DWORD *)v83 + 294);
                  *(_DWORD *)(v80 + 44) = *((_DWORD *)v83 + 319);
                  *(_DWORD *)(v80 + 48) = *((_DWORD *)v78 + 798);
                  *(_QWORD *)(v80 + 56) = *((_QWORD *)v83 + 179);
                  *(_QWORD *)(v80 + 64) = *((_QWORD *)v83 + 180);
                  *(_DWORD *)(v80 + 84) = *((_DWORD *)v78 + 813);
                  *(_DWORD *)(v80 + 80) = *((_DWORD *)v78 + 812);
                  *(_DWORD *)(v80 + 88) = *((_DWORD *)v76 + 14);
                  *(_DWORD *)(v80 + 92) = *((_DWORD *)v76 + 15);
                  *(_DWORD *)(v80 + 96) = *((_DWORD *)v76 + 16);
                  *(_DWORD *)(v80 + 100) = *((_DWORD *)v76 + 17);
                  *(_DWORD *)(v80 + 104) = *((_DWORD *)v76 + 18);
                  *(_DWORD *)(v80 + 108) = *((_DWORD *)v76 + 19);
                  goto LABEL_89;
                }
                v19 = !v150;
                v118 = 1;
                *((_DWORD *)v3 + 263) = 2;
                v119 = *((_DWORD *)v76 + 16);
                if ( v19 )
                {
                  if ( v10 == v119 || *((_BYTE *)v3 + 1076) )
                  {
                    if ( !*(_BYTE *)(v8 + 67) )
                    {
                      *((_QWORD *)v3 + 138) = SharedUserData.TickCountQuad;
                    }
                    if ( !VidSchiCheckPendingFlipsForThisEntry((struct _VIDSCH_GLOBAL *)v8, v11, v3, v76) )
                    {
                      if ( *((_BYTE *)v3 + 1076) )
                      {
                        VidSchiRestartQueuedFlip((struct HwQueueStagingList *)&v144, v156, v166, v76, v10);
                      }
                      if ( !*((_DWORD *)v76 + 28) )
                      {
LABEL_144:
                        *((_DWORD *)v3 + 263) = 4;
                        v120 = v166;
                        LOBYTE(v163) = 0;
                        v118 = 0;
                        VidSchiUpdateFlipQueueHistory(0, v8, v166, (__int64)v76, v10);
                        VidSchiExecuteMmIoFlip(
                          (struct HwQueueStagingList *)&v144,
                          v8,
                          v120,
                          (__int64)v76,
                          v10,
                          &v164,
                          &v163);
                        if ( (_BYTE)v163 )
                        {
                          VidSchiExecuteMmIoFlip(
                            (struct HwQueueStagingList *)&v144,
                            v8,
                            v120,
                            (__int64)v76,
                            v10,
                            &v164,
                            &v163);
                        }
                        goto LABEL_146;
                      }
                      *((_DWORD *)v3 + 263) = 3;
                    }
                  }
                  else
                  {
                    v130 = ((_BYTE)v10 - 1) & 0x3F;
                    if ( (*((_DWORD *)v76 + 350 * v130 + 318) & 0x20) != 0 )
                    {
                      g_DxgMmsBugcheckExportIndex = 1;
                      WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v130, (__int64)v76, v8);
                      WdLogGlobalForLineNumber = 916;
                      goto LABEL_193;
                    }
                  }
                }
                else if ( v10 == v119 )
                {
                  if ( !*(_BYTE *)(v8 + 164)
                    || !VidSchiCheckPendingFlipsForThisEntry((struct _VIDSCH_GLOBAL *)v8, v11, v3, v76) )
                  {
                    goto LABEL_144;
                  }
                  if ( !*(_BYTE *)(v8 + 67) )
                  {
                    *((_QWORD *)v3 + 138) = SharedUserData.TickCountQuad;
                  }
                }
                v120 = v166;
LABEL_146:
                if ( *((_DWORD *)v76 + 350 * *((unsigned int *)v76 + 15) + 293) != 1 )
                {
                  *((_DWORD *)v76 + 15) = *((_DWORD *)v76 + 14);
                }
                if ( v118 )
                {
                  VidSchiUpdateFlipQueueHistory(0, v8, v120, (__int64)v76, v10);
                }
LABEL_89:
                v149 = *((_DWORD *)v76 + 14);
                v10 = v149;
                v160 = v149;
                v3 = (struct VIDSCH_FLIP_QUEUE *)((char *)v76 + 1400 * v149 + 120);
                if ( *((_DWORD *)v3 + 263) != 7 )
                {
                  goto LABEL_90;
                }
              }
            }
            v135 = v149;
            v136 = v157;
            *(_DWORD *)(v28 + 1172) = 7;
            v84 = v166;
            VidSchiUpdateFlipQueueHistory(0, v8, v166, (__int64)v136, v135);
          }
          *((_DWORD *)v4 + 16) |= 2u;
          if ( v164 )
          {
            VidSchiCompletePendingFlipOnPlane((__int64)&v144, v8, v84, (__int64)v76, 9);
          }
          if ( v148 != 1 )
          {
            goto LABEL_100;
          }
          v85 = 0;
          Lock = v144[13].Header.Lock;
          if ( Lock == 1 )
          {
            v87 = (_KEVENT **)v145;
            if ( v145 == (_LIST_ENTRY *)&v145 )
            {
              goto LABEL_101;
            }
            v137 = v144 + 12;
            Flink = v144[12].Header.WaitListHead.Flink;
            if ( *(_KEVENT **)(*(_QWORD *)&v144[12].Header.Lock + 8LL) != &v144[12] )
            {
              goto LABEL_180;
            }
            if ( (_KEVENT *)Flink->Flink != v137 )
            {
              goto LABEL_180;
            }
            if ( (_LIST_ENTRY **)v145->Blink != &v145 )
            {
              goto LABEL_180;
            }
            if ( (_LIST_ENTRY **)v146->Flink != &v145 )
            {
              goto LABEL_180;
            }
            Flink->Flink = (_LIST_ENTRY *)&v145;
            v137->Header.WaitListHead.Flink = v146;
            v146->Flink = (_LIST_ENTRY *)v137;
            v139 = v145;
            v146 = Flink;
            if ( (_LIST_ENTRY **)v145->Blink != &v145 || (_LIST_ENTRY **)Flink->Flink != &v145 )
            {
              goto LABEL_180;
            }
            Flink->Flink = v145;
            v139->Blink = Flink;
            v146 = (_LIST_ENTRY *)&v145;
            v145 = (_LIST_ENTRY *)&v145;
          }
          else
          {
            if ( Lock != 2 )
            {
              goto LABEL_100;
            }
            v87 = (_KEVENT **)v145;
            if ( v145 == (_LIST_ENTRY *)&v145 )
            {
LABEL_101:
              if ( v87 == (_KEVENT **)&v145 )
              {
LABEL_102:
                v147 = 1;
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                do
                {
                  v4 = VidSchiProcessCompletedQueuePacketInternal(v4, v89, v90);
                }
                while ( v4 );
                KeLowerIrql(v165);
                HwQueueStagingList::~HwQueueStagingList(&v144);
                return;
              }
              v124 = v87;
              while ( 1 )
              {
                HwQueueStagingList::ProcessHwQueue(
                  (HwQueueStagingList *)&v144,
                  (struct VIDSCH_HW_QUEUE *)(v124 - 22),
                  0LL);
                v125 = *v87;
                if ( (_KEVENT **)(*v87)->Header.WaitListHead.Flink != v87 )
                {
                  break;
                }
                v126 = (_KEVENT ***)v87[1];
                if ( *v126 != v87 )
                {
                  break;
                }
                *v126 = (_KEVENT **)v125;
                v125->Header.WaitListHead.Flink = (_LIST_ENTRY *)v126;
                *v87 = 0LL;
                v87[1] = 0LL;
                v87 = (_KEVENT **)v145;
                v124 = (_KEVENT **)v145;
                if ( v145 == (_LIST_ENTRY *)&v145 )
                {
                  goto LABEL_102;
                }
              }
LABEL_180:
              __fastfail(3u);
            }
            do
            {
              v88 = (_LIST_ENTRY **)*v87;
              if ( *((_BYTE *)v87 - 29) )
              {
                if ( v88[1] != (_LIST_ENTRY *)v87 )
                {
                  goto LABEL_180;
                }
                v140 = (_KEVENT ***)v87[1];
                if ( *v140 != v87 )
                {
                  goto LABEL_180;
                }
                *v140 = (_KEVENT **)v88;
                v88[1] = (_LIST_ENTRY *)v140;
                v141 = v144 + 12;
                v142 = v144[12].Header.WaitListHead.Flink;
                if ( (_KEVENT *)v142->Flink != &v144[12] )
                {
                  goto LABEL_180;
                }
                v87[1] = (_KEVENT *)v142;
                *v87 = v141;
                v142->Flink = (_LIST_ENTRY *)v87;
                v85 = 1;
                v141->Header.WaitListHead.Flink = (_LIST_ENTRY *)v87;
              }
              v87 = (_KEVENT **)v88;
            }
            while ( v88 != &v145 );
            if ( !v85 )
            {
LABEL_100:
              v87 = (_KEVENT **)v145;
              goto LABEL_101;
            }
          }
          LOBYTE(v144[12].Header.WaitListHead.Blink) = 0;
          v144[62].Header.WaitListHead.Flink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
          KeSetEvent(v144 + 61, 0, 0);
          goto LABEL_100;
        }
LABEL_193:
        VidSchiRewindPacket((__int64)v4, 1, 1, 1);
        VidSchiUpdateContextStatus((__int64)v3, 3, 3342LL);
        HwQueueStagingList::ProcessHwQueues(&v144, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql((KIRQL)v11);
        if ( v10 == -1 || (v131 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 3320)) == 0LL )
        {
LABEL_174:
          HwQueueStagingList::~HwQueueStagingList(&v144);
          return;
        }
      }
      v131(*(_QWORD *)(v8 + 3368), v10);
      goto LABEL_174;
    }
  }
  do
  {
    v4 = VidSchiProcessCompletedQueuePacketInternal(v4, a2, a3);
  }
  while ( v4 );
}
