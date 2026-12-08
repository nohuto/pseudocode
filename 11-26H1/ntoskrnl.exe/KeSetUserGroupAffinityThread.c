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
  _KPROCESS *v8; // r14
  unsigned __int8 CurrentIrql; // di
  struct _KAFFINITY_EX *Affinity; // r9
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
  _QWORD *v23[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v24; // [rsp+30h] [rbp-D0h] BYREF

  memset_0(&v24.8, 0, sizeof(v24.8));
  v4 = *((unsigned __int16 *)a2 + 4);
  v23[0] = 0LL;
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
  *(_QWORD *)&v24.Count = 2097153LL;
  memset_0(&v24.8, 0, sizeof(v24.8));
  v7 = *((unsigned __int16 *)a2 + 4);
  if ( !(_WORD)v7 )
  {
    goto LABEL_6;
  }
  if ( v24.Size > (unsigned __int16)v7 )
  {
    v24.Count = v7 + 1;
LABEL_6:
    v24.Bitmap[v7] |= v5;
  }
  v8 = *(_KPROCESS **)(a1 + 544);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)&v8->ProcessLock);
  Affinity = v8->Affinity;
  Count = Affinity->Count;
  if ( v24.Count >= Affinity->Count )
  {
    v12 = Affinity->Count;
    v14 = &v24;
    v13 = v24.Count;
  }
  else
  {
    v12 = v24.Count;
    v13 = Affinity->Count;
    v14 = v8->Affinity;
  }
  for ( i = 0; i < v12; ++i )
  {
    if ( (v24.Bitmap[i] & Affinity->Bitmap[i]) != v24.Bitmap[i] )
    {
LABEL_34:
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&v8->ProcessLock);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      return 3221225473LL;
    }
  }
  if ( v14 != Affinity )
  {
    while ( i < v13 )
    {
      if ( v24.Bitmap[i] )
      {
        goto LABEL_34;
      }
      ++i;
    }
  }
  for ( j = 0; j < v24.Count; ++j )
  {
    if ( v24.Bitmap[j] )
    {
      goto LABEL_30;
    }
  }
  Size = v24.Size;
  v24.Reserved = 0;
  v18 = v24.Size;
  if ( Count <= v24.Size )
  {
    v18 = Count;
  }
  v19 = 0;
  v24.Count = v18;
  if ( v18 )
  {
    do
    {
      v20 = v19++;
      v24.Bitmap[v20] = Affinity->Bitmap[v20];
    }
    while ( v19 < v18 );
    Size = v24.Size;
  }
  if ( v19 < Size )
  {
    do
    {
      v21 = v19++;
      v24.Bitmap[v21] = 0LL;
    }
    while ( v19 < v24.Size );
  }
LABEL_30:
  v23[0] = 0LL;
  KiSetUserAffinityThread(a1, (__int64 *)v23, &v24.Count, CurrentIrql);
  CurrentPrcb = KeGetCurrentPrcb();
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&v8->ProcessLock);
  KiProcessDeferredReadyList(CurrentPrcb, v23, CurrentIrql);
  if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
  {
    KiCpuPartitionCheckAffinitization(v8, a1, &v24, 0);
  }
  return 0LL;
}
