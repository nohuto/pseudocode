/*
 * XREFs of TcpUpdateTcbEstats
 * Callers:
 *     TcpBwAbortAllInboundEstimation
 *     TcpBwAbortAllOutboundEstimation
 *     TcpBwStartInboundEstimation
 *     TcpBwStartOutboundEstimation
 *     TcpBwStopOutboundEstimation
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcb
 *     TcpSetTcbConnectionObject
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     TcpBwCleanupRcvBwBlock
 *     TcpBwCleanupSndBwBlock
 *     TcpBwInitializeBandwidthBlock
 *     TcpBwInitializeRcvBwBlock
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTcbTotalReassembly
 *     TcpTotalAvailableTcbInput
 *     WPP_SF_q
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
  char *v14; // r14
  __int64 v15; // rax
  PVOID v16; // rax
  __int16 v17; // cx
  __int16 v18; // ax
  __int16 v19; // r9
  __int64 v20; // rax
  __int64 result; // rax
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  PVOID Pool2; // rax
  void *v26; // rcx
  void *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // rdx
  char v31; // al
  __int64 v32; // rdi
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rdi
  __int64 v36; // rcx
  int v37; // r9d
  char v38; // r10
  unsigned int v39; // r8d
  unsigned int v40; // edx
  unsigned int v41; // r8d
  unsigned int v42; // ecx
  PVOID *v43; // rdi
  int v44; // edx
  int v45; // ecx
  __int64 v46; // rdi
  _DWORD *v47; // rcx
  __int64 v48; // rdi
  _DWORD *v49; // rcx
  __int64 v50; // rdi
  __int64 v51; // rcx

  v1 = *(_WORD *)(a1 + 776);
  if ( v1 )
  {
    if ( !*(_QWORD *)(a1 + 928) )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x48uLL, 'NpcT');
      *(_QWORD *)(a1 + 928) = Pool2;
      if ( !Pool2 )
      {
        *(_WORD *)(a1 + 776) = 0;
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 776) & 1) != 0 )
  {
    v43 = *(PVOID **)(a1 + 928);
    if ( !*v43 )
    {
      *v43 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'NpcT');
      if ( **(_QWORD **)(a1 + 928) )
      {
        _InterlockedIncrement(&TcpEstatsDataCount);
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~1u;
      }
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
      v32 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v32 + 8) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1CuLL, 'NpcT');
      v33 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL);
      if ( v33 )
      {
        v34 = *(_DWORD *)(a1 + 196);
        if ( v34 >= *(_DWORD *)(a1 + 200) )
        {
          *(_DWORD *)(v33 + 16) = v34;
        }
        else
        {
          *(_DWORD *)(v33 + 12) = v34;
        }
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
    v27 = *(void **)(v4 + 8);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 8LL) = 0LL;
    }
  }
  v5 = 1000;
  v6 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 16) )
    {
      v35 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v35 + 16) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x94uLL, 'NpcT');
      v36 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
      if ( v36 )
      {
        *(_DWORD *)(v36 + 88) = -1;
        v37 = *(_DWORD *)(a1 + 112);
        v38 = *(_BYTE *)(a1 + 752);
        if ( v37 < 4 )
        {
          v41 = *(unsigned __int16 *)(a1 + 780) << v38;
        }
        else
        {
          v39 = *(unsigned __int16 *)(a1 + 778);
          v40 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v39 <= v40 )
          {
            v39 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          }
          v41 = v39 << v38;
          if ( v40 + 56 > v41 )
          {
            v41 = v40 + 56;
          }
        }
        v42 = *(_DWORD *)(a1 + 772);
        if ( v42 - 1 > 0xFFFFFFFD || (v44 = *(_DWORD *)(a1 + 748), v42 >= v44 + v41) )
        {
          if ( v37 < 4 && *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
          {
            v45 = *(_DWORD *)(a1 + 748);
            if ( v45 + v41 > 0x5208 )
            {
              v41 = 21000 - v45;
            }
          }
        }
        else
        {
          v41 = v42 - v44;
        }
        if ( v41 > 0xEA60 )
        {
          v41 = 60000;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 112LL) = v41;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 108LL) = v41;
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
    v26 = *(void **)(v6 + 16);
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 24) )
    {
      v46 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v46 + 24) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8uLL, 'NpcT');
      v47 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 24LL);
      if ( v47 )
      {
        *v47 = *(_DWORD *)(a1 + 144) - *(_DWORD *)(a1 + 136);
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
    v23 = *(void **)(v7 + 24);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 24LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 32) )
    {
      v48 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v48 + 32) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4uLL, 'NpcT');
      v49 = *(_DWORD **)(*(_QWORD *)(a1 + 928) + 32LL);
      if ( v49 )
      {
        *v49 = -1;
      }
      else
      {
        *(_WORD *)(a1 + 776) &= ~0x10u;
      }
    }
  }
  else if ( v8 )
  {
    v22 = *(void **)(v8 + 32);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 32LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 40) )
    {
      v50 = *(_QWORD *)(a1 + 928);
      *(_QWORD *)(v50 + 40) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'NpcT');
      v51 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL);
      if ( v51 )
      {
        *(_DWORD *)(v51 + 4) = *(_DWORD *)(a1 + 544);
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
    v24 = *(void **)(v9 + 40);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 928) + 40LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 928);
  if ( (*(_BYTE *)(a1 + 776) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(v10 + 48) )
    {
      goto LABEL_30;
    }
    v11 = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(v11 + 48) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'WBcT');
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL);
    if ( v12 )
    {
      *(_OWORD *)v12 = 0LL;
      *(_OWORD *)(v12 + 16) = 0LL;
      *(_OWORD *)(v12 + 32) = 0LL;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v14 = (char *)TimerTable + 240 * LockArray_high;
        if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v14 + 3) )
        {
          *((_QWORD *)v14 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
          *((_QWORD *)v14 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v15 = *((_QWORD *)v14 + 2);
      }
      else
      {
        LODWORD(v15) = TcpConvertPerformanceCounterToMicroseconds(0LL);
      }
      *(_DWORD *)(v12 + 20) = v15;
      v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'WBcT');
      *(_QWORD *)(v12 + 32) = v16;
      if ( v16 )
      {
        if ( *(_DWORD *)(a1 + 712) >> 3 > 0x3E8u )
        {
          v5 = *(_DWORD *)(a1 + 712) >> 3;
        }
        *(_DWORD *)(v12 + 24) = v5 / 0xF;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
        }
        v17 = 64;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 3u
          && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
        {
          WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1);
        }
        v17 = 0;
      }
      v18 = v17 | *(_WORD *)(a1 + 776) & 0xFFBF;
      *(_WORD *)(a1 + 776) = v18;
      if ( (v18 & 0x40) == 0 )
      {
        goto LABEL_28;
      }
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
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 928) + 48LL), 'WBcT');
    *(_QWORD *)(*(_QWORD *)(a1 + 928) + 48LL) = 0LL;
  }
LABEL_30:
  v19 = *(_WORD *)(a1 + 776);
  v20 = *(_QWORD *)(a1 + 928);
  if ( (v19 & 0x80u) == 0 )
  {
    if ( !v20 || !*(_QWORD *)(v20 + 56) )
    {
      goto LABEL_32;
    }
    goto LABEL_56;
  }
  v28 = *(_QWORD *)(v20 + 56);
  if ( v28 )
  {
    if ( *(_DWORD *)(v28 + 40) )
    {
      goto LABEL_54;
    }
    v31 = TcpBwInitializeRcvBwBlock(a1, v28);
  }
  else
  {
    v29 = *(_QWORD *)(a1 + 928);
    *(_QWORD *)(v29 + 56) = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'WBcT');
    v30 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
    if ( !v30 )
    {
      *(_WORD *)(a1 + 776) &= ~0x80u;
      v19 = *(_WORD *)(a1 + 776);
      goto LABEL_54;
    }
    *(_BYTE *)(v30 + 48) &= 0xFCu;
    *(_DWORD *)(v30 + 40) = 0;
    *(_BYTE *)(v30 + 44) = 0;
    *(_DWORD *)(v30 + 52) = 0;
    v31 = TcpBwInitializeBandwidthBlock(a1, v30);
  }
  v19 = *(_WORD *)(a1 + 776) & 0xFF7F | ((v31 & 1) << 7);
  *(_WORD *)(a1 + 776) = v19;
LABEL_54:
  if ( (v19 & 0x80u) != 0 || !*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) )
  {
    goto LABEL_32;
  }
LABEL_56:
  TcpBwCleanupRcvBwBlock(a1);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL) + 40LL) = 0;
LABEL_32:
  result = 0LL;
  if ( v1 != *(_WORD *)(a1 + 776) )
  {
    return 3221225495LL;
  }
  return result;
}
