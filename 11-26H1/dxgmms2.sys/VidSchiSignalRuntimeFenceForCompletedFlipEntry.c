/*
 * XREFs of ?VidSchiSignalRuntimeFenceForCompletedFlipEntry@@YAXPEAU_VIDSCH_GLOBAL@@PEAU_VIDSCH_FLIP_QUEUE_ENTRY@@W4_VIDSCH_FLIP_STATUS@@PEAVHwQueueStagingList@@@Z
 * Callers:
 *     VidSchiCompleteFlipEntry
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?end@VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAA_NXZ
 *     ?VidSchiSignalSyncObjectsFromCpu@@YAJPEAVHwQueueStagingList@@IPEAPEAU_VIDSCH_SYNC_OBJECT@@U_D3DDDICB_SIGNALFLAGS@@PEB_KPEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall VidSchiSignalRuntimeFenceForCompletedFlipEntry(
        __int64 a1,
        __int64 a2,
        int a3,
        struct HwQueueStagingList *a4)
{
  unsigned int v7; // r10d
  unsigned int v8; // eax
  bool v9; // zf
  unsigned int v10; // r10d
  char v11; // dl
  char v12; // cl
  int v13; // eax
  bool result; // al
  int v15; // r8d
  __int64 v16; // rdi
  __int64 v17; // rsi
  struct _VIDSCH_SYNC_OBJECT *v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 *v24; // [rsp+20h] [rbp-60h]
  unsigned __int64 *v25; // [rsp+20h] [rbp-60h]
  struct VIDSCH_HW_QUEUE **v26; // [rsp+28h] [rbp-58h]
  __int64 v27; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v28; // [rsp+58h] [rbp-28h]
  unsigned int v29; // [rsp+60h] [rbp-20h]
  unsigned int v30; // [rsp+64h] [rbp-1Ch]
  int v31; // [rsp+68h] [rbp-18h]
  int v32; // [rsp+6Ch] [rbp-14h]
  int v33; // [rsp+70h] [rbp-10h]
  struct _VIDSCH_SYNC_OBJECT *v34; // [rsp+B0h] [rbp+30h] BYREF
  struct _VIDSCH_SYNC_OBJECT *v35; // [rsp+B8h] [rbp+38h] BYREF

  v28 = *(unsigned int **)(a2 + 1192);
  v27 = a1;
  v7 = *v28;
  v8 = *v28 & 0x3FF;
  v9 = *(_BYTE *)(a1 + 164) == 0;
  v29 = v8;
  if ( v9 )
  {
    v10 = 0;
  }
  else
  {
    v10 = (v7 >> 10) & 0x3FF;
  }
  v30 = v10;
  v9 = !_BitScanForward(&v8, v8);
  v11 = -1;
  LODWORD(v34) = 0;
  v12 = -1;
  v31 = 0;
  if ( !v9 )
  {
    v12 = v8;
  }
  LODWORD(v34) = 0;
  v32 = v12;
  v9 = !_BitScanForward((unsigned int *)&v13, v10);
  if ( !v9 )
  {
    v11 = v13;
  }
  v33 = v11;
  result = VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v27);
  if ( !result )
  {
    while ( 1 )
    {
      v16 = *(_QWORD *)(a2 + 1192);
      v17 = v15 * ((8 * *(_DWORD *)(v16 + 8) + 231) & 0xFFFFFFF8);
      if ( *(_QWORD *)(v17 + v16 + 216) )
      {
        v35 = *(struct _VIDSCH_SYNC_OBJECT **)(v15 * ((8 * *(_DWORD *)(v16 + 8) + 231) & 0xFFFFFFF8) + v16 + 216);
        v34 = *(struct _VIDSCH_SYNC_OBJECT **)(v17 + v16 + 224);
        if ( (int)VidSchiSignalSyncObjectsFromCpu(a4, 1u, &v35, 0, (unsigned __int64 *)&v34, 0LL) < 0 )
        {
          v18 = v34;
          WdLogSingleEntry2(1LL, *(_QWORD *)(v17 + v16 + 216), (__int64)v34);
          v24 = *(unsigned __int64 **)(v17 + v16 + 216);
          WdLogGlobalForLineNumber = 23651;
          DxgkLogInternalTriageEvent(
            v19,
            0x40000LL,
            v20,
            (__int64)L"Failed to signal RuntimeFlipToFence 0x%p value 0x%I64x",
            (__int64)v24,
            (__int64)v18,
            0LL,
            0LL);
        }
      }
      if ( *(_QWORD *)(v17 + v16 + 232) && a3 )
      {
        v34 = *(struct _VIDSCH_SYNC_OBJECT **)(v17 + v16 + 232);
        v21 = (__int64 *)(v17 + v16 + 240);
        if ( (int)VidSchiSignalSyncObjectsFromCpu(a4, 1u, &v34, 0, (unsigned __int64 *)v21, 0LL) < 0 )
        {
          WdLogSingleEntry2(1LL, *(_QWORD *)(v17 + v16 + 232), *v21);
          v26 = (struct VIDSCH_HW_QUEUE **)*v21;
          v25 = *(unsigned __int64 **)(v17 + v16 + 232);
          WdLogGlobalForLineNumber = 23674;
          DxgkLogInternalTriageEvent(
            v22,
            0x40000LL,
            v23,
            (__int64)L"Failed to signal RuntimeFlipAwayFence 0x%p value 0x%I64x",
            (__int64)v25,
            (__int64)v26,
            0LL,
            0LL);
        }
      }
      VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)&v27);
      result = VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)&v27);
      if ( result )
      {
        break;
      }
      v15 = v31;
    }
  }
  return result;
}
