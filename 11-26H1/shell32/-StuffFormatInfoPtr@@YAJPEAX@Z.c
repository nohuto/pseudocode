/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x1801D3E74
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801D3820 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x1803CB174 (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_180727AE0);
  v3 = dword_180727AD8;
  if ( dword_180727AD8 )
    goto LABEL_11;
  v3 = TlsAlloc();
  dword_180727AD8 = v3;
  if ( v3 == -1 )
  {
    Error = ResultFromKnownLastError();
    v3 = dword_180727AD8;
  }
  dword_180727AE8 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_180727AE8;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_180727AE0);
  return Error;
}
