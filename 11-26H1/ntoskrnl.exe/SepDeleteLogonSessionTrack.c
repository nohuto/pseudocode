/*
 * XREFs of SepDeleteLogonSessionTrack
 * Callers:
 *     SeInitServerSilo
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepRmDeleteLogonSessionWrkr
 *     SepRmInteractiveLogoffLogonSessionWrkr
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObDereferenceDeviceMap
 *     ObDestroyHandleRevocationBlock
 *     ObfDereferenceObjectWithTag
 *     ObReleaseHandleRevocationBlock
 *     ObRevokeHandles
 *     PsGetCurrentServerSilo
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteCachedHandlesTable
 *     SepDeleteLogonSessionClaims
 *     SepDeleteLogonSessionSidValues
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 */

__int64 __fastcall SepDeleteLogonSessionTrack(_DWORD *a1, char a2)
{
  unsigned __int64 v4; // r8
  __int64 *v5; // r14
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v7; // rsi
  __int64 i; // rbx
  unsigned int v9; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  signed __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdi
  void *v15; // rcx
  void *v16; // rcx

  v4 = (unsigned __int64)(unsigned int)(1529154084 * *a1) >> 28;
  v5 = (__int64 *)(SepLogonSessions + 8 * v4);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v4 & 3));
  ExAcquireResourceExclusiveLite(v7, 1u);
  for ( i = *v5; ; i = *(_QWORD *)i )
  {
    if ( !i )
    {
      v9 = -1073741729;
      goto LABEL_8;
    }
    if ( *(PESILO *)(i + 192) == PsGetCurrentServerSilo() && *a1 == *(_DWORD *)(i + 8) && a1[1] == *(_DWORD *)(i + 12) )
    {
      break;
    }
    v5 = (__int64 *)i;
  }
  if ( !a2 )
  {
    v13 = *(_QWORD *)(i + 32);
    if ( !v13 || (*(_DWORD *)(i + 40) & 8) == 0 && v13 == 1 )
    {
      v14 = 0LL;
      *v5 = *(_QWORD *)i;
      if ( *(_QWORD *)(i + 48) )
      {
        v14 = *(_QWORD *)(i + 48);
        *(_QWORD *)(i + 48) = 0LL;
      }
      ExReleaseResourceLite(v7);
      KeLeaveCriticalRegion();
      if ( v14 )
      {
        SepCleanupLUIDDeviceMapDirectory(a1, *(_EJOB **)(i + 192));
        ObDereferenceDeviceMap(v14, 1u);
      }
      v15 = *(void **)(i + 192);
      if ( v15 )
      {
        ObfDereferenceObjectWithTag(v15, 'sLeS');
      }
      v16 = *(void **)(i + 72);
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
      }
      SepDeleteLogonSessionClaims(i);
      if ( SepTokenSidSharingEnabled )
      {
        SepDeleteLogonSessionSidValues(i);
      }
      if ( (unsigned int)Feature_2259030329__private_IsEnabledDeviceUsageNoInline() )
      {
        ObReleaseHandleRevocationBlock(*(volatile signed __int64 **)(i + 184));
        *(_QWORD *)(i + 184) = 0LL;
      }
      else
      {
        ObDestroyHandleRevocationBlock(i + 136);
      }
      SepDeleteCachedHandlesTable(i + 96);
      ExFreePoolWithTag((PVOID)i, 0);
      SepDeleteSessionLowboxEntries();
      if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
      {
        SepDeleteSessionAntiTamperEntries();
      }
      return 0LL;
    }
    v9 = -1073741564;
LABEL_8:
    ExReleaseResourceLite(v7);
    KeLeaveCriticalRegion();
    return v9;
  }
  *(_DWORD *)(i + 40) |= 0x10u;
  IsEnabledDeviceUsageNoInline = Feature_2259030329__private_IsEnabledDeviceUsageNoInline();
  v12 = i + 136;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v12 = *(_QWORD *)(i + 184);
  }
  ObRevokeHandles(v12);
  ExReleaseResourceLite(v7);
  KeLeaveCriticalRegion();
  return 0LL;
}
