/*
 * XREFs of SepDeReferenceLogonSession
 * Callers:
 *     SepDeReferenceLogonSession
 *     SepDeReferenceLogonSessionDirect
 *     SepTokenDeleteMethod
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     Feature_2259030329__private_IsEnabledDeviceUsageNoInline
 *     Feature_295645497__private_IsEnabledDeviceUsageNoInline
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObDereferenceDeviceMap
 *     ObDestroyHandleRevocationBlock
 *     ObfDereferenceObject
 *     ObReleaseHandleRevocationBlock
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepDeleteCachedHandlesTable
 *     SepDeleteLogonSessionClaims
 *     SepDeleteLogonSessionSidValues
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 *     SepDeReferenceLogonSession
 *     SepInformFileSystemsOfDeletedLogon
 *     SepInformLsaOfDeletedLogon
 */

void __fastcall SepDeReferenceLogonSession(_DWORD *a1, _EJOB *a2)
{
  unsigned __int64 v4; // r8
  __int64 *v5; // rsi
  struct _KTHREAD *CurrentThread; // rax
  _ERESOURCE *v7; // rbx
  __int64 i; // rdi
  __int64 v9; // rax
  PVOID *v10; // rsi
  struct _KTHREAD *v11; // rax
  int v12; // ebx
  int v13; // eax
  __int64 v14; // rbx
  void *v15; // rcx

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
      ExReleaseResourceLite(v7);
      KeLeaveCriticalRegion();
      KeBugCheckEx(0x46u, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *(_EJOB **)(i + 192) == a2 && *a1 == *(_DWORD *)(i + 8) && a1[1] == *(_DWORD *)(i + 12) )
    {
      break;
    }
    v5 = (__int64 *)i;
  }
  v9 = _InterlockedDecrement64((volatile signed __int64 *)(i + 32));
  if ( v9 > 0 )
  {
    ExReleaseResourceLite(v7);
    KeLeaveCriticalRegion();
  }
  else
  {
    if ( v9 )
    {
      __fastfail(0xEu);
    }
    *v5 = *(_QWORD *)i;
    ExReleaseResourceLite(v7);
    KeLeaveCriticalRegion();
    v10 = (PVOID *)(i + 56);
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *v10 )
      {
        v11 = KeGetCurrentThread();
        --v11->KernelApcDisable;
        ExAcquireResourceSharedLite(*((PERESOURCE *)*v10 + 6), 1u);
        v12 = *((_DWORD *)*v10 + 50);
        ExReleaseResourceLite(*((PERESOURCE *)*v10 + 6));
        KeLeaveCriticalRegion();
        if ( (v12 & 0x8000000) != 0 )
        {
          if ( (unsigned int)Feature_295645497__private_IsEnabledDeviceUsageNoInline() )
          {
            v13 = *(_DWORD *)(i + 40);
            if ( (v13 & 2) != 0 )
            {
              if ( *(_DWORD *)(i + 16) || *(_DWORD *)(i + 20) )
              {
                SepDeReferenceLogonSession(i + 16, *(_QWORD *)(i + 192));
              }
              if ( *(_DWORD *)(i + 24) || *(_DWORD *)(i + 28) )
              {
                SepDeReferenceLogonSession(i + 24, *(_QWORD *)(i + 192));
              }
            }
            else
            {
              *(_DWORD *)(i + 40) = v13 & 0xFFFFFFFB;
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(i + 40) & 4) != 0 && (*(_DWORD *)(i + 16) || *(_DWORD *)(i + 20)) )
    {
      SepDeReferenceLogonSession(i + 16, *(_QWORD *)(i + 192));
    }
    if ( *v10 )
    {
      ObfDereferenceObject(*v10);
      *v10 = 0LL;
    }
    v14 = *(_QWORD *)(i + 48);
    if ( v14 )
    {
      *(_QWORD *)(i + 48) = 0LL;
      SepCleanupLUIDDeviceMapDirectory(a1, a2);
      ObDereferenceDeviceMap(v14, 1u);
    }
    if ( (*(_DWORD *)(i + 40) & 1) != 0 )
    {
      SepInformFileSystemsOfDeletedLogon((struct _LIST_ENTRY **)a1, (struct _LIST_ENTRY *)a2);
    }
    v15 = *(void **)(i + 72);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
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
    SepInformLsaOfDeletedLogon(a1, *(void **)(i + 192), (_QWORD *)i);
    SepDeleteSessionLowboxEntries();
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      SepDeleteSessionAntiTamperEntries();
    }
  }
}
