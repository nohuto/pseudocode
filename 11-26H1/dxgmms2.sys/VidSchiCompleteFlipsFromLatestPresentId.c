/*
 * XREFs of ?VidSchiCompleteFlipsFromLatestPresentId@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IIPEAPEAU_KEVENT@@PEA_KPEAIPEA_NQEAKPEAPEAU_VIDSCH_DEVICE@@@Z
 * Callers:
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callees:
 *     ?GetFlipManagerAuxiliaryPresentInfo@@YAPEAU_D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO@@PEAU_D3DKMT_AUXILIARYPRESENTINFO@@@Z
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?VidSchiIsExpectedVSyncCookie3@@YAHPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_PRESENT_INFO@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@QEAK@Z
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiProcessVsyncCompletedFlipEntry
 */

void __fastcall VidSchiCompleteFlipsFromLatestPresentId(
        struct HwQueueStagingList *a1,
        struct _VIDSCH_GLOBAL *a2,
        unsigned int a3,
        int a4,
        struct _KEVENT **a5,
        unsigned __int64 *a6,
        unsigned int *a7,
        bool *a8,
        unsigned int *const a9,
        struct _VIDSCH_DEVICE **a10)
{
  int v11; // edi
  struct VIDSCH_FLIP_QUEUE *FlipQueue; // rax
  int v13; // r9d
  struct VIDSCH_FLIP_QUEUE *v14; // r14
  unsigned int v15; // esi
  unsigned int v16; // ebx
  int v17; // ecx
  __int64 v18; // r15
  char *v19; // r13
  struct _VIDSCH_PRESENT_INFO *v20; // rdi
  char *v21; // rsi
  unsigned int v22; // eax
  int v23; // ecx
  struct _D3DKMT_FLIPMANAGER_AUXILIARYPRESENTINFO *FlipManagerAuxiliaryPresentInfo; // rax
  __int64 v25; // r10
  int v26; // edx
  unsigned int v27; // ecx
  __int64 v28; // r8
  int v29; // [rsp+38h] [rbp-81h] BYREF
  struct _VIDSCH_PRESENT_INFO *v30; // [rsp+40h] [rbp-79h]
  struct _VIDSCH_GLOBAL *v31; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-69h]
  int v33; // [rsp+54h] [rbp-65h]
  __int64 v34; // [rsp+58h] [rbp-61h]
  _QWORD v35[2]; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-41h]
  int v37; // [rsp+7Ch] [rbp-3Dh]
  struct VIDSCH_FLIP_QUEUE *v38; // [rsp+80h] [rbp-39h]
  unsigned int v39; // [rsp+88h] [rbp-31h]
  int v40; // [rsp+8Ch] [rbp-2Dh]
  __int64 v41; // [rsp+90h] [rbp-29h]
  __int64 v42; // [rsp+98h] [rbp-21h]
  __int64 v43; // [rsp+A0h] [rbp-19h]
  __int64 v44; // [rsp+A8h] [rbp-11h]
  __int64 v45; // [rsp+B0h] [rbp-9h]
  unsigned int v47; // [rsp+110h] [rbp+57h]

  v34 = a3;
  v11 = -1;
  v31 = a2;
  v32 = a3;
  v30 = (struct _VIDSCH_PRESENT_INFO *)*((_QWORD *)a2 + a3 + 431);
  while ( 1 )
  {
    v33 = v11;
    if ( v11 == *((_DWORD *)a2 + 40) )
    {
      break;
    }
    FlipQueue = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v31);
    v14 = FlipQueue;
    if ( FlipQueue )
    {
      v15 = 0;
      v16 = *((_DWORD *)FlipQueue + 17);
      v17 = ((unsigned __int8)*((_DWORD *)FlipQueue + 18) + 1) & 0x3F;
      v29 = 0;
      v18 = 0LL;
      v47 = 0;
      v19 = 0LL;
      if ( v16 != v17 )
      {
        v20 = v30;
        while ( 1 )
        {
          v21 = (char *)v14 + 1400 * v16;
          v22 = *((_DWORD *)v21 + 293);
          if ( v22 )
          {
            if ( v22 > 0xC || (v23 = 4672, !_bittest(&v23, v22)) )
            {
              if ( v22 != 5 && v22 != 15
                || v13 && v13 != *((_DWORD *)v21 + 300)
                || !(unsigned int)VidSchiIsExpectedVSyncCookie3(
                                    a2,
                                    v20,
                                    (struct _VIDSCH_FLIP_QUEUE_ENTRY *)(v21 + 120),
                                    a9) )
              {
LABEL_16:
                v11 = v33;
                v15 = v47;
                break;
              }
              v19 = v21 + 120;
              v18 = *((_QWORD *)v21 + 145);
              v13 = a4;
              v47 = v16;
              *a10 = (struct _VIDSCH_DEVICE *)v18;
            }
          }
          v16 = ((_BYTE)v16 + 1) & 0x3F;
          if ( v16 == (((unsigned __int8)*((_DWORD *)v14 + 18) + 1) & 0x3F) )
          {
            goto LABEL_16;
          }
        }
      }
      if ( v18 )
      {
        if ( a5 && v19 )
        {
          FlipManagerAuxiliaryPresentInfo = GetFlipManagerAuxiliaryPresentInfo(*((struct _D3DKMT_AUXILIARYPRESENTINFO **)v19
                                                                               + 168));
          if ( FlipManagerAuxiliaryPresentInfo )
          {
            *((_QWORD *)FlipManagerAuxiliaryPresentInfo + 2) = *a5;
            *a5 = 0LL;
          }
        }
        v36 = a3;
        v41 = *((_QWORD *)v30 + 5544);
        v42 = *((_QWORD *)v30 + 5546);
        v43 = *((_QWORD *)v30 + 5545);
        v44 = *((_QWORD *)v30 + 5547);
        v45 = *((_QWORD *)v30 + 5548);
        v37 = 0;
        v40 = 0;
        v35[0] = a2;
        v35[1] = v18;
        v38 = v14;
        v39 = v15;
        VidSchiProcessVsyncCompletedFlipEntry(a1, (__int64)v35, (__int64)a6, a7, &v29, a8);
        VidSchiCheckPendingDeviceCommand((_QWORD *)v18);
        v25 = v34;
        v26 = v29;
        v27 = -v29;
        v28 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v18 + 48) + 32LL)
                                    + 8LL * *(unsigned int *)(*(_QWORD *)(v18 + 40) + 4LL))
                        + 8 * v34
                        + 88);
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a2 + v34 + 841) + 8LL), -v29);
        **((_DWORD **)a2 + v25 + 841) += v26;
        _InterlockedAdd((volatile signed __int32 *)(v28 + 8), v27);
        *(_DWORD *)v28 += v26;
      }
    }
    ++v11;
  }
}
