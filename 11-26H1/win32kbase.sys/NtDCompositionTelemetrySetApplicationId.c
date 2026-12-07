/*
 * XREFs of NtDCompositionTelemetrySetApplicationId
 * Callers:
 *     <none>
 * Callees:
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?TelemetrySetApplicationId@CApplicationChannel@DirectComposition@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionTelemetrySetApplicationId(unsigned int a1, size_t Length, volatile void *Source)
{
  int v6; // ebx
  struct DirectComposition::CApplicationChannel *v7; // rdi
  struct DirectComposition::CApplicationChannel *v9; // [rsp+28h] [rbp-170h] BYREF
  char Destination[304]; // [rsp+30h] [rbp-168h] BYREF

  v6 = 0;
  v9 = 0LL;
  memset(Destination, 0, 0x12EuLL);
  if ( !Source || !Length || (Length & 1) != 0 || Length > 0x12C )
  {
    v6 = -1073741811;
  }
  if ( v6 >= 0 )
  {
    RtlCopyFromUser(Destination, Source, Length);
    v6 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(a1, &v9);
    v7 = v9;
    if ( v6 >= 0 )
    {
      v6 = DirectComposition::CApplicationChannel::TelemetrySetApplicationId(v9, Destination);
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v7)(v7);
    }
  }
  return (unsigned int)v6;
}
