/*
 * XREFs of PopIdleWakeSourceAccountingToDiagnostic
 * Callers:
 *     PopIdleWakeNotifyModernStandbyExitWorker
 * Callees:
 *     memset_0
 *     PopIdleWakeGenerateDescriptionString
 *     PopIdleWakeSourceAccountingBucketsToDiagnosticBuckets
 */

__int64 __fastcall PopIdleWakeSourceAccountingToDiagnostic(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // ax
  __int64 v6; // rcx
  signed int DescriptionString; // ecx
  __int64 result; // rax

  memset_0(a2, 0, 0x498uLL);
  v4 = 0;
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *((_DWORD *)a2 + 1) = *(_DWORD *)(a1 + 408);
  v5 = 0;
  do
  {
    a2[5 * v5 + 425] = v4;
    if ( v4 >= *(_WORD *)(a1 + 144) )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 8LL * v4 + 152);
    }
    *(_QWORD *)&a2[5 * v5 + 426] = v6;
    v5 = a2[424];
    if ( v6 )
    {
      a2[424] = ++v5;
    }
    ++v4;
  }
  while ( v4 < 0x20u );
  PopIdleWakeSourceAccountingBucketsToDiagnosticBuckets(a1 + 416, (_DWORD *)a2 + 2);
  PopIdleWakeSourceAccountingBucketsToDiagnosticBuckets(a1 + 800, (_DWORD *)a2 + 96);
  DescriptionString = PopIdleWakeGenerateDescriptionString((const wchar_t *)a1, (__int64)a2);
  result = 0LL;
  if ( DescriptionString < 0 )
  {
    return (unsigned int)DescriptionString;
  }
  return result;
}
