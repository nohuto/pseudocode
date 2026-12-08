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

__int64 __fastcall RaUnitSetUnresponsiveAttribute(__int64 a1)
{
  int v2; // ebx
  int **v3; // r14
  int *v4; // rax
  int *v5; // rax
  __int16 v6; // cx
  int *v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  _OWORD v13[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v14; // [rsp+90h] [rbp+27h]
  __int64 v15; // [rsp+A0h] [rbp+37h]

  if ( (*(_BYTE *)(a1 + 506) & 2) == 0 )
  {
    v2 = *(_DWORD *)(a1 + 104);
    v3 = (int **)(a1 + 24);
    memset(v13, 0, sizeof(v13));
    v15 = 0LL;
    v14 = 0LL;
    if ( (byte_1401784B4 & 2) != 0 )
    {
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        (__int64)(*v3 + 1282),
        &EventUnitUnresponsive,
        a1 + 177,
        *((const wchar_t **)*v3 + 598),
        (*v3)[14],
        (__int64)(*v3 + 1282),
        v2,
        SBYTE1(v2),
        SBYTE2(v2),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        5);
    }
    v4 = *v3;
    *(_BYTE *)(a1 + 506) |= 2u;
    if ( (v4[28] & 2) != 0 && RaidIsUnitControlSupported(a1, 31) )
    {
      LODWORD(v13[0]) = 56;
      *(_QWORD *)((char *)v13 + 4) = 0x100000038LL;
      BYTE12(v13[0]) = 0;
      if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
      {
        v5 = *v3;
        WORD4(v14) = 1;
        HIDWORD(v14) = 4;
        v6 = *((_WORD *)v5 + 28);
        LOWORD(v15) = *(_WORD *)(a1 + 104);
        BYTE2(v15) = *(_BYTE *)(a1 + 106);
        WORD5(v14) = v6;
      }
      v7 = *v3;
      v8 = **v3;
      if ( v8 == 1094997074 )
      {
        v9 = (__int64)(v7 + 94);
      }
      else if ( v8 == 1314275652 )
      {
        v9 = (__int64)(v7 + 42);
      }
      else
      {
        v9 = 0LL;
      }
      RaCallMiniportUnitControl(v9, 31LL, (__int64)v13);
    }
    StorpTelemetryMarkUnitUnresponsive(a1, 0LL);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x34u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    RiIsDeviceQueueBusy(a1 + 720);
    if ( (((__int64)*(unsigned int *)(v10 + 88) >> 2) & 0x3FFFFFFF) != 0 && !RaidUnitQueueHierarchicalResetWorkItem(a1) )
    {
      if ( (byte_1401784B4 & 1) != 0 )
      {
        McTemplateK0zqjujssstq_EtwWriteTransfer(
          *(_BYTE *)(a1 + 506) & 1,
          v11,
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
      RaidAdapterResetBus(*(_QWORD *)(a1 + 24), v2);
    }
  }
  return 0LL;
}
