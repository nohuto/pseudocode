/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_180727AE0);
  if ( !--dword_180727AE8 )
  {
    TlsFree(dword_180727AD8);
    dword_180727AD8 = 0;
  }
  ReleaseSRWLockExclusive(&stru_180727AE0);
}
