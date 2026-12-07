/*
 * XREFs of MiRelinkDecayClusterTimer
 * Callers:
 *     MiEmptyDecayClusterTimers
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiRelinkDecayClusterTimer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  unsigned __int64 v4; // rax
  ULONG_PTR v5; // r11
  ULONG_PTR v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned __int64 result; // rax

  v2 = a2;
  *(_DWORD *)(a1 + 32) = ((unsigned __int8)a2 << 22) ^ (*(_DWORD *)(a1 + 32) ^ ((unsigned __int8)a2 << 22)) & 0xFF3FFFFF;
  v3 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v4 = *(_QWORD *)(v3 + 8LL * a2 + 16448);
  v5 = (a1 + 0x220000000000LL) / 48 - qword_140E34B70;
  v6 = v5 << 33;
  *(_QWORD *)(a1 + 8) = (unsigned int)v4 & 0xFFFFFFFE | 0xFFFFFFFE00000000uLL;
  if ( (v4 & 0xFFFFFFFE) == 0xFFFFFFFE )
  {
    v4 = v6 | v4 & 0x1FFFFFFFFLL;
  }
  else
  {
    v7 = v4 >> 1;
    LODWORD(v7) = (v4 >> 1) & 0x7FFFFFFF;
    *(_QWORD *)(((48 * (qword_140E34B70 + v7)) | 8) - 0x220000000000LL) = v6 | *(_QWORD *)(48 * (qword_140E34B70 + v7)
                                                                                         - 0x220000000000LL
                                                                                         + 8) & 0x1FFFFFFFFLL;
  }
  v8 = v4 ^ (2 * v5);
  result = 0xFFFFFFFF00000001uLL;
  *(_QWORD *)(v3 + 8 * v2 + 16448) = (2 * v5) ^ v8 & 0xFFFFFFFF00000001uLL;
  return result;
}
