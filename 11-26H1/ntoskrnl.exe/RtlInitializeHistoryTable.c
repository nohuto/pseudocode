/*
 * XREFs of RtlInitializeHistoryTable
 * Callers:
 *     MiInitializeLoadedModuleList
 * Callees:
 *     RtlLookupFunctionEntry
 *     RtlpFunctionAddressTableEntry
 */

PRUNTIME_FUNCTION RtlInitializeHistoryTable()
{
  unsigned int i; // ebx
  void (*v1)(NTSTATUS); // rax
  PRUNTIME_FUNCTION v2; // rax
  __int64 v3; // rdi
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // r8
  __int64 v6; // rbx
  PRUNTIME_FUNCTION result; // rax
  unsigned __int64 ImageBase; // [rsp+30h] [rbp+8h] BYREF

  ImageBase = 0LL;
  for ( i = 0; i < 0xC; ++i )
  {
    v1 = RtlpFunctionAddressTableEntry(i);
    if ( !v1 )
    {
      break;
    }
    if ( v1 == RtlRaiseStatus )
    {
      byte_141201955 = i;
    }
    v2 = RtlLookupFunctionEntry((DWORD64)v1, &ImageBase, 0LL);
    v3 = 2LL * i;
    v4 = ImageBase + v2->BeginAddress;
    v5 = ImageBase + v2->EndAddress;
    qword_141201968[v3] = ImageBase;
    qword_141201970[v3] = (__int64)v2;
    if ( v4 < qword_141201958 )
    {
      qword_141201958 = v4;
    }
    if ( v5 > qword_141201960 )
    {
      qword_141201960 = v5;
    }
  }
  RtlpUnwindHistoryTable[0] = i;
  v6 = 0LL;
  ImageBase = 0LL;
  do
  {
    result = RtlLookupFunctionEntry((DWORD64)RtlpSafeMachineFrameEntries[v6], &ImageBase, 0LL);
    RtlpSafeMachineFrameEntries[v6++] = (__int64 (__fastcall *)())(ImageBase + result->UnwindInfoAddress);
  }
  while ( v6 != 4 );
  return result;
}
