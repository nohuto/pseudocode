/*
 * XREFs of PciCardbusInterface_Constructor @ 0x1C004A3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciCardbusInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 result; // rax

  if ( a4 > 0x48u )
    return 3221225659LL;
  if ( a4 < 0x48u )
    return 3221225473LL;
  *(_QWORD *)(a5 + 8) = a1;
  *(_QWORD *)(a5 + 16) = PciCardbusInterface_Reference;
  *(_QWORD *)(a5 + 24) = PciCardbusInterface_Dereference;
  *(_QWORD *)(a5 + 32) = WPP_MAIN_CB.Dpc.ProcessorHistory;
  *(_QWORD *)(a5 + 64) = PciCardbusInterface_GetLocation;
  result = 0LL;
  *(_DWORD *)a5 = 65608;
  return result;
}
