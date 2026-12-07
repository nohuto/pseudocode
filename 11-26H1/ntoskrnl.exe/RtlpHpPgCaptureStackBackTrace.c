/*
 * XREFs of RtlpHpPgCaptureStackBackTrace
 * Callers:
 *     RtlpHpPgContextAllocate
 *     RtlpHpPgContextFree
 * Callees:
 *     RtlCaptureStackBackTrace
 */

USHORT __fastcall RtlpHpPgCaptureStackBackTrace(__int64 a1)
{
  unsigned int v1; // edi
  USHORT result; // ax
  __int64 v4; // rdx

  v1 = *(unsigned __int8 *)(a1 + 47);
  result = RtlCaptureStackBackTrace(0, 0x1Au, (PVOID *)(a1 + 48), 0LL);
  *(_BYTE *)(a1 + 47) = result;
  v4 = (unsigned __int8)result;
  if ( (unsigned __int8)result < (unsigned __int8)v1 )
  {
    do
    {
      *(_QWORD *)(a1 + 8 * v4 + 48) = 0LL;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v1 );
  }
  return result;
}
