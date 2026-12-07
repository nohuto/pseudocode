/*
 * XREFs of RaUnitClearUnresponsiveAttribute
 * Callers:
 *     RaUnitUnresponsiveAttributeMgmt
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0zqjuuujsssq_EtwWriteTransfer
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     StorpTelemetryMarkUnitResponsive
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitClearUnresponsiveAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  unsigned int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int16 v8; // cx
  _DWORD *v9; // rax
  _OWORD v11[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v12; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+A0h] [rbp+37h]

  v3 = (*(_BYTE *)(a1 + 506) & 2) == 0;
  memset(v11, 0, sizeof(v11));
  v13 = 0LL;
  v12 = 0LL;
  if ( !v3 )
  {
    if ( (byte_1401784B4 & 4) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 104);
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        v5 >> 8,
        &EventUnitResponsive,
        a1 + 242,
        *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_QWORD *)(a1 + 24) + 5128LL,
        v5,
        SBYTE1(v5),
        SBYTE2(v5),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        4);
    }
    StorpTelemetryMarkUnitResponsive(a1, a2, a3);
    *(_BYTE *)(a1 + 506) &= ~2u;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) != 0 )
    {
      v6 = 0LL;
      if ( RaidIsUnitControlSupported(a1, 31) )
      {
        *(_QWORD *)&v11[0] = 0x3800000038LL;
        DWORD2(v11[0]) = 1;
        BYTE12(v11[0]) = 1;
        if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
        {
          v7 = *(_QWORD *)(a1 + 24);
          WORD4(v12) = 1;
          HIDWORD(v12) = 4;
          v8 = *(_WORD *)(v7 + 56);
          LOWORD(v13) = *(_WORD *)(a1 + 104);
          BYTE2(v13) = *(_BYTE *)(a1 + 106);
          WORD5(v12) = v8;
        }
        v9 = *(_DWORD **)(a1 + 24);
        if ( *v9 == 1094997074 )
        {
          v6 = (__int64)(v9 + 94);
        }
        else if ( *v9 == 1314275652 )
        {
          v6 = (__int64)(v9 + 42);
        }
        RaCallMiniportUnitControl(v6, 31LL, (__int64)v11);
      }
    }
  }
  return 0LL;
}
