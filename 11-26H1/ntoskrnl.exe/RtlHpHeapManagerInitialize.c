/*
 * XREFs of RtlHpHeapManagerInitialize
 * Callers:
 *     RtlHpKInitializeHeapManager
 * Callees:
 *     CmSiRWLockInitialize
 *     memset_0
 *     RtlCSparseBitmapInitialize
 */

void __fastcall RtlHpHeapManagerInitialize(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi

  memset_0(a1 + 11, 0, 0x3888uLL);
  *a1 = &RtlpHpHeapGlobals;
  memset_0(a1 + 1, 0, 0x50uLL);
  RtlCSparseBitmapInitialize((__int64)(a1 + 2), 0x48u);
  memset_0(a1 + 11, 0, 0x3840uLL);
  RtlCSparseBitmapInitialize((__int64)(a1 + 15), 0x840u);
  v4 = 0LL;
  do
  {
    v5 = 6 * v4++;
    *(_OWORD *)&a1[v5 + 281] = 0LL;
    *(_OWORD *)&a1[v5 + 283] = 0LL;
    *(_OWORD *)&a1[v5 + 285] = 0LL;
    a1[v5 + 282] = 0LL;
    a1[v5 + 283] = 0LL;
  }
  while ( v4 != 255 );
  qword_140F0A670 = 0LL;
  qword_140F0A668 = (__int64)&unk_140F0A678;
  RtlpHpHeapVaCallbacksRegistrar = 0;
  dword_140F0A664 = 2048;
  memset64(&unk_140F0A678, (unsigned __int64)&RtlpHpHeapVaCallbacksRegistrar + 1, 0x40uLL);
  v6 = 0LL;
  a1[1819] = *a2;
  do
  {
    CmSiRWLockInitialize((PRTL_RUN_ONCE)&a1[2 * v6++ + 1812]);
  }
  while ( v6 != 4 );
}
