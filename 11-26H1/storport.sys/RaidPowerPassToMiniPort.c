/*
 * XREFs of RaidPowerPassToMiniPort
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     RaAdapterStartPowerIo
 *     RaInitializePower
 *     WPP_SF_qqq
 *     WPP_SF_qqqD
 *     WPP_SF_qqqq
 */

__int64 __fastcall RaidPowerPassToMiniPort(PDEVICE_OBJECT a1, _IRP *a2, __int64 a3)
{
  char *DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v8; // rcx
  _WORD *v9; // rdi
  __int64 v10; // rdx
  bool v11; // cf
  int v12; // ecx
  __int64 v13; // rax
  _QWORD *v14; // r8
  __int64 v15; // rcx
  char v16; // r9
  __int64 v17; // rax
  int v18; // r10d
  unsigned int started; // ebp
  __int64 v21; // [rsp+30h] [rbp-48h]
  _QWORD v22[4]; // [rsp+40h] [rbp-38h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v22[0] = 0LL;
  if ( *(_DWORD *)DeviceExtension == 1431193940 )
  {
    DeviceExtension = (char *)*((_QWORD *)DeviceExtension + 3);
  }
  v8 = *((_QWORD *)DeviceExtension + 577);
  v9 = DeviceExtension + 4448;
  if ( v8 )
  {
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
      a2,
      DeviceExtension + 4448,
      DeviceExtension);
  }
  RaInitializePower((__int64)DeviceExtension, (__int64)a2);
  v8 = *((_QWORD *)DeviceExtension + 577);
  if ( v8 )
  {
LABEL_4:
    v22[2] = v8 + 48;
    v10 = v8 + 1200;
    DeviceExtension[4624] = 1;
    v22[3] = v8 + 944;
    v11 = DeviceExtension[4625] != 0;
    v22[1] = v8 + 1200;
    v12 = v11 ? 2304 : 256;
    if ( *(_DWORD *)DeviceExtension == 1314275652 )
    {
      v13 = (__int64)(DeviceExtension + 274);
    }
    else
    {
      v13 = (__int64)(DeviceExtension + 482);
      if ( *(_DWORD *)DeviceExtension != 1094997074 )
      {
        v13 = 98LL;
      }
    }
    v14 = DeviceExtension + 4504;
    if ( *(_BYTE *)v13 == 1 )
    {
      *((_DWORD *)DeviceExtension + 1118) = v12;
      *((_QWORD *)DeviceExtension + 568) = 0LL;
      *((_QWORD *)DeviceExtension + 566) = a2;
      *v9 = 8;
      DeviceExtension[4450] = 40;
      *((_DWORD *)DeviceExtension + 1114) = 1397899864;
      *((_DWORD *)DeviceExtension + 1115) = 1;
      *((_DWORD *)DeviceExtension + 1116) = 168;
      *((_DWORD *)DeviceExtension + 1117) = 36;
      *((_WORD *)DeviceExtension + 2242) = 2;
      *((_DWORD *)DeviceExtension + 1122) = *((_DWORD *)DeviceExtension + 1418);
      *((_DWORD *)DeviceExtension + 1142) = 144;
      *((_DWORD *)DeviceExtension + 1125) = 128;
      *((_QWORD *)DeviceExtension + 564) = 0LL;
      *((_DWORD *)DeviceExtension + 1127) = 0;
      *(_DWORD *)v14 = 1;
      *((_WORD *)DeviceExtension + 2288) = 1;
      *((_DWORD *)DeviceExtension + 1145) = 4;
      *((_WORD *)DeviceExtension + 2289) = *((_WORD *)DeviceExtension + 28);
      *((_WORD *)DeviceExtension + 2292) = 0;
      DeviceExtension[4586] = 0;
      v15 = *((unsigned int *)DeviceExtension + 1142);
      *(_DWORD *)((char *)v9 + v15) = 97;
      *(_DWORD *)((char *)v9 + v15 + 4) = 12;
      *(_DWORD *)((char *)v9 + v15 + 16) = CurrentStackLocation->Parameters.Create.EaLength;
      *(_DWORD *)((char *)v9 + v15 + 12) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      *((_BYTE *)v9 + v15 + 8) = 1;
    }
    else
    {
      *((_QWORD *)DeviceExtension + 562) = 0LL;
      DeviceExtension[4450] = 36;
      *((_QWORD *)DeviceExtension + 559) = 0LL;
      *((_DWORD *)DeviceExtension + 1116) = 0;
      *v9 = 88;
      *((_DWORD *)DeviceExtension + 1128) = CurrentStackLocation->Parameters.Create.EaLength;
      *((_DWORD *)DeviceExtension + 1114) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      *((_DWORD *)DeviceExtension + 1115) = v12;
      *((_DWORD *)DeviceExtension + 1117) = *((_DWORD *)DeviceExtension + 1418);
      *((_DWORD *)DeviceExtension + 1113) = 1;
    }
    v16 = DeviceExtension[4450];
    v17 = 316LL;
    v18 = *(_DWORD *)DeviceExtension;
    if ( v16 == 40 )
    {
      if ( v18 != 1314275652 )
      {
        v17 = 524LL;
      }
      if ( ((*(_DWORD *)&DeviceExtension[v17] + 7) & 0xFFFFFFF8) != 0 )
      {
        *((_QWORD *)DeviceExtension + 569) = v10;
      }
    }
    else
    {
      if ( v18 != 1314275652 )
      {
        v17 = 524LL;
      }
      if ( ((*(_DWORD *)&DeviceExtension[v17] + 7) & 0xFFFFFFF8) != 0 )
      {
        *v14 = v10;
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      if ( v16 == 40 )
      {
        v14 = DeviceExtension + 4552;
      }
      WPP_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        0x3Du,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a2,
        DeviceExtension + 4448,
        *v14,
        DeviceExtension);
    }
    started = RaAdapterStartPowerIo((__int64)a1, (__int64)a2, (__int64)(DeviceExtension + 4448), (__int64)v22, a3);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v21) = started;
      WPP_SF_qqqD(
        WPP_GLOBAL_Control->Logger,
        0x3Eu,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a2,
        DeviceExtension + 4448,
        DeviceExtension,
        v21);
    }
    return started;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_e3b6a2d25f5f37aeeda4be65bc0b3b93_Traceguids,
        a2,
        DeviceExtension + 4448,
        DeviceExtension);
    }
    return 3221225495LL;
  }
}
