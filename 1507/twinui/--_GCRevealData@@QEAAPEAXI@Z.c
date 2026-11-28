/*
 * XREFs of ??_GCRevealData@@QEAAPEAXI@Z @ 0x180369708
 * Callers:
 *     _lambda_c8bfdc82757ca140a155e25c4f77ce1e_::operator() @ 0x18036957C (_lambda_c8bfdc82757ca140a155e25c4f77ce1e_--operator().c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ @ 0x180369840 (-DoInvoke@-$InvokeHelper@V_lambda_eed9843851004b633e1d8d9d54fbbc76_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAGS@@PEAPEAVCRevealData@@@Z @ 0x180369E84 (-s_ExtractInformation@CFileReveal@@SAJPEAUIShellItem2@@W4FILE_REVEAL_MODE@@UtagSIZE@@W4KIND_FLAG.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x1801BD45C (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 */

void **__fastcall CRevealData::`scalar deleting destructor'(void **this)
{
  CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(this + 6);
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  CoTaskMemFree(this[3]);
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
