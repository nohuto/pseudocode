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

__int64 __fastcall RaUnitClearUnresponsiveAttribute(__int64 a1)
{
  bool v1; // zf
  unsigned int v3; // eax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int16 v6; // cx
  _DWORD *v7; // rax
  _OWORD v9[2]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v10; // [rsp+90h] [rbp+27h]
  __int64 v11; // [rsp+A0h] [rbp+37h]

  v1 = (*(_BYTE *)(a1 + 506) & 2) == 0;
  memset(v9, 0, sizeof(v9));
  v11 = 0LL;
  v10 = 0LL;
  if ( !v1 )
  {
    if ( (byte_1401784B4 & 4) != 0 )
    {
      v3 = *(_DWORD *)(a1 + 104);
      McTemplateK0zqjuuujsssq_EtwWriteTransfer(
        v3 >> 8,
        &EventUnitResponsive,
        a1 + 242,
        *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4784LL),
        *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
        *(_QWORD *)(a1 + 24) + 5128LL,
        v3,
        SBYTE1(v3),
        SBYTE2(v3),
        a1 + 2104,
        (const char *)(a1 + 168),
        (const char *)(a1 + 177),
        (const char *)(a1 + 242),
        4);
    }
    StorpTelemetryMarkUnitResponsive(a1);
    *(_BYTE *)(a1 + 506) &= ~2u;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x33u, (__int64)&WPP_6c28a43d3f4539cc9b7b52d14e2e6a7e_Traceguids, a1);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 24) + 112LL) & 2) != 0 )
    {
      v4 = 0LL;
      if ( RaidIsUnitControlSupported(a1, 31) )
      {
        *(_QWORD *)&v9[0] = 0x3800000038LL;
        DWORD2(v9[0]) = 1;
        BYTE12(v9[0]) = 1;
        if ( (unsigned int)Feature_Servicing_perLunLockingEnable__private_IsEnabledDeviceUsageNoInline() )
        {
          v5 = *(_QWORD *)(a1 + 24);
          WORD4(v10) = 1;
          HIDWORD(v10) = 4;
          v6 = *(_WORD *)(v5 + 56);
          LOWORD(v11) = *(_WORD *)(a1 + 104);
          BYTE2(v11) = *(_BYTE *)(a1 + 106);
          WORD5(v10) = v6;
        }
        v7 = *(_DWORD **)(a1 + 24);
        if ( *v7 == 1094997074 )
        {
          v4 = (__int64)(v7 + 94);
        }
        else if ( *v7 == 1314275652 )
        {
          v4 = (__int64)(v7 + 42);
        }
        RaCallMiniportUnitControl(v4, 31LL, (__int64)v9);
      }
    }
  }
  return 0LL;
}
