/*
 * XREFs of MiCopyTopLevelMappings
 * Callers:
 *     MiCreateNewProcessTopLevelMappings
 *     MmInSwapProcess
 * Callees:
 *     MiCopyPtes
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiShadowTopLevelPxes
 */

__int64 __fastcall MiCopyTopLevelMappings(__int64 a1, __int64 a2)
{
  unsigned __int64 ValidPte; // rax
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r9
  _QWORD *v9; // rdi
  __int64 result; // rax

  ValidPte = MiMakeValidPte(0LL, a2, -1879048188);
  v5 = (unsigned __int64)qword_140E37FF0 >> 39;
  v6 = ValidPte & 0xFFFFFFFFFFFFFEFFuLL;
  v7 = MiMapPageInHyperSpaceWorker(a2, 0LL, 0x80000000);
  MiCopyPtes((_QWORD *)(v7 + 2048), (__int64 *)0xFFFFF6FB7DBED800LL, (unsigned int)(v5 & 0x1FF) - 255);
  MiShadowTopLevelPxes(a1, v8, 256);
  MiCopyPtes(
    (_QWORD *)(v7 + 8 * ((((unsigned __int64)qword_140E2E210 >> 39) & 0x1FF) + 1)),
    (__int64 *)(8 * ((((unsigned __int64)qword_140E2E210 >> 39) & 0x1FF) + 1) - 0x90482413000LL),
    511 - (((unsigned __int64)qword_140E2E210 >> 39) & 0x1FF));
  *(_QWORD *)(v7 + 3944) = 0LL;
  *(_QWORD *)(v7 + 3944) = v6;
  v9 = (_QWORD *)((((v7 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
  result = 1LL;
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  do
  {
    *v9++ = 0LL;
    --result;
  }
  while ( result );
  return result;
}
