/*
 * XREFs of ?Release@CMCEnumJob@@UEAAKXZ @ 0x18045F1B0
 * Callers:
 *     ?Release@CMCEnumJob@@WBA@EAAKXZ @ 0x180171F40 (-Release@CMCEnumJob@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMCEnumJob::Release(CMCEnumJob *this)
{
  return CMCJob::Release(this);
}
