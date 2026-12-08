/*
 * XREFs of KiSetLegacyAffinityThread
 * Callers:
 *     KeSetAffinityThread
 *     NtSetInformationThread
 * Callees:
 *     ?RtlpAndAffinityEx@@YAKPEAU_KAFFINITY_EX@@00G@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiCpuPartitionCheckAffinitization
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserAffinityThread
 *     memset_0
 */

__int64 __fastcall KiSetLegacyAffinityThread(PETHREAD a1, __int64 a2)
{
  __int64 v4; // r14
  _KPROCESS *Process; // r13
  unsigned __int8 CurrentIrql; // r15
  __int64 UserAffinityPrimaryGroup; // rbx
  unsigned __int16 Size; // r9
  unsigned __int16 i; // r8
  _KAFFINITY_EX *UserAffinity; // rcx
  struct _KAFFINITY_EX *Affinity; // r8
  unsigned __int16 Count; // r9
  unsigned __int16 v14; // r10
  struct _KAFFINITY_EX *v15; // r11
  unsigned __int16 j; // dx
  char v17; // [rsp+20h] [rbp-E0h]
  _QWORD *v18; // [rsp+28h] [rbp-D8h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+30h] [rbp-D0h]
  struct _KAFFINITY_EX v20; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(&v20.8, 0, sizeof(v20.8));
  v4 = 0LL;
  if ( !a2 )
  {
    return v4;
  }
  Process = a1->Process;
  v17 = 0;
  *(_QWORD *)&v20.Count = 2097153LL;
  memset_0(&v20.8, 0, sizeof(v20.8));
  v18 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
  UserAffinityPrimaryGroup = a1->UserAffinityPrimaryGroup;
  if ( v20.Count > (unsigned __int16)UserAffinityPrimaryGroup )
  {
    goto LABEL_7;
  }
  Size = v20.Size;
  if ( v20.Size > (unsigned __int16)UserAffinityPrimaryGroup )
  {
    v20.Count = UserAffinityPrimaryGroup + 1;
LABEL_7:
    v20.Bitmap[UserAffinityPrimaryGroup] |= a2;
    Size = v20.Size;
  }
  RtlpAndAffinityEx(&v20, &KeActiveProcessors, &v20, Size);
  for ( i = 0; i < v20.Count; ++i )
  {
    if ( v20.Bitmap[i] )
    {
      Affinity = Process->Affinity;
      Count = Affinity->Count;
      if ( v20.Count >= Affinity->Count )
      {
        v14 = Affinity->Count;
        v15 = &v20;
        Count = v20.Count;
      }
      else
      {
        v14 = v20.Count;
        v15 = Process->Affinity;
      }
      for ( j = 0; j < v14; ++j )
      {
        if ( (v20.Bitmap[j] & Affinity->Bitmap[j]) != v20.Bitmap[j] )
        {
          goto LABEL_17;
        }
      }
      if ( v15 != Affinity )
      {
        while ( j < Count )
        {
          if ( v20.Bitmap[j] )
          {
            goto LABEL_17;
          }
          ++j;
        }
      }
      UserAffinity = a1->UserAffinity;
      if ( (unsigned __int16)UserAffinityPrimaryGroup < UserAffinity->Count )
      {
        v4 = UserAffinity->Bitmap[UserAffinityPrimaryGroup];
      }
      KiSetUserAffinityThread((__int64)a1, (__int64 *)&v18, &v20.Count, CurrentIrql);
      v17 = 1;
      break;
    }
  }
LABEL_17:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
  KiProcessDeferredReadyList(CurrentPrcb, &v18, CurrentIrql);
  if ( v17 && (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(Process, (__int64)a1, &v20, 0);
  }
  return v4;
}
