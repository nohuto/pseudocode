/*
 * XREFs of KiConfigureInitialNodes
 * Callers:
 *     KiInitializeBootStructures
 * Callees:
 *     KiAllocateProcessorNumber
 *     KiAssignProcessorNumberToPrcb
 *     KiInitializeSchedulerSubNode
 */

PVOID __fastcall KiConfigureInitialNodes(struct _KPRCB *a1)
{
  __m128i si128; // xmm0
  PVOID result; // rax
  int v4; // [rsp+50h] [rbp+8h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  byte_140F28192 |= 2u;
  byte_140E14EC5 |= 5u;
  KeNodeBlock[0] = (__int64)&dword_140F28188;
  v4 = 0;
  dword_140F28188 = 0;
  dword_140F2818C = -1;
  qword_140F281A8 = (__int64)&qword_140F281E0;
  qword_140F281CC = si128.m128i_i64[0];
  word_140F28190 = 1;
  qword_140F281D8 = (__int64)&unk_140F281E8;
  KiSubNodes = (__int64)&qword_140E15C80;
  KiInitialNodeStructures = 0;
  qword_140E14ED0 = 0LL;
  word_140E14EC6 = 0;
  dword_140F281B0 = 1;
  xmmword_140F281BC = (__int128)si128;
  KiSubNodeConfigBlock = (__int64)&KiInitialNodeStructures;
  KiSubNodeCount = 1;
  byte_140E14EC4 = 1;
  KiInitializeSchedulerSubNode(word_140E14F00, &KiInitialNodeStructures);
  byte_140E14FB9 = 8;
  qword_140E14FC0 = (__int64)&unk_140E15200;
  qword_140E15C80 = (__int64)word_140E14F00;
  qword_140E14FC8 = (__int64)&unk_140E160B8;
  qword_140E14FD0 = (__int64)&unk_140E162B8;
  word_140E14F8E = 0;
  qword_140F281E0 = word_140E14F00;
  dword_140F281B4 = 1;
  KiAllocateProcessorNumber(0, (__int64)&v4);
  result = KiAssignProcessorNumberToPrcb((__int64)a1, (char *)&v4, 0);
  qword_140E14FA0 |= 1uLL;
  qword_140E14F50 |= 1uLL;
  a1->IdleState = 1;
  qword_140FC3930[0] |= 1uLL;
  return result;
}
