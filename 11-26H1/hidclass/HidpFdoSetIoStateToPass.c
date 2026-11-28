/*
 * XREFs of HidpFdoSetIoStateToPass @ 0x180013B74
 * Callers:
 *     HIDSM_SettingIoStateToPassOnStart @ 0x180013A40 (HIDSM_SettingIoStateToPassOnStart.c)
 *     HIDSM_SettingIoStateToPass @ 0x180013B50 (HIDSM_SettingIoStateToPass.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180004BF0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     DequeuePowerDelayedIrp @ 0x180013C0C (DequeuePowerDelayedIrp.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HidpFdoSetIoStateToPass(__int64 a1)
{
  KSPIN_LOCK *v1; // rbx
  KIRQL v3; // al
  __int64 result; // rax

  v1 = (KSPIN_LOCK *)(a1 + 384);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  *(_DWORD *)(a1 + 1720) = 1;
  KeReleaseSpinLock(v1, v3);
  while ( 1 )
  {
    result = DequeuePowerDelayedIrp(a1);
    if ( !result )
      break;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(result + 120) + 80LL) + 8LL)
                                            + 8LL * **(unsigned __int8 **)(result + 184)
                                            + 112))(
      *(_QWORD *)(*(_QWORD *)(result + 120) + 80LL),
      result);
    HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8);
  }
  return result;
}
