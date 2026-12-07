/*
 * XREFs of PpmHeteroRegisterWpsUpdatesPep
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 *     KeQueryMaximumProcessorCountEx
 */

__int64 __fastcall PpmHeteroRegisterWpsUpdatesPep(__int64 a1, __int64 a2)
{
  ULONG v3; // edi
  unsigned int i; // esi
  _WORD *Prcb; // rax
  __int16 v6; // dx
  __int16 v7; // cx

  if ( !PpmHeteroHgsEnabled
    || PpmHeteroHgsVendor != 3
    || *(_QWORD *)(a2 + 64)
    || !*(_QWORD *)(a2 + 8)
    || !*(_DWORD *)(a2 + 16)
    || !*(_QWORD *)(a2 + 32)
    || !*(_QWORD *)(a2 + 72)
    || !*(_QWORD *)(a2 + 80) )
  {
    return 3221225485LL;
  }
  if ( PpmHeteroHgsTableEntry
    || PpmHeteroCheckWpsTableUpdated
    || PpmHeteroAcknowledgeWpsUpdate != PpmHeteroHgsTableEntry )
  {
    return 3221225680LL;
  }
  v3 = *(_DWORD *)(a2 + 16);
  if ( v3 > KeQueryMaximumProcessorCountEx(0xFFFFu) )
  {
    return 3221225485LL;
  }
  for ( i = 0; i < v3; Prcb[17793] = v7 * *(_WORD *)(a2 + 44) )
  {
    Prcb = (_WORD *)KeGetPrcb(i);
    Prcb[17779] = i;
    v6 = i * *(_WORD *)(a2 + 24);
    v7 = i++;
    Prcb[17777] = v6;
  }
  PpmHeteroHgsTableEntry = *(_QWORD *)(a2 + 8);
  PpmHeteroWpsParkingTableEntry = *(_QWORD *)(a2 + 32);
  PpmHeteroWpsUpdateInterfaceHandle = *(_QWORD *)a2;
  PpmHeteroCheckWpsTableUpdated = *(_QWORD *)(a2 + 72);
  PpmHeteroAcknowledgeWpsUpdate = *(_QWORD *)(a2 + 80);
  PpmHeteroHgsCapabilityBits = *(_DWORD *)(a2 + 24);
  return 0LL;
}
