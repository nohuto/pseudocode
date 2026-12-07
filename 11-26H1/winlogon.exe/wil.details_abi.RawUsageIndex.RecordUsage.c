/*
 * XREFs of ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z
 * Callers:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 * Callees:
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        void **this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  void *v11[2]; // [rsp+30h] [rbp-58h] BYREF
  void *v12[2]; // [rsp+40h] [rbp-48h] BYREF

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)this,
         Buf1,
         Size,
         a4,
         a5,
         a6) )
  {
    return 1;
  }
  if ( this[3] )
  {
    if ( *((_BYTE *)this + 58) )
    {
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(this + 3), Size + a5 + 32);
    }
  }
  else
  {
    *(_OWORD *)v11 = 0LL;
    *(_OWORD *)v12 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v11, Size + a5 + 42) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)this,
        (_WORD *)v11[0],
        0LL,
        (const char *)((char *)v12[0] - (char *)v11[0]));
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(this + 6, &v12[1]);
      *((_BYTE *)this + 58) = 1;
    }
    if ( v12[1] )
    {
      MemoryFree(v12[1]);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(
           (wil::details_abi::RawUsageIndex *)this,
           Buf1,
           Size,
           a4,
           a5,
           a6);
}
