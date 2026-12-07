/*
 * XREFs of ?TlgAggregateInternalRegisteredProviderEtwCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     LookUpTableFlushComplete
 *     LookUpTableFlushPartial
 */

void __fastcall TlgAggregateInternalRegisteredProviderEtwCallback(
        const struct _GUID *a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        unsigned __int64 a5,
        struct _EVENT_FILTER_DESCRIPTOR *a6,
        _QWORD *a7)
{
  char v7; // r11
  int v8; // edi

  v7 = a3;
  v8 = a2;
  if ( a7[41] )
  {
    LOBYTE(a5) = v7;
    guard_dispatch_icall_no_overrides((__int64)a1, a2, a5);
  }
  if ( v8 == 1 )
  {
    LookUpTableFlushComplete((__int64)a7);
  }
  else if ( v8 == 2 )
  {
    LookUpTableFlushPartial((__int64)a7, a2, a3, a4);
  }
}
