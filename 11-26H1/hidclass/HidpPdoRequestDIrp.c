/*
 * XREFs of HidpPdoRequestDIrp @ 0x180011198
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x180010DB4 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1800110C4 (HidpFdoSendDxIrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqLd @ 0x18001A0F4 (WPP_RECORDER_AND_TRACE_SF_qdqLd.c)
 */

NTSTATUS __fastcall HidpPdoRequestDIrp(__int64 a1, POWER_STATE a2, REQUEST_POWER_COMPLETE *a3)
{
  __int64 Context; // rbp
  char v6; // di
  NTSTATUS result; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // edx
  int v11; // r8d
  __int64 v12; // r8
  __int64 v13; // rax

  Context = *(_QWORD *)(a1 + 64) + 32LL;
  v6 = 1;
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a1 + 64) + 672LL), (PVOID)0x50444954, File, 1u, 0x20u);
  if ( result < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      v6 = 0;
    if ( (_BYTE)v8 || v6 )
    {
      v12 = *(_QWORD *)(a1 + 64);
      v13 = *(_QWORD *)(v12 + 32);
      LOBYTE(v12) = v6;
      result = WPP_RECORDER_AND_TRACE_SF_qdqL(
                 WPP_GLOBAL_Control->AttachedDevice,
                 v8,
                 v12,
                 *(_QWORD *)(Context + 672),
                 5,
                 9,
                 12,
                 (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
                 v13,
                 *(_DWORD *)(a1 + 8),
                 *(_QWORD *)(a1 + 48),
                 LOBYTE(a2.SystemState) - 1);
    }
    goto LABEL_19;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
  {
    LOBYTE(v8) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v9) = 1, !LOWORD(WPP_GLOBAL_Control->DeviceType)) )
  {
    LOBYTE(v9) = 0;
  }
  if ( (_BYTE)v8 || (_BYTE)v9 )
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      WPP_GLOBAL_Control->AttachedDevice,
      v8,
      v9,
      *(_QWORD *)(Context + 672),
      5,
      9,
      10,
      (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      LOBYTE(a2.SystemState) - 1);
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 48), 2u, a2, a3, (PVOID)Context, 0LL);
  v11 = 0;
  if ( result < 0 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
      || (LOBYTE(v10) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      LOBYTE(v10) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      v6 = 0;
    if ( (_BYTE)v10 || v6 )
    {
      LOBYTE(v11) = v6;
      result = WPP_RECORDER_AND_TRACE_SF_qdqLd(
                 WPP_GLOBAL_Control->AttachedDevice,
                 v10,
                 v11,
                 *(_QWORD *)(Context + 672),
                 5,
                 9,
                 11,
                 (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
                 *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                 *(_DWORD *)(a1 + 8),
                 *(_QWORD *)(a1 + 48),
                 LOBYTE(a2.SystemState) - 1,
                 result);
    }
LABEL_19:
    _InterlockedDecrement((volatile signed __int32 *)(Context + 464));
  }
  return result;
}
