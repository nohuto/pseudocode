/*
 * XREFs of MiCompleteJoinHugeContext
 * Callers:
 *     MiGetUltraHugeAlreadyActive
 *     MiJoinHugeContext
 * Callees:
 *     <none>
 */

__int64 __fastcall MiCompleteJoinHugeContext(__int64 a1, __int64 a2, __int64 a3, __int16 a4)
{
  bool v4; // zf
  __int64 result; // rax
  unsigned __int64 v6; // r8
  char v7; // cl

  v4 = *(_BYTE *)(a3 + 8) == 0;
  result = *(_QWORD *)a3;
  *(_WORD *)(a2 + 320) = a4;
  *(_DWORD *)(a2 + 64) = 0;
  if ( v4 )
  {
    v6 = (unsigned int)((result - qword_140E2EFC0) >> 3);
    v7 = (result - qword_140E2EFC0) >> 3;
    result = qword_140E2EFC8;
    _InterlockedAnd((volatile signed __int32 *)(qword_140E2EFC8 + 4 * ((v6 >> 5) & 0x1FFFF)), ~(1 << v7));
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(result + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return result;
}
