/*
 * XREFs of pfnCB @ 0x18012C690
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010AA74 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall pfnCB(struct _DPA **p, void *pData)
{
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(p + 68);
  return 1LL;
}
