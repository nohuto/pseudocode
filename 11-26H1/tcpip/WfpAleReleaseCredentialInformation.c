/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x14017DF20
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1401557C4 (WfpAlepSecureSocketDelete.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14017EB6C (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     Feature_1957067067__private_IsEnabledDeviceUsageNoInline @ 0x14017838C (Feature_1957067067__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleFreeCredentialInformation @ 0x14017DC1C (WfpAleFreeCredentialInformation.c)
 */

void __fastcall WfpAleReleaseCredentialInformation(__int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  bool v3; // zf
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  if ( (Feature_1957067067__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_1957067067__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_1957067067__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v4);
    v3 = _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1;
  }
  else
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) != 1 )
      return;
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v4);
    v3 = *(_DWORD *)a1 == 0;
  }
  if ( v3 )
  {
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
    RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 88), 0LL);
    WfpAleFreeCredentialInformation((void **)a1);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v4);
}
