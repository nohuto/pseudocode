/*
 * XREFs of WfpHashAppSid @ 0x140179C14
 * Callers:
 *     WfpLookupAppSidEntry @ 0x140179CBC (WfpLookupAppSidEntry.c)
 *     WfpSetVpnTriggerSids @ 0x14017A27C (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpHashAppSid(void *a1)
{
  ULONG v2; // eax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = RtlLengthSid(a1);
  WfpUpdateHash((__int64)a1, v2, &v4);
  return v4;
}
