/*
 * XREFs of MxMapLargeVa
 * Callers:
 *     MxMapVa
 * Callees:
 *     KeZeroPages
 *     MiGetLargePteAddress
 *     MiGetLeafVa
 *     MiWriteLargePte
 */

__m128i *__fastcall MxMapLargeVa(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  __m128i *LeafVa; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 LargePteAddress; // rax
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r10
  __m128i *result; // rax

  v3 = MiWriteLargePte(*(_QWORD *)a1, a2, 1u, -1275068412);
  LeafVa = (__m128i *)MiGetLeafVa(v3);
  _InterlockedAdd64(&qword_140E36A70, 0x200uLL);
  if ( *(_DWORD *)(a1 + 12)
    || (v5 = *(_QWORD *)(a1 + 24)) != 0
    && (v6 = MiGetLeafVa(v5), LargePteAddress = MiGetLargePteAddress(v6, 1u), v8 <= LargePteAddress)
    || (v9 = *(_QWORD *)(a1 + 32)) != 0 && (v10 = MiGetLeafVa(v9), v11 = MiGetLargePteAddress(v10, 1u), v12 >= v11) )
  {
    KeZeroPages(LeafVa, 0x200000uLL);
  }
  result = LeafVa + 0x20000;
  *(_QWORD *)a1 = LeafVa + 0x20000;
  return result;
}
