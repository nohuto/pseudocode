/*
 * XREFs of DispatchPdoUrbGetDescriptorFromDevice @ 0x140002C74
 * Callers:
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x140001E10 (WPP_RECORDER_SF_qD.c)
 *     UsbcDecrementPendingCount @ 0x140002E90 (UsbcDecrementPendingCount.c)
 *     UsbcForwardIrp @ 0x1400037C0 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x1400041D0 (UsbcCompleteIrp.c)
 *     BuildFunctionConfigurationDescriptor @ 0x1400042AC (BuildFunctionConfigurationDescriptor.c)
 *     WPP_RECORDER_SF_q @ 0x140008EEC (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall DispatchPdoUrbGetDescriptorFromDevice(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v5; // rdi
  int v6; // edx
  unsigned int v7; // ebx
  __int64 v9; // rcx
  unsigned int v10; // eax

  v3 = *(_QWORD *)(a1 + 232);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
  v6 = *(unsigned __int8 *)(v5 + 131);
  if ( v6 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        v6,
        1,
        27,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    if ( *(_DWORD *)(v5 + 36) < 0x12u )
    {
      v7 = -1073741306;
    }
    else
    {
      v9 = *(_QWORD *)(v5 + 40);
      *(_OWORD *)v9 = *(_OWORD *)(a1 + 256);
      *(_WORD *)(v9 + 16) = *(_WORD *)(a1 + 272);
      v7 = 0;
    }
    *(_DWORD *)(v5 + 36) = 18;
    *(_DWORD *)(v5 + 4) = v7 != 0 ? 0x80000000 : 0;
    goto LABEL_11;
  }
  if ( *(_BYTE *)(v5 + 131) == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v3 + 1368),
        v6,
        1,
        28,
        (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
        *(_QWORD *)(a1 + 224));
    }
    v7 = BuildFunctionConfigurationDescriptor(a1, *(_QWORD *)(v5 + 40), *(unsigned int *)(v5 + 36), v5 + 36);
    if ( v7 != 0x80000000 )
    {
      if ( v7 == -1073741811 )
      {
        *(_DWORD *)(v5 + 4) = -2147482880;
      }
      else if ( v7 )
      {
        v10 = 0x40000000;
        if ( v7 != 259 )
          v10 = 0x80000000;
        *(_DWORD *)(v5 + 4) = v10;
      }
      else
      {
        *(_DWORD *)(v5 + 4) = 0;
      }
    }
LABEL_11:
    UsbcCompleteIrp(v3, v7, a2);
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_qD(
      *(_QWORD *)(v3 + 1368),
      v6,
      1,
      29,
      (__int64)&WPP_fc1b814fd1aa3eaffd95e56bc3961d1e_Traceguids,
      *(_QWORD *)(a1 + 224),
      *(_BYTE *)(v5 + 131));
  }
  v7 = UsbcForwardIrp(*(_QWORD *)(a1 + 232), *(_QWORD *)(*(_QWORD *)(a1 + 232) + 40LL), a2);
LABEL_7:
  UsbcDecrementPendingCount(v3, a2);
  return v7;
}
