/*
 * XREFs of _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 * Callees:
 *     ?Destroy@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SAXPEAPEAE@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( *(_QWORD *)(*a1 + 3752) )
  {
    *(_QWORD *)(*a1 + 3752) = 0LL;
  }
  result = *a1;
  v3 = *(_QWORD *)(*a1 + 3744);
  if ( v3 )
  {
    gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Destroy(v3);
    GreDeleteFastMutex(*(char **)(*a1 + 3744));
    result = *a1;
    *(_QWORD *)(*a1 + 3744) = 0LL;
  }
  return result;
}
