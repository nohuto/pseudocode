/*
 * XREFs of KiInitializeSharedReadyQueue
 * Callers:
 *     KiInitPrcb
 * Callees:
 *     memset_0
 */

void (__fastcall *__fastcall KiInitializeSharedReadyQueue(__int64 a1, __int64 a2))(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rax
  void (__fastcall *result)(__int64, __int64); // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = 0LL;
  do
  {
    v5 = 16 * v4++;
    v6 = (_QWORD *)(v5 + a1 + 64);
    *(_QWORD *)(a1 + v5 + 72) = v6;
    *v6 = v6;
  }
  while ( v4 != 32 );
  memset_0((void *)(a1 + 576), 63, 0x40uLL);
  *(_BYTE *)(a1 + 704) = 1;
  *(_BYTE *)(a1 + 705) = *(_BYTE *)(a2 + 209);
  *(_BYTE *)(a1 + 706) = 1;
  *(_BYTE *)(a1 + 708) = 1;
  *(_WORD *)(a1 + 710) = *(unsigned __int8 *)(a2 + 208);
  *(_QWORD *)(a1 + 712) = *(_QWORD *)(a2 + 200);
  *(_QWORD *)(a1 + 720) = *(_QWORD *)(a2 + 192);
  result = KiSoftParkElectionDpcRoutine;
  *(_QWORD *)(a1 + 824) = KiSoftParkElectionDpcRoutine;
  *(_DWORD *)(a1 + 800) = 275;
  *(_QWORD *)(a1 + 832) = a1;
  *(_QWORD *)(a1 + 856) = 0LL;
  *(_QWORD *)(a1 + 816) = 0LL;
  return result;
}
