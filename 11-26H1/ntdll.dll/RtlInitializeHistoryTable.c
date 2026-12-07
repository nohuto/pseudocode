/*
 * XREFs of RtlInitializeHistoryTable
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrProtectMrdata
 *     RtlLookupFunctionEntry
 *     RtlpFunctionAddressTableEntry
 */

void RtlInitializeHistoryTable()
{
  unsigned int i; // ebx
  void (__stdcall *v1)(PEXCEPTION_RECORD); // rax
  PRUNTIME_FUNCTION v2; // rax
  __int64 v3; // rdi
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  unsigned __int64 ImageBase; // [rsp+30h] [rbp+8h] BYREF

  ImageBase = 0LL;
  LdrProtectMrdata(0);
  for ( i = 0; i < 0xC; ++i )
  {
    v1 = RtlpFunctionAddressTableEntry(i);
    if ( !v1 )
    {
      break;
    }
    if ( v1 == RtlRaiseException )
    {
      byte_1801DD365 = i;
    }
    v2 = RtlLookupFunctionEntry((ULONG64)v1, &ImageBase, 0LL);
    v3 = 2LL * i;
    v4 = ImageBase + v2->BeginAddress;
    v5 = ImageBase + v2->EndAddress;
    *(_QWORD *)&RtlpUnwindHistoryTable[2 * v3 + 6] = ImageBase;
    *(_QWORD *)&RtlpUnwindHistoryTable[2 * v3 + 8] = v2;
    if ( v4 < qword_1801DD368 )
    {
      qword_1801DD368 = v4;
    }
    if ( v5 > qword_1801DD370 )
    {
      qword_1801DD370 = v5;
    }
  }
  RtlpUnwindHistoryTable[0] = i;
  LdrProtectMrdata(1);
}
