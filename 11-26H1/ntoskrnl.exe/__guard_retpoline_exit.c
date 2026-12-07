/*
 * XREFs of __guard_retpoline_exit
 * Callers:
 *     __guard_retpoline_exit_indirect_rax
 *     __guard_retpoline_import_r10
 *     KeExitRetpoline
 * Callees:
 *     sub_140C6C802
 */

__int64 _guard_retpoline_exit()
{
  unsigned __int16 BpbTrappedRetpolineExitSpecCtrl; // ax
  char v1; // dl

  __getcallerseflags();
  _disable();
  BpbTrappedRetpolineExitSpecCtrl = KeGetPcr()->Prcb.BpbTrappedRetpolineExitSpecCtrl;
  if ( KeGetPcr()->Prcb.BpbCurrentSpecCtrl != BpbTrappedRetpolineExitSpecCtrl )
  {
    __writegsword(0x926u, BpbTrappedRetpolineExitSpecCtrl);
    __writemsr(0x48u, BpbTrappedRetpolineExitSpecCtrl);
  }
  v1 = BYTE2(KeGetPcr()->Prcb.PrcbPad12a[1]);
  if ( (v1 & 0x10) != 0 )
  {
    __writemsr(0x49u, 1uLL);
    v1 = BYTE2(KeGetPcr()->Prcb.PrcbPad12a[1]);
  }
  if ( (v1 & 0x40) == 0 )
  {
    JUMPOUT(0x140C6C826LL);
  }
  sub_140C6C802();
  return sub_140C6C6F4();
}
