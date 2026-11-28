/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@CAHPEAGPEAX@Z @ 0x1802B3F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::_StandardDestroyCB(void *p, void *pData)
{
  CoTaskMemFree(p);
  return 1LL;
}
