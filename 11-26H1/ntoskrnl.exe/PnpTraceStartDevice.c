/*
 * XREFs of PnpTraceStartDevice
 * Callers:
 *     PnpDeviceCompletionRoutine
 *     PnpStartDeviceNode
 * Callees:
 *     PnpDiagnosticTraceDeviceOperation
 */

__int64 __fastcall PnpTraceStartDevice(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // r10
  __int16 v6; // cx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r8
  signed int v10; // ecx

  if ( a3 )
  {
    v5 = a3 + 56;
    v8 = 0LL;
    v9 = *(_QWORD *)(a3 + 24);
    if ( v9 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v10 = -1073741811;
    }
    else if ( *(_WORD *)v9 == 23117
           && (v8 = v9 + *(unsigned int *)(v9 + 60), v8 >= v9)
           && (v9 >= 0x7FFFFFFF0000LL || v8 + 264 <= 0x7FFFFFFF0000LL && v8 + 264 > v8) )
    {
      v10 = *(_DWORD *)v8 != 17744 ? 0xC000007B : 0;
    }
    else
    {
      v10 = -1073741701;
    }
    if ( v10 < 0 )
    {
      v8 = 0LL;
    }
    v6 = *(_WORD *)(v8 + 70);
  }
  else
  {
    v5 = 0LL;
    LOBYTE(v6) = 0;
  }
  PnpDiagnosticTraceDeviceOperation(&KMPnPEvt_DeviceStart_Stop, (unsigned __int16 *)(a1 + 40), a2, v5, v6);
  return 0LL;
}
