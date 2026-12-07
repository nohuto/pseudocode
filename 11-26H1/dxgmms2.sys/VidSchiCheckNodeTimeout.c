/*
 * XREFs of VidSchiCheckNodeTimeout
 * Callers:
 *     VidSchiCheckGPUTimeout
 *     VidSchiCheckHwProgress
 * Callees:
 *     ?DdiQueryEngineStatus@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_QUERYENGINESTATUS@@@Z
 *     ?VidSchiCaptureRunningProcess@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiCheckHwSchNodeProgress@@YAEPEAU_VIDSCH_NODE@@_N@Z
 *     ?VidSchiStartHwSchNodeProgressMonitoring@@YAXPEAU_VIDSCH_NODE@@@Z
 *     __security_check_cookie
 *     McTemplateK0pqqxxqq_EtwWriteTransfer
 *     VidSchiRunningDeviceAllowsLongRunningPackets
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 *     VidSchiSkipXboxNodeTimeout
 */

__int64 __fastcall VidSchiCheckNodeTimeout(struct _VIDSCH_NODE *a1, _QWORD *a2)
{
  __int32 v5; // eax
  signed __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdi
  unsigned __int64 v9; // rbp
  signed __int64 v10; // rax
  UINT v11; // ebp
  unsigned int v12; // edx
  __int64 v13; // rcx
  UINT v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  UINT v20; // [rsp+20h] [rbp-78h]
  UINT v21; // [rsp+28h] [rbp-70h]
  int v22; // [rsp+40h] [rbp-58h]
  int v23; // [rsp+48h] [rbp-50h]
  _DXGKARG_QUERYENGINESTATUS v24; // [rsp+50h] [rbp-48h] BYREF

  if ( !*((_DWORD *)a1 + 111) && !*((_DWORD *)a1 + 539) && !*((_DWORD *)a1 + 540) )
  {
    if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
    {
      if ( !(unsigned __int8)VidSchiCheckHwSchNodeProgress(a1, 1) )
      {
        goto LABEL_6;
      }
    }
    else if ( !*((_DWORD *)a1 + 756) )
    {
LABEL_6:
      if ( (*((_DWORD *)a1 + 3) & 2) == 0 )
      {
        *((_DWORD *)a1 + 110) = 0;
      }
      return *((unsigned int *)a1 + 111);
    }
    v5 = _InterlockedExchange((volatile __int32 *)a1 + 126, 0);
    if ( !*((_DWORD *)a1 + 110) || v5 )
    {
      if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
      {
        v10 = *((_QWORD *)a1 + 219);
      }
      else
      {
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 12, 0LL, 0LL);
      }
      *((_QWORD *)a1 + 59) = v10;
      *((_QWORD *)a1 + 57) = SharedUserData.TickCountQuad;
      *((_QWORD *)a1 + 56) = SharedUserData.TickCountQuad;
      if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
      {
        VidSchiStartHwSchNodeProgressMonitoring(a1);
      }
      else
      {
        *((_DWORD *)a1 + 110) = 1;
      }
    }
    else
    {
      *((_QWORD *)a1 + 57) = SharedUserData.TickCountQuad;
      if ( (*((_DWORD *)a1 + 3) & 2) != 0 )
      {
        v6 = *((_QWORD *)a1 + 219);
      }
      else
      {
        v6 = _InterlockedCompareExchange64((volatile signed __int64 *)a1 + 12, 0LL, 0LL);
      }
      v7 = *((_QWORD *)a1 + 57);
      if ( *((_QWORD *)a1 + 59) != v6 )
      {
        *((_QWORD *)a1 + 56) = v7;
        *((_QWORD *)a1 + 59) = v6;
      }
      else
      {
        v8 = v7 - *((_QWORD *)a1 + 56);
        v9 = 10000000LL * g_TdrConfig[1];
        if ( v8 * (unsigned __int64)KeQueryTimeIncrement() > v9 )
        {
          if ( VidSchiSkipXboxNodeTimeout((__int64)a1) )
          {
            return 0LL;
          }
          v11 = VidSchiSchedulerNodeToDriverEngine(*((_QWORD *)a1 + 3), *((unsigned __int16 *)a1 + 2));
          v14 = VidSchiSchedulerNodeToDriverNode(v13, v12);
          if ( *(_BYTE *)(v15 + 52) )
          {
            if ( VidSchiRunningDeviceAllowsLongRunningPackets((__int64)a1) )
            {
              v16 = *((_QWORD *)a1 + 3);
              v24.EngineStatus.Value = 0;
              v24.EngineOrdinal = v11;
              v24.NodeOrdinal = v14;
              if ( !(unsigned int)ADAPTER_RENDER::DdiQueryEngineStatus(*(ADAPTER_RENDER **)(v16 + 8), &v24)
                && (*(_BYTE *)&v24.EngineStatus.0 & 1) != 0 )
              {
                return 0LL;
              }
            }
          }
          VidSchiCaptureRunningProcess(a1);
          *((_DWORD *)a1 + 111) = 1;
          *((_QWORD *)a1 + 58) = v8;
          v17 = *((_QWORD *)a1 + 21);
          *((_QWORD *)a1 + 60) = v17;
          v18 = *((unsigned int *)a1 + 436);
          *((_DWORD *)a1 + 122) = v18;
          v19 = *((unsigned int *)a1 + 435);
          *((_DWORD *)a1 + 123) = v19;
          if ( (byte_14008C2C4 & 0x20) != 0 )
          {
            v23 = v19;
            v22 = v18;
            v21 = v11;
            v20 = v14;
            McTemplateK0pqqxxqq_EtwWriteTransfer(
              v17,
              v18,
              v19,
              *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL),
              v20,
              v21,
              v6,
              v17,
              v22,
              v23);
          }
          if ( a2 )
          {
            *a2 = *((_QWORD *)a1 + 56);
          }
        }
      }
    }
    return *((unsigned int *)a1 + 111);
  }
  if ( a2 )
  {
    *a2 = *((_QWORD *)a1 + 56);
  }
  return 1LL;
}
