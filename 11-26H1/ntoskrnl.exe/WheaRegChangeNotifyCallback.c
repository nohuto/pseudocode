/*
 * XREFs of WheaRegChangeNotifyCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     NtNotifyChangeMultipleKeys
 *     wcstombs
 *     WheaLogInternalEvent
 *     WheapPfaReset
 *     WheapPropagatePolicyToHal
 *     WheapScanRegistryForPolicyChanges
 */

LONG WheaRegChangeNotifyCallback()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  struct _KLOCK_ENTRIES *v3; // r9
  char v4; // di
  __int64 i; // rbx
  __int64 v6; // rsi
  int *v7; // rax
  const wchar_t *v8; // rdx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+60h] [rbp-39h] BYREF
  char Dest[32]; // [rsp+80h] [rbp-19h] BYREF
  int v12; // [rsp+A0h] [rbp+7h]
  int v13; // [rsp+A4h] [rbp+Bh]

  memset_0(&Entry, 0, 0x48uLL);
  if ( NtNotifyChangeMultipleKeys(
         WheapRegPolicyHandle,
         0,
         0LL,
         0LL,
         (PIO_APC_ROUTINE)WheaRegNotifyWorkItem,
         (PVOID)1,
         &WheaRegNotifyIoStatusBlock,
         4u,
         0,
         0LL,
         0,
         1u) < 0 )
  {
    _InterlockedExchange(WheapArmRegNotifyFailed, 1);
  }
  KeWaitForSingleObject(&WheapRegNotifyEvent, Executive, 0, 0, 0LL);
  WheapScanRegistryForPolicyChanges();
  v4 = 0;
  for ( i = 0LL; (unsigned int)i < 0x16; i = (unsigned int)(i + 1) )
  {
    if ( WheapRegPolicyTableChanged[i] )
    {
      WheapRegPolicyTableChanged[i] = 0;
      if ( (unsigned int)(i - 2) <= 3 )
      {
        v4 = 1;
      }
      WheapPropagatePolicyToHal(i);
      memset_0(&Entry, 0, 0x48uLL);
      v6 = 4LL * (unsigned int)i;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      *(_QWORD *)&Entry.Header.Length = 72LL;
      v7 = *(int **)((char *)&off_140E09458 + v6 * 8);
      v8 = (&WheaRegPolicyTable)[v6];
      Entry.Header.Id = WheaEventLogEntryIdRegNotifyPolicyChange;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 40;
      v12 = i;
      v13 = *v7;
      wcstombs(Dest, v8, 0x1FuLL);
      WheaLogInternalEvent(&Entry);
    }
  }
  if ( v4 )
  {
    WheapPfaReset(v1, v0, v2, v3);
  }
  return KeSetEvent(&WheapRegNotifyEvent, 0, 0);
}
