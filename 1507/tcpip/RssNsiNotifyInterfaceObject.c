/*
 * XREFs of RssNsiNotifyInterfaceObject @ 0x1C01E6A54
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C01E5B90 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RssNsiNotifyInterfaceObject(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  __int16 v7; // [rsp+28h] [rbp-40h]
  int v8; // [rsp+2Ch] [rbp-3Ch]
  __int64 v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+40h] [rbp-28h]
  __int64 v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-18h]

  if ( ExAcquireRundownProtection(&RssNsiProviderReference) )
  {
    v6 = RssNsiClientNpi;
    v11 = 1;
    v13 = 1LL;
    v7 = 0;
    v8 = a3;
    v9 = a1;
    v10 = 4;
    v12 = a2;
    (*(void (__fastcall **)(__int64 *))(qword_1C01C1B78 + 8))(&v6);
    ExReleaseRundownProtection(&RssNsiProviderReference);
  }
}
