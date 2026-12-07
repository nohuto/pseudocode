/*
 * XREFs of KeSetUserGroupAffinityThread
 * Callers:
 *     MiAssignBackgroundZeroThreadToProcessor
 *     MiMoveBackgroundZeroThreads
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiCpuPartitionCheckAffinitization
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserAffinityThread
 *     memset_0
 */

__int64 __fastcall KeSetUserGroupAffinityThread(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // r14
  unsigned __int8 CurrentIrql; // di
  struct _KAFFINITY_EX *v10; // r9
  unsigned __int16 Count; // r10
  unsigned __int16 v12; // bx
  unsigned __int16 v13; // si
  struct _KAFFINITY_EX *v14; // r11
  unsigned __int16 i; // dx
  unsigned __int16 j; // cx
  unsigned __int16 Size; // cx
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // dx
  __int64 v20; // rcx
  __int64 v21; // rax
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v26; // [rsp+30h] [rbp-D0h] BYREF

  memset_0(&v26.8, 0, sizeof(v26.8));
  v4 = *((unsigned __int16 *)a2 + 4);
  v25[0] = 0LL;
  if ( (unsigned __int16)v4 >= (unsigned __int16)KiActiveGroups )
  {
    return 3221225485LL;
  }
  v5 = *a2;
  if ( (KeActiveProcessors.Bitmap[v4] & *a2) != *a2
    || *((_WORD *)a2 + 5) | (unsigned __int16)(*((_WORD *)a2 + 6) | *((_WORD *)a2 + 7)) )
  {
    return 3221225485LL;
  }
  *(_QWORD *)&v26.Count = 2097153LL;
  memset_0(&v26.8, 0, sizeof(v26.8));
  v7 = *((unsigned __int16 *)a2 + 4);
  if ( !(_WORD)v7 )
  {
    goto LABEL_6;
  }
  if ( v26.Size > (unsigned __int16)v7 )
  {
    v26.Count = v7 + 1;
LABEL_6:
    v26.Bitmap[v7] |= v5;
  }
  v8 = *(_QWORD *)(a1 + 544);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v8 + 64));
  v10 = *(struct _KAFFINITY_EX **)(v8 + 80);
  Count = v10->Count;
  if ( v26.Count >= v10->Count )
  {
    v12 = v10->Count;
    v14 = &v26;
    v13 = v26.Count;
  }
  else
  {
    v12 = v26.Count;
    v13 = v10->Count;
    v14 = *(struct _KAFFINITY_EX **)(v8 + 80);
  }
  for ( i = 0; i < v12; ++i )
  {
    if ( (v26.Bitmap[i] & v10->Bitmap[i]) != v26.Bitmap[i] )
    {
LABEL_34:
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v8 + 64));
      if ( KiIrqlFlags )
      {
        LOBYTE(v24) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
      }
      __writecr8(CurrentIrql);
      return 3221225473LL;
    }
  }
  if ( v14 != v10 )
  {
    while ( i < v13 )
    {
      if ( v26.Bitmap[i] )
      {
        goto LABEL_34;
      }
      ++i;
    }
  }
  for ( j = 0; j < v26.Count; ++j )
  {
    if ( v26.Bitmap[j] )
    {
      goto LABEL_30;
    }
  }
  Size = v26.Size;
  v26.Reserved = 0;
  v18 = v26.Size;
  if ( Count <= v26.Size )
  {
    v18 = Count;
  }
  v19 = 0;
  v26.Count = v18;
  if ( v18 )
  {
    do
    {
      v20 = v19++;
      v26.Bitmap[v20] = v10->Bitmap[v20];
    }
    while ( v19 < v18 );
    Size = v26.Size;
  }
  if ( v19 < Size )
  {
    do
    {
      v21 = v19++;
      v26.Bitmap[v21] = 0LL;
    }
    while ( v19 < v26.Size );
  }
LABEL_30:
  v25[0] = 0LL;
  KiSetUserAffinityThread(a1, v25, &v26.Count, CurrentIrql);
  CurrentPrcb = KeGetCurrentPrcb();
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v8 + 64));
  LOBYTE(v23) = CurrentIrql;
  KiProcessDeferredReadyList(CurrentPrcb, v25, v23);
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(v8, a1, &v26, 0);
  }
  return 0LL;
}
