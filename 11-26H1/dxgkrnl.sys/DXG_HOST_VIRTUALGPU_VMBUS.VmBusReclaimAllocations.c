/*
 * XREFs of ?VmBusReclaimAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@@@YAPEAUDXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkReclaimAllocations2
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusReclaimAllocations(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rbx
  char v5; // r15
  __int128 *v6; // rdi
  unsigned int v7; // r12d
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  int v10; // eax
  struct _D3DKMT_RECLAIMALLOCATIONS2 Source; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v12[24]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v13; // [rsp+90h] [rbp-9h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (struct _KTHREAD **)(*((_QWORD *)a1 + 10) + 248LL));
  if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 173LL) )
  {
    v4 = CastToVmBusCommand<DXGKVMB_COMMAND_WAITFORSYNCOBJECTFROMGPU>((__int64)a1);
    if ( v4 )
    {
      v6 = &v13;
      v13 = 0LL;
      memset(&Source, 0, sizeof(Source));
      v7 = 16;
      v8 = *(unsigned int *)(v4 + 32);
      v5 = 1;
      if ( (_DWORD)v8
        && (v3 = ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) % v8,
            ((unsigned __int64)*((unsigned int *)a1 + 36) - 44) / v8 >= 4) )
      {
        if ( !*(_BYTE *)(v4 + 37)
          || (unsigned int)v8 <= 1
          || (v7 = 4 * v8 + 12, (v6 = (__int128 *)operator new[](v7, 0x4B677844u, POOL_FLAG_NON_PAGED)) != 0LL) )
        {
          *(_QWORD *)&Source.hPagingQueue = *(_QWORD *)(v4 + 28);
          if ( *(_BYTE *)(v4 + 36) )
          {
            Source.pResources = (D3DKMT_HANDLE *)(v4 + 40);
          }
          else
          {
            Source.HandleList = (const D3DKMT_HANDLE *)(v4 + 40);
          }
          if ( *(_BYTE *)(v4 + 37) )
          {
            Source.pDiscarded = (BOOL *)v6 + 3;
          }
          v10 = DxgkReclaimAllocations2(&Source, v3, v8);
          v9 = v10;
          if ( v10 < 0 )
          {
            WdLogSingleEntry1(2LL, v10);
            WdLogGlobalForLineNumber = 1680;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"DxgkReclaimAllocations failed: 0x%I64x",
              v9,
              0LL,
              0LL,
              0LL,
              0LL);
          }
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 1655;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to allocate memory for reclaim results",
            1655LL,
            0LL,
            0LL,
            0LL,
            0LL);
          LODWORD(v9) = -1073741801;
        }
      }
      else
      {
        LODWORD(v9) = -1073741811;
        WdLogSingleEntry0(2LL, v3);
        WdLogGlobalForLineNumber = 1645;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid packet size", 1645LL, 0LL, 0LL, 0LL, 0LL);
      }
      *((_DWORD *)v6 + 2) = v9;
      *(_QWORD *)v6 = Source.PagingFenceValue;
      VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v6, v7);
      if ( v6 != &v13 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v6);
      }
    }
    else
    {
      v5 = 0;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return v5;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1632;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      1632LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
    return 0;
  }
}
