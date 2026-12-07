/*
 * XREFs of MiUnlinkDecayClusterTimer
 * Callers:
 *     MiEmptyDecayClusterTimers
 *     MiRemoveDecayClusterTimer
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUnlinkDecayClusterTimer(__int64 a1)
{
  unsigned __int64 v1; // r9
  unsigned __int64 v2; // rbx
  unsigned __int64 v3; // r10
  __int64 v4; // r11
  unsigned __int64 v5; // rax
  unsigned __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = v1 >> 33;
  v3 = ((unsigned __int64)*(unsigned int *)(a1 + 32) >> 22) & 3;
  v4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  if ( (v1 & 0xFFFFFFFE) == 0xFFFFFFFE )
  {
    *(_QWORD *)(v4 + 8 * v3 + 16448) ^= (v1 ^ *(_QWORD *)(v4 + 8 * v3 + 16448)) & 0xFFFFFFFE00000000uLL;
  }
  else
  {
    v5 = v1 >> 1;
    LODWORD(v5) = (v1 >> 1) & 0x7FFFFFFF;
    *(_QWORD *)(((48 * (qword_140E34B70 + v5)) | 8) - 0x220000000000LL) = *(_QWORD *)(48 * (qword_140E34B70 + v5)
                                                                                    - 0x220000000000LL
                                                                                    + 8) ^ (v1 ^ *(_QWORD *)(48 * (qword_140E34B70 + v5) - 0x220000000000LL + 8)) & 0xFFFFFFFE00000000uLL;
  }
  if ( v2 == 0x7FFFFFFF )
  {
    result = v1 ^ (*(_QWORD *)(v4 + 8 * v3 + 16448) ^ v1) & 0xFFFFFFFF00000001uLL;
    *(_QWORD *)(v4 + 8 * v3 + 16448) = result;
  }
  else
  {
    result = 0xFFFFDE0000000000uLL;
    *(_QWORD *)(((48 * (v2 + qword_140E34B70)) | 8) - 0x220000000000LL) = v1 ^ (*(_QWORD *)(48 * (v2 + qword_140E34B70)
                                                                                          - 0x220000000000LL
                                                                                          + 8) ^ v1) & 0xFFFFFFFF00000001uLL;
  }
  return result;
}
