/*
 * XREFs of SepCreateLogonSessionTrack
 * Callers:
 *     SeInitServerSilo
 *     SepRmCreateLogonSessionWrkr
 *     SepRmDbInitialization
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     memset_0
 *     ObCreateHandleRevocationBlock
 *     ObfReferenceObjectWithTag
 *     ObReleaseHandleRevocationBlock
 *     PsGetCurrentServerSilo
 */

__int64 __fastcall SepCreateLogonSessionTrack(__int64 a1)
{
  __int64 **Pool2; // rax
  __int64 **v3; // rbx
  unsigned __int64 v5; // rcx
  __int64 **v6; // r15
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v8; // rbp
  __int64 *v9; // rdi
  PESILO CurrentServerSilo; // rax
  PESILO v11; // rsi
  int HandleRevocationBlock; // edi

  Pool2 = (__int64 **)ExAllocatePool2(POOL_FLAG_PAGED, 0xE0uLL, 'sLeS');
  v3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, 0xE0uLL);
  v3[1] = *(__int64 **)a1;
  v3[4] = (__int64 *)1;
  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
  {
    HandleRevocationBlock = ObCreateHandleRevocationBlock(v3 + 23);
    if ( HandleRevocationBlock < 0 )
    {
      ExFreePoolWithTag(v3, 0);
      return (unsigned int)HandleRevocationBlock;
    }
  }
  else
  {
    v3[19] = 0LL;
    v3[18] = (__int64 *)(v3 + 17);
    v3[17] = (__int64 *)(v3 + 17);
    v3[20] = 0LL;
  }
  if ( SeTokenLeakTracking )
  {
    v3[27] = (__int64 *)(v3 + 26);
    v3[26] = (__int64 *)(v3 + 26);
  }
  v5 = (unsigned __int64)(unsigned int)(1529154084 * *(_DWORD *)a1) >> 28;
  v6 = (__int64 **)(SepLogonSessions + 8 * v5);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v5 & 3));
  ExAcquireResourceExclusiveLite(v8, 1u);
  v9 = *v6;
  CurrentServerSilo = PsGetCurrentServerSilo();
  v11 = CurrentServerSilo;
  while ( 1 )
  {
    if ( !v9 )
    {
      if ( CurrentServerSilo )
      {
        ObfReferenceObjectWithTag(CurrentServerSilo, 'sLeS');
      }
      v3[24] = (__int64 *)&v11->Event.Header.Lock;
      *v3 = *v6;
      *v6 = (__int64 *)v3;
      ExReleaseResourceLite(v8);
      KeLeaveCriticalRegion();
      return 0LL;
    }
    if ( CurrentServerSilo == (PESILO)v9[24]
      && *(_DWORD *)a1 == *((_DWORD *)v9 + 2)
      && *(_DWORD *)(a1 + 4) == *((_DWORD *)v9 + 3) )
    {
      break;
    }
    v9 = (__int64 *)*v9;
  }
  ExReleaseResourceLite(v8);
  KeLeaveCriticalRegion();
  if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
  {
    ObReleaseHandleRevocationBlock(v3[23]);
  }
  ExFreePoolWithTag(v3, 0);
  return 3221225710LL;
}
