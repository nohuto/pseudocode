/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180238F2C
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803CB174 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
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
