/*
 * XREFs of ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180213040
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x180211350 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803EF58C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void UnstuffFormatInfoPtr(void)
{
  AcquireSRWLockExclusive(&stru_180719198);
  if ( !--dword_1807191A0 )
  {
    TlsFree(dwTlsIndex);
    dwTlsIndex = 0;
  }
  ReleaseSRWLockExclusive(&stru_180719198);
}
