/*
 * XREFs of ?VidSchiReleaseFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 * Callers:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     VidSchiCompleteFlipEntry
 * Callees:
 *     ??EVIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAAXXZ
 *     ?end@VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR@@QEAA_NXZ
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VidSchiReleaseFlipFencesReference(
        struct _VIDSCH_GLOBAL *a1,
        struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // eax
  bool v5; // zf
  unsigned int v6; // r8d
  char v7; // dl
  char v8; // cl
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v11; // r14d
  int v12; // r9d
  __int64 v13; // rdi
  char *v14; // rcx
  char *v15; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+30h] [rbp-20h]
  unsigned int v18; // [rsp+34h] [rbp-1Ch]
  int v19; // [rsp+38h] [rbp-18h]
  unsigned int v20; // [rsp+3Ch] [rbp-14h]
  unsigned int v21; // [rsp+40h] [rbp-10h]

  v2 = *(_DWORD *)a2;
  v16[1] = a2;
  v16[0] = a1;
  v4 = v2 & 0x3FF;
  v5 = *((_BYTE *)a1 + 164) == 0;
  v17 = v4;
  if ( v5 )
  {
    v6 = 0;
  }
  else
  {
    v6 = (v2 >> 10) & 0x3FF;
  }
  v18 = v6;
  v5 = !_BitScanForward(&v4, v4);
  v7 = -1;
  v19 = 0;
  v8 = -1;
  if ( !v5 )
  {
    v8 = v4;
  }
  v5 = !_BitScanForward((unsigned int *)&v9, v6);
  v10 = v8;
  v20 = v8;
  if ( !v5 )
  {
    v7 = v9;
  }
  v11 = v7;
  v21 = v7;
  if ( !VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)v16) )
  {
    while ( 1 )
    {
      v13 = (unsigned int)(8 * v12 * (*((_DWORD *)a2 + 2) + 28));
      v14 = *(char **)((char *)a2 + v13 + 216);
      if ( v14 )
      {
        VidSchiReleaseSyncObjectReference(v14);
        *(_QWORD *)((char *)a2 + v13 + 216) = 0LL;
      }
      v15 = *(char **)((char *)a2 + v13 + 232);
      if ( v15 )
      {
        if ( v10 < v11 )
        {
          VidSchiReleaseSyncObjectReference(v15);
          *(_QWORD *)((char *)a2 + v13 + 232) = 0LL;
        }
      }
      VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::operator++((unsigned int *)v16);
      if ( VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR::end((VIDSCH_FLIP_MULTIPLANE_OVERLAY_ITERATOR *)v16) )
      {
        break;
      }
      v11 = v21;
      v10 = v20;
      v12 = v19;
    }
  }
}
