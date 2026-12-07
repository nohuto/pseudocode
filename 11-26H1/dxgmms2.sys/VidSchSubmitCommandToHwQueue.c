/*
 * XREFs of VidSchSubmitCommandToHwQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMockDriverStateEnabled@DXGADAPTER@@QEAA_NXZ
 *     ?VidSchiAcquireFlipFencesReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiAcquirePrivateDataReference@@YAXPEAU_VIDSCH_GLOBAL@@PEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@@Z
 *     ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSuppressVSyncsForAllPresents@@YAJPEAU_VIDSCH_DEVICE@@U_LUID@@@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     memmove
 *     VidSchiAllocateHwQueuePacket
 *     VidSchiEnsureHwFlipQueueLog
 *     VidSchiEnsureRootPageTableUpdated
 *     VidSchiSubmitCommandPacketToHwQueue
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchSubmitCommandToHwQueue(__int64 a1, __int64 *a2)
{
  LARGE_INTEGER v2; // r13
  __int64 v4; // r9
  __int64 v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // r8
  _QWORD *HwQueuePacket; // rdi
  _DWORD *v11; // r15
  int v12; // eax
  _DWORD *v13; // rdx
  unsigned int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // r13d
  bool v17; // zf
  int v18; // eax
  unsigned int v19; // ecx
  int v20; // r15d
  __int64 v21; // r8
  __int64 v22; // r10
  __int64 v23; // rax
  void *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  LARGE_INTEGER v29; // [rsp+30h] [rbp-48h]
  unsigned int v31; // [rsp+90h] [rbp+18h]
  __int64 v32; // [rsp+98h] [rbp+20h] BYREF

  v2 = *(LARGE_INTEGER *)(a1 + 40);
  v29 = v2;
  v4 = a1;
  v5 = *(_QWORD *)(v2.QuadPart + 8);
  v6 = *(_QWORD *)(v5 + 40);
  if ( *(_BYTE *)(v5 + 212) || _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 208), 0, 0) )
  {
    WdLogSingleEntry2(3LL, v5, -1071775232LL);
    result = 3223192064LL;
    WdLogGlobalForLineNumber = 5827;
    return result;
  }
  v32 = *a2;
  v7 = v32;
  if ( (v32 & 0x20) != 0 )
  {
    result = VidSchValidatePresentFlags(
               (struct VIDSCH_SUBMIT_DATA2 *)a2,
               (struct _VIDSCH_DEVICE *)v5,
               (struct _VIDSCH_SUBMIT_FLAGS *)&v32);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = v32;
    v4 = a1;
  }
  if ( (((unsigned int)v7 >> 2) & 1) != 0 && (v7 & 0x800000) == 0 && *(_BYTE *)(v6 + 67) )
  {
    v9 = *((_BYTE *)a2 + 356) != 0 ? 0x68 : 0;
    *(_DWORD *)((char *)a2 + v9 + 496) = *(_DWORD *)((_BYTE *)a2 + v9 + 496) & 0xFFF003FF | ((((unsigned __int16)(1 << *(_DWORD *)(v6 + 160))
                                                                                             - 1) & 0x3FE) << 10);
  }
  HwQueuePacket = VidSchiAllocateHwQueuePacket(v4, 1);
  *(_DWORD *)HwQueuePacket = 895576406;
  HwQueuePacket[7] = SharedUserData.TickCountQuad;
  *((_DWORD *)HwQueuePacket + 13) = 2;
  *((_DWORD *)HwQueuePacket + 16) = 0;
  if ( (v7 & 0x40000) != 0 )
  {
    v11 = HwQueuePacket + 6;
    *((_DWORD *)HwQueuePacket + 12) = 7;
  }
  else
  {
    v12 = *((_DWORD *)a2 + 30);
    if ( v12 == 5 || v12 == 3 )
    {
      v11 = HwQueuePacket + 6;
      v13 = a2 + 15;
      *((_DWORD *)HwQueuePacket + 12) = 3;
      v14 = *((_DWORD *)a2 + 29);
      if ( v14 != -1 )
      {
        v15 = *((_DWORD *)a2 + 150);
        v16 = ((unsigned __int16)v15 | (unsigned __int16)(v15 >> 10)) & 0x3FF;
        if ( (((unsigned __int16)v15 | (unsigned __int16)(v15 >> 10)) & 0x3FF) != 0 )
        {
          while ( 1 )
          {
            v17 = !_BitScanForward((unsigned int *)&v18, v16);
            LOBYTE(v19) = -1;
            if ( !v17 )
            {
              LOBYTE(v19) = v18;
            }
            v19 = (char)v19;
            v31 = (char)v19;
            if ( *(_BYTE *)(v6 + 67) )
            {
              v20 = VidSchiEnsureHwFlipQueueLog((struct _VIDSCH_GLOBAL *)v6, v14, (char)v19);
              if ( v20 < 0 )
              {
                VidSchiFreeQueuePacket((struct VIDSCH_HW_QUEUE *)a1, (struct _VIDSCH_QUEUE_PACKET *)HwQueuePacket);
                return (unsigned int)v20;
              }
              v19 = v31;
            }
            v21 = *((unsigned int *)a2 + 29);
            v22 = *(int *)(*(_QWORD *)(v6 + 8 * v21 + 3448) + 304LL * v19 + 188);
            if ( (int)v22 > -1 && *(_DWORD *)(160 * v22 + *(_QWORD *)(v6 + 3576) + 112) == 2 )
            {
              break;
            }
            v16 &= ~(1 << v19);
            if ( !v16 )
            {
              goto LABEL_29;
            }
            v14 = *((_DWORD *)a2 + 29);
          }
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 0x100000LL, v19, v21, v6);
          WdLogGlobalForLineNumber = 916;
LABEL_29:
          v11 = HwQueuePacket + 6;
          v13 = a2 + 15;
        }
        v2 = v29;
      }
      goto LABEL_31;
    }
    v11 = HwQueuePacket + 6;
    *((_DWORD *)HwQueuePacket + 12) = 0;
    VidSchiEnsureRootPageTableUpdated(v2);
  }
  v13 = a2 + 15;
LABEL_31:
  HwQueuePacket[12] = a1;
  HwQueuePacket[13] = KeGetCurrentThread();
  HwQueuePacket[9] = v7;
  HwQueuePacket[19] = a2[12];
  HwQueuePacket[20] = a2[13];
  *((_DWORD *)HwQueuePacket + 42) = *((_DWORD *)a2 + 29);
  if ( (((unsigned int)v7 >> 2) & 1) != 0 )
  {
    *((_DWORD *)HwQueuePacket + 16) ^= ((unsigned __int8)*((_DWORD *)HwQueuePacket + 16) ^ (unsigned __int8)(*(_DWORD *)(v6 + 2824) >> 4)) & 4;
    if ( (*v13 == 5 || *v13 == 3) && ((v7 & 0x400) == 0 || (v7 & 0x800) != 0) )
    {
      v23 = *((unsigned int *)a2 + 29);
      a2[16] = ++*(_QWORD *)(v5 + 8 * v23 + 256);
    }
  }
  else if ( (v7 & 0x20) != 0 )
  {
    *((_DWORD *)HwQueuePacket + 16) ^= ((unsigned __int8)*((_DWORD *)HwQueuePacket + 16) ^ (unsigned __int8)(*(_DWORD *)(v6 + 2824) >> 5)) & 4;
  }
  else if ( *v11 != 7 )
  {
    *((_DWORD *)HwQueuePacket + 16) |= 4u;
  }
  memmove(HwQueuePacket + 35, a2, *((unsigned int *)a2 + 139));
  *((_DWORD *)a2 + 84) = 0;
  *((_DWORD *)a2 + 154) = 0;
  if ( !*(_BYTE *)(v2.QuadPart + 150) )
  {
    VidSchiAcquirePrivateDataReference(
      (struct _VIDSCH_GLOBAL *)v6,
      (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(HwQueuePacket + 110));
  }
  if ( a2[4] )
  {
    _InterlockedIncrement((volatile signed __int32 *)(HwQueuePacket[39] + 12LL));
  }
  v24 = (void *)HwQueuePacket[46];
  if ( v24 )
  {
    ObfReferenceObject(v24);
  }
  VidSchiAcquireFlipFencesReference(
    (struct _VIDSCH_GLOBAL *)v6,
    (struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *)(HwQueuePacket + 110));
  if ( *((_DWORD *)HwQueuePacket + 120) )
  {
    if ( DXGADAPTER::IsMockDriverStateEnabled(*(DXGADAPTER **)(v6 + 16)) )
    {
      v25 = *((unsigned int *)HwQueuePacket + 42);
      if ( (unsigned int)v25 < *(_DWORD *)(v6 + 48) )
      {
        v26 = *(_QWORD *)(*(_QWORD *)(v6 + 8 * v25 + 3448) + 16LL);
        if ( v26 )
        {
          if ( v26 != v5 )
          {
            *((_DWORD *)HwQueuePacket + 16) |= 0x80u;
          }
        }
      }
    }
  }
  v27 = HwQueuePacket[36];
  if ( v27 && (HwQueuePacket[35] & 0x8000000) != 0 && !HwQueuePacket[40] )
  {
    HwQueuePacket[40] = *(_QWORD *)(v27 + 88);
  }
  if ( (v32 & 0x20000000000LL) != 0 )
  {
    VidSchiSuppressVSyncsForAllPresents((struct _VIDSCH_DEVICE *)v5, *(struct _LUID *)((char *)a2 + 156));
  }
  VidSchiSubmitCommandPacketToHwQueue((struct _VIDSCH_QUEUE_PACKET *)HwQueuePacket);
  v28 = *((unsigned int *)a2 + 29);
  if ( (unsigned int)v28 < *(_DWORD *)(v6 + 48) && (*(_BYTE *)a2 & 5) == 5 )
  {
    _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 8 * v28 + 3448) + 78944LL), 2, 1);
  }
  return 0LL;
}
