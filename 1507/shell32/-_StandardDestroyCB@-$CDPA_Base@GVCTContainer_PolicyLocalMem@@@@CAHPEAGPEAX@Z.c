/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@CAHPEAGPEAX@Z @ 0x1800C97E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB(void *p, void *pData)
{
  LocalFree(p);
  return 1LL;
}
