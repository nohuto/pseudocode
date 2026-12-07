/*
 * XREFs of PerfDiagpStartPerfDiagLogger
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     EtwStartAutoLogger
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PerfDiagpIsTracingAllowed
 *     RtlStringCbCatW
 *     RtlStringCbCopyW
 */

__int64 __fastcall PerfDiagpStartPerfDiagLogger(NTSTRSAFE_PCWSTR pszSrc)
{
  __int64 v1; // rax
  SIZE_T v3; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v5; // rdi
  unsigned int started; // ebx
  size_t v7; // rdx

  v1 = -1LL;
  do
  {
    ++v1;
  }
  while ( pszSrc[v1] );
  v3 = (unsigned int)(2 * v1 + 104);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v3, 'dFRP');
  v5 = Pool2;
  if ( Pool2 )
  {
    RtlStringCbCopyW(Pool2, v3, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\");
    RtlStringCbCatW(v5, v7, pszSrc);
    if ( PerfDiagpIsTracingAllowed() )
    {
      wcscpy(&xmmword_140F0486C, L"PerfDiag Logger");
      started = EtwStartAutoLogger(&xmmword_140F0486C, v5, 0LL);
    }
    else
    {
      started = -1073741823;
    }
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return started;
}
