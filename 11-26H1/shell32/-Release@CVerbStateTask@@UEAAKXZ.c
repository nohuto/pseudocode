/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x180304C60
 * Callers:
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x180304C70 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WBA@EAAKXZ @ 0x180304C80 (-Release@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WBI@EAAKXZ @ 0x180304C90 (-Release@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WCA@EAAKXZ @ 0x180304CA0 (-Release@CVerbStateTask@@WCA@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@WEI@EAAKXZ @ 0x180304CB0 (-Release@CVerbStateTask@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CVerbStateTask::Release(CRunnableTask *this)
{
  return CRunnableTask::Release(this);
}
