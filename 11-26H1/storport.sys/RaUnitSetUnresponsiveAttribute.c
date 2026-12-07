/*
 * XREFs of RaUnitSetUnresponsiveAttribute
 * Callers:
 *     RaUnitUnresponsiveAttributeMgmt
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0zqjujssstq_EtwWriteTransfer
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidAdapterResetBus
 *     RaidIsUnitControlSupported
 *     RaidUnitQueueHierarchicalResetWorkItem
 *     RiIsDeviceQueueBusy
 *     StorpTelemetryMarkUnitUnresponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitSetUnresponsiveAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  int **v5; // r14
  int *v6; // rax
  int *v7; // rax
  __int16 v8; // cx
  int *v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  _OWORD v18[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v19; // [rsp+90h] [rbp+27h]
  __int64 v20; // [rsp+A0h] [rbp+37h]

  if ( (*(_BYTE *)(a1 + 506) & 2) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 104);
    v5 = (int **)(a1 + 24);
    memset(v18, 0, sizeof(v18));
    v20 = 0LL;
    v19 = 0LL;
    if ( (byte_1401784B4 & 2) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        (__int64)(*v5 + 1282),
        &EventUnitUnresponsive,
        a1 + 177,
        *((const wchar_t **)*v5 + 598),
        (*v5)[14],
        (__int64)(*v5 + 1282),
        v4,
        SBYTE1(v4),
        SBYTE2(v4),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        5);
    }
    v6 = *v5;
    *(_BYTE *)(a1 + 506) |= 2u;
    if ( (v6[28] & 2) != 0 && RaidIsUnitControlSupported(a1, 31) )
    {
      LODWORD(v18[0]) = 56;
      *(_QWORD *)((char *)v18 + 4) = 0x100000038LL;
      BYTE12(v18[0]) = 0;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        v7 = *v5;
        WORD4(v19) = 1;
        HIDWORD(v19) = 4;
        v8 = *((_WORD *)v7 + 28);
        LOWORD(v20) = *(_WORD *)(a1 + 104);
        BYTE2(v20) = *(_BYTE *)(a1 + 106);
        WORD5(v19) = v8;
      }
      v9 = *v5;
      v10 = **v5;
      if ( v10 == 1094997074 )
      {
        v11 = (__int64)(v9 + 94);
      }
      else if ( v10 == 1314275652 )
      {
        v11 = (__int64)(v9 + 42);
      }
      else
      {
        v11 = 0LL;
      }
      RaCallMiniportUnitControl(v11, 31LL, (__int64)v18);
    }
    StorpTelemetryMarkUnitUnresponsive(a1, 0LL, a3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    RiIsDeviceQueueBusy(a1 + 720, v12, v13, v14);
    if ( (((__int64)*(unsigned int *)(v15 + 88) >> 2) & 0x3FFFFFFF) != 0 && !RaidUnitQueueHierarchicalResetWorkItem(a1) )
    {
      if ( (byte_1401784B4 & 1) != 0 )
      {
        McTemplateK0zqjujssstq_EtwWriteTransfer(
          *(_BYTE *)(a1 + 506) & 1,
          v16,
          a1 + 177,
          *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
          *(_QWORD *)(a1 + 24) + 5128LL,
          *(_BYTE *)(a1 + 104),
          a1 + 2104,
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          *(_BYTE *)(a1 + 506) & 1,
          2);
      }
      RaidAdapterResetBus(*(_QWORD *)(a1 + 24), v4);
    }
  }
  return 0LL;
}
