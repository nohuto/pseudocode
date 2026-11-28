/*
 * XREFs of TcpUpdateTcbEstats @ 0x14003E720
 * Callers:
 *     TcpSetTcbConnectionObject @ 0x14002B1C0 (TcpSetTcbConnectionObject.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x14003D064 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpBwStartInboundEstimation @ 0x14003E290 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x14003E360 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x14003E630 (TcpBwStopOutboundEstimation.c)
 *     TcpUpdatePathInfoTcb @ 0x140055630 (TcpUpdatePathInfoTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1401561C0 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpBwInitializeRcvBwBlock @ 0x14003E268 (TcpBwInitializeRcvBwBlock.c)
 *     TcpBwCleanupRcvBwBlock @ 0x14003E5E0 (TcpBwCleanupRcvBwBlock.c)
 *     TcpBwCleanupSndBwBlock @ 0x14003EF40 (TcpBwCleanupSndBwBlock.c)
 *     TcpBwInitializeBandwidthBlock @ 0x14003EF90 (TcpBwInitializeBandwidthBlock.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTotalAvailableTcbInput @ 0x1400C2F30 (TcpTotalAvailableTcbInput.c)
 *     WPP_SF_q @ 0x14015423C (WPP_SF_q.c)
 *     TcpTcbTotalReassembly @ 0x140161CF0 (TcpTcbTotalReassembly.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  __int16 v1; // si
  PVOID *v3; // rax
  __int64 v4; // rax
  unsigned int v5; // ebp
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int LockArray_high; // ecx
  __int64 v14; // r15
  char *v15; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  __int16 v18; // cx
  __int16 v19; // ax
  __int16 v20; // r9
  __int64 v21; // rax
  __int64 result; // rax
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  __int64 Pool2; // rax
  void *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdi
  __int64 v31; // rdx
  char v32; // al
  __int64 v33; // rdi
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rdi
  __int64 v37; // rcx
  int v38; // r9d
  char v39; // r10
  unsigned int v40; // r8d
  unsigned int v41; // edx
  unsigned int v42; // r8d
  unsigned int v43; // ecx
  _QWORD *v44; // rdi
  int v45; // edx
  int v46; // ecx
  __int64 v47; // rdi
  _DWORD *v48; // rcx
  __int64 v49; // rdi
  _DWORD *v50; // rcx
  __int64 v51; // rdi
  __int64 v52; // rcx

  v1 = *(_WORD *)(a1 + 776);
  if ( v1 )
  {
    if ( !*(_QWORD *)(a1 + 928) )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1315988308LL);
      *(_QWORD *)(a1 + 928) = Pool2;
      if ( !Pool2 )
        *(_WORD *)(a1 + 776) = 0;
    }
  }
  if ( (*(_BYTE *)(a1 + 776) & 1) != 0 )
  {
    v44 = *(_QWORD **)(a1 + 928);
    if ( !*v44 )
    {
      *v44 = ExAllocatePool2(64LL, 56LL, 1315988308LL);
      if ( **(_QWORD **)(a1 + 928) )
        _InterlockedIncrement(&TcpEstatsDataCount);
      else
        *(_WORD *)(a1 + 776) &= ~1u;
    }
  }
  else
  {
    v3 = *(PVOID **)(a1 + 928);
    if ( v3 && *v3 )
    {
      ExFreePoolWithTag(*v3, 0);
      **(_QWORD **)(a1 + 928) = 0LL;
      _InterlockedDecrement(&TcpEstatsDataCount);
    }
  }
  v4 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v4 + 8) )
    {
      v33 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v33 + 8) = ExAllocatePool2(64LL, 28LL, 1315988308LL);
      v34 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      if ( v34 )
      {
        v35 = *(_DWORD *)(a1 + 196);
        if ( v35 >= *(_DWORD *)(a1 + 200) )
          *(_DWORD *)(v34 + 16) = v35;
        else
          *(_DWORD *)(v34 + 12) = v35;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) + 20LL) = *(_DWORD *)(a1 + 200);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) + 24LL) = *(_DWORD *)(a1 + 200);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~4u;
      }
    }
  }
  else if ( v4 )
  {
    v28 = *(void **)(v4 + 8);
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) = 0LL;
    }
  }
  v5 = 1000;
  v6 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 16) )
    {
      v36 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v36 + 16) = ExAllocatePool2(64LL, 148LL, 1315988308LL);
      v37 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
      if ( v37 )
      {
        *(_DWORD *)(v37 + 88) = -1;
        v38 = *(_DWORD *)(a1 + 112);
        v39 = *(_BYTE *)(a1 + 752);
        if ( v38 < 4 )
        {
          v42 = *(unsigned __int16 *)(a1 + 780) << v39;
        }
        else
        {
          v40 = *(unsigned __int16 *)(a1 + 778);
          v41 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v40 <= v41 )
            v40 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          v42 = v40 << v39;
          if ( v41 + 56 > v42 )
            v42 = v41 + 56;
        }
        v43 = *(_DWORD *)(a1 + 772);
        if ( v43 - 1 > 0xFFFFFFFD || (v45 = *(_DWORD *)(a1 + 748), v43 >= v45 + v42) )
        {
          if ( v38 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v46 = *(_DWORD *)(a1 + 748);
            if ( v46 + v42 > 0x5208 )
              v42 = 21000 - v46;
          }
        }
        else
        {
          v42 = v43 - v45;
        }
        if ( v42 > 0xEA60 )
          v42 = 60000;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 112LL) = v42;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 108LL) = v42;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 120LL) = *(_DWORD *)(a1 + 176);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~2u;
      }
    }
  }
  else if ( v6 )
  {
    v27 = *(void **)(v6 + 16);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 24) )
    {
      v47 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v47 + 24) = ExAllocatePool2(64LL, 8LL, 1315988308LL);
      v48 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      if ( v48 )
      {
        *v48 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) + 4LL) = *(_DWORD *)(a1 + 448)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~8u;
      }
    }
  }
  else if ( v7 )
  {
    v24 = *(void **)(v7 + 24);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 32) )
    {
      v49 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v49 + 32) = ExAllocatePool2(64LL, 4LL, 1315988308LL);
      v50 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 32LL);
      if ( v50 )
        *v50 = -1;
      else
        *(_WORD *)(a1 + 776) &= ~0x10u;
    }
  }
  else if ( v8 )
  {
    v23 = *(void **)(v8 + 32);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 32LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 40) )
    {
      v51 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v51 + 40) = ExAllocatePool2(64LL, 48LL, 1315988308LL);
      v52 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
      if ( v52 )
      {
        *(_DWORD *)(v52 + 4) = *(_DWORD *)(a1 + 544);
        **(_DWORD **)(*(_QWORD *)(a1 + 928) + 40LL) = *(_DWORD *)(a1 + 544);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) + 44LL) = *(_DWORD *)(a1 + 544);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~0x20u;
      }
    }
  }
  else if ( v9 )
  {
    v25 = *(void **)(v9 + 40);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(v10 + 48) )
      goto LABEL_30;
    v11 = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(v11 + 48) = ExAllocatePool2(64LL, 48LL, 1463968596LL);
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL);
    if ( v12 )
    {
      *(_OWORD *)v12 = 0LL;
      *(_OWORD *)(v12 + 16) = 0LL;
      *(_OWORD *)(v12 + 32) = 0LL;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v14 = MEMORY[0xFFFFF78000000008];
        v15 = (char *)TimerTable + 240 * LockArray_high;
        if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v15 + 3) )
        {
          *((_QWORD *)v15 + 2) = TcpConvertPerformanceCounterToMicroseconds((char *)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v15 + 3) = v14;
        }
        v16 = *((_QWORD *)v15 + 2);
      }
      else
      {
        LODWORD(v16) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      *(_DWORD *)(v12 + 20) = v16;
      v17 = ExAllocatePool2(64LL, 64LL, 1463968596LL);
      *(_QWORD *)(v12 + 32) = v17;
      if ( v17 )
      {
        if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
          v5 = *(_DWORD *)(a1 + 712) >> 3;
        *(_DWORD *)(v12 + 24) = v5 / 0xF;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
        }
        v18 = 64;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
        }
        v18 = 0;
      }
      v19 = v18 | *(_WORD *)(a1 + 776) & 0xFFBF;
      *(_WORD *)(a1 + 776) = v19;
      if ( (v19 & 0x40) == 0 )
        goto LABEL_28;
    }
    else
    {
      *(_WORD *)(a1 + 776) &= ~0x40u;
    }
  }
  else if ( v10 && *(_QWORD *)(v10 + 48) )
  {
LABEL_28:
    TcpBwCleanupSndBwBlock(a1);
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 48LL), 0x57426354u);
    *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) = 0LL;
  }
LABEL_30:
  v20 = *(_WORD *)(a1 + 776);
  v21 = *(_QWORD *)(a1 + 928);
  if ( (v20 & 0x80u) == 0 )
  {
    if ( !v21 || !*(_QWORD *)(v21 + 56) )
      goto LABEL_32;
    goto LABEL_56;
  }
  v29 = *(_QWORD *)(v21 + 56);
  if ( v29 )
  {
    if ( *(_DWORD *)(v29 + 40) )
      goto LABEL_54;
    v32 = TcpBwInitializeRcvBwBlock(a1, v29);
  }
  else
  {
    v30 = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(v30 + 56) = ExAllocatePool2(64LL, 56LL, 1463968596LL);
    v31 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
    if ( !v31 )
    {
      *(_WORD *)(a1 + 776) &= ~0x80u;
      v20 = *(_WORD *)(a1 + 776);
      goto LABEL_54;
    }
    *(_BYTE *)(v31 + 48) &= 0xFCu;
    *(_DWORD *)(v31 + 40) = 0;
    *(_BYTE *)(v31 + 44) = 0;
    *(_DWORD *)(v31 + 52) = 0;
    v32 = TcpBwInitializeBandwidthBlock(a1);
  }
  v20 = *(_WORD *)(a1 + 776) & 0xFF7F | ((v32 & 1) << 7);
  *(_WORD *)(a1 + 776) = v20;
LABEL_54:
  if ( (v20 & 0x80u) != 0 || !*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
    goto LABEL_32;
LABEL_56:
  TcpBwCleanupRcvBwBlock(a1);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL) = 0;
LABEL_32:
  result = 0LL;
  if ( v1 != *(_WORD *)(a1 + 776) )
    return 3221225495LL;
  return result;
}
