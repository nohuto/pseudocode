/*
 * XREFs of RssNsiProviderNotifyAttachClient @ 0x1C01E6C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RssNsiProviderNotifyAttachClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  RssNsiClientNpi = a4;
  *a6 = 0LL;
  *a7 = &RssNsiInterfaceDispatch;
  qword_1C01C1B78 = a5;
  ExReInitializeRundownProtection(&RssNsiProviderReference);
  return 0LL;
}
