/*
 * XREFs of NdisSetPollAffinity
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qDD
 */

void NdisSetPollAffinity(NDIS_POLL_HANDLE PollHandle, const PROCESSOR_NUMBER *PollAffinity)
{
  int Group; // [rsp+30h] [rbp-18h]
  char v5[4]; // [rsp+38h] [rbp-10h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v5 = PollAffinity->Number;
    Group = PollAffinity->Group;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xEu,
      (LPGUID)&WPP_6e9ab13774253042015e4c400df4b426_Traceguids,
      PollHandle,
      Group,
      *(_DWORD *)v5);
  }
  if ( PollAffinity->Reserved )
  {
    ndisBugCheckEx(0x34uLL, 2uLL, 2uLL, (ULONG_PTR)PollAffinity);
  }
  (*((void (__fastcall **)(_QWORD, const PROCESSOR_NUMBER *))PollHandle + 9))(
    *((_QWORD *)PollHandle + 20),
    PollAffinity);
}
