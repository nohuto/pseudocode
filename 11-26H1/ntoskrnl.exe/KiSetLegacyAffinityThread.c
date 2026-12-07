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

__int64 __fastcall KiSetLegacyAffinityThread(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned __int8 CurrentIrql; // r15
  __int64 v7; // rbx
  unsigned __int16 Size; // r9
  unsigned __int16 i; // r8
  _WORD *v10; // rcx
  struct _KAFFINITY_EX *v12; // r8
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
  v5 = *(_QWORD *)(a1 + 544);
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
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 64));
  v7 = *(unsigned __int16 *)(a1 + 560);
  if ( v20.Count > (unsigned __int16)v7 )
  {
    goto LABEL_7;
  }
  Size = v20.Size;
  if ( v20.Size > (unsigned __int16)v7 )
  {
    v20.Count = v7 + 1;
LABEL_7:
    v20.Bitmap[v7] |= a2;
    Size = v20.Size;
  }
  RtlpAndAffinityEx(&v20, &KeActiveProcessors, &v20, Size);
  for ( i = 0; i < v20.Count; ++i )
  {
    if ( v20.Bitmap[i] )
    {
      v12 = *(struct _KAFFINITY_EX **)(v5 + 80);
      Count = v12->Count;
      if ( v20.Count >= v12->Count )
      {
        v14 = v12->Count;
        v15 = &v20;
        Count = v20.Count;
      }
      else
      {
        v14 = v20.Count;
        v15 = *(struct _KAFFINITY_EX **)(v5 + 80);
      }
      for ( j = 0; j < v14; ++j )
      {
        if ( (v20.Bitmap[j] & v12->Bitmap[j]) != v20.Bitmap[j] )
        {
          goto LABEL_17;
        }
      }
      if ( v15 != v12 )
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
      v10 = *(_WORD **)(a1 + 552);
      if ( (unsigned __int16)v7 < *v10 )
      {
        v4 = *(_QWORD *)&v10[4 * v7 + 4];
      }
      KiSetUserAffinityThread(a1, (__int64 *)&v18, &v20.Count, CurrentIrql);
      v17 = 1;
      break;
    }
  }
LABEL_17:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v5 + 64));
  KiProcessDeferredReadyList(CurrentPrcb, &v18, CurrentIrql);
  if ( v17 && (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(v5, a1, &v20, 0);
  }
  return v4;
}
