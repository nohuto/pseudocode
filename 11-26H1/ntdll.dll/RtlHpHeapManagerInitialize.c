/*
 * XREFs of RtlHpHeapManagerInitialize
 * Callers:
 *     RtlHpInitializeHeapManager
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlCSparseBitmapInitialize
 *     RtlpHpVaMgrCtxInitialize
 */

__int64 __fastcall RtlHpHeapManagerInitialize(__int64 a1, __int64 *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  memset_thunk_772440563353939046(&qword_1801C4928, 0, 0x38D8uLL);
  RtlpHpHeapManager = (__int64)&RtlpHpHeapGlobals;
  memset_thunk_772440563353939046(&qword_1801C4928, 0, 0x50uLL);
  RtlCSparseBitmapInitialize((__int64)&unk_1801C4930, 0x48u);
  RtlpHpVaMgrCtxInitialize(byte_1801C4978);
  dword_1801C9564 = 2048;
  qword_1801C9570 = 0LL;
  RtlpHpHeapVaCallbacksRegistrar = 0;
  qword_1801C9568 = (__int64)&unk_1801C9578;
  memset64(&unk_1801C9578, (unsigned __int64)&RtlpHpHeapVaCallbacksRegistrar + 1, 0x40uLL);
  v3 = 0LL;
  qword_1801C81F8 = *a2;
  do
  {
    result = 2 * v3++;
    qword_1801C81C0[result] = 0LL;
  }
  while ( v3 != 4 );
  return result;
}
