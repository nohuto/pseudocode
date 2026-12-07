/*
 * XREFs of ?SlotFree@?$RTL_BINARY_ARRAY@URTLP_FLS_CALLBACK_ENTRY@@$03$03@@SAXPEAU1@K@Z
 * Callers:
 *     RtlpFlsAlloc
 *     RtlpFlsFree
 * Callees:
 *     <none>
 */

__int64 __fastcall RTL_BINARY_ARRAY<RTLP_FLS_CALLBACK_ENTRY,4,4>::SlotFree(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  int v4; // eax
  _DWORD *v5; // rcx
  __int64 result; // rax

  _BitScanReverse(&v3, a2);
  v4 = 1 << v3;
  v5 = *(_DWORD **)(a1 + 8LL * (v3 - 4));
  result = 5LL * (a2 ^ v4);
  --*v5;
  if ( *(_QWORD *)&v5[2 * result + 4] )
  {
    NT_ASSERT("T::IsEmpty(&Chunk->Slots[SlotIndex])");
  }
  return result;
}
