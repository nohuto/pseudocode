/*
 * XREFs of MiPropagateFaultPacketFields
 * Callers:
 *     MiDispatchFault
 *     MiInPagePageTable
 * Callees:
 *     Feature_3743554872__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall MiPropagateFaultPacketFields(__int64 a1, __int64 a2)
{
  char v2; // r8
  __int64 v5; // rax
  __int64 result; // rax

  v2 = *(_BYTE *)(a1 + 69);
  *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_BYTE *)(a1 + 69) = v2 ^ (*(_BYTE *)(a2 + 69) ^ v2) & 3;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 136) = *(_QWORD *)(a2 + 136);
  if ( (unsigned int)Feature_3743554872__private_IsEnabledNoReportingNoInline() )
  {
    v5 = *(_QWORD *)(a2 + 152);
    if ( v5 != *(_QWORD *)(a1 + 152) )
    {
      *(_QWORD *)(a1 + 152) = v5;
      *(_DWORD *)(a1 + 160) = *(_DWORD *)(a2 + 160);
      *(_DWORD *)(a1 + 80) ^= (*(_DWORD *)(a2 + 80) ^ *(_DWORD *)(a1 + 80)) & 0x40000;
    }
  }
  result = (unsigned int)(*(_DWORD *)(a2 + 80) | *(_DWORD *)(a1 + 80));
  *(_DWORD *)(a1 + 80) ^= ((unsigned __int8)(*(_BYTE *)(a2 + 80) | *(_BYTE *)(a1 + 80)) ^ (unsigned __int8)*(_DWORD *)(a1 + 80)) & 0x1F;
  return result;
}
