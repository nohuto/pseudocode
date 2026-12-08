/*
 * XREFs of SepSetTokenClaims
 * Callers:
 *     SepCreateTokenEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AuthzBasepAllocateClaimCollectionNoLists
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlSidHashInitialize
 *     SeCaptureSidAndAttributesArray
 *     SepCompareClaimAttributes
 *     SepDeleteClaimAttributes
 *     SepLengthSidAndAttributesArray
 */

__int64 __fastcall SepSetTokenClaims(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  int v8; // ebx
  _DWORD *ClaimCollectionNoLists; // rdi
  char v11; // r15
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v13; // r12
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct _KLOCK_ENTRIES *v21; // r9
  _DWORD *v22; // r14
  _DWORD *v23; // r15
  _SID_AND_ATTRIBUTES *v24; // r12
  _DWORD *v25; // rsi
  _DWORD *SecurityAttributesList; // rax
  _DWORD *v27; // rax
  unsigned int v28; // ebx
  char *Pool2; // rax
  __int64 v30; // [rsp+28h] [rbp-80h]
  size_t v31; // [rsp+30h] [rbp-78h]
  char v32; // [rsp+50h] [rbp-58h]
  char v33; // [rsp+51h] [rbp-57h]
  int v34; // [rsp+54h] [rbp-54h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-50h] BYREF
  PVOID v36; // [rsp+60h] [rbp-48h] BYREF

  v34 = 1;
  LODWORD(NumberOfBytes) = 0;
  v36 = 0LL;
  if ( !a2 && !a3 && !a4 )
  {
    v8 = 0;
LABEL_5:
    *(_QWORD *)(a1 + 1096) = 0LL;
    return (unsigned int)v8;
  }
  ClaimCollectionNoLists = AuthzBasepAllocateClaimCollectionNoLists(a1, a2);
  if ( !ClaimCollectionNoLists )
  {
    return (unsigned int)-1073741670;
  }
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v33 = 0;
  v8 = 0;
  v32 = 0;
  if ( a2 )
  {
    v25 = 0LL;
    SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v20, v19);
    v23 = SecurityAttributesList;
    if ( !SecurityAttributesList )
    {
      v8 = -1073741670;
LABEL_50:
      ExFreePoolWithTag(ClaimCollectionNoLists, 0);
      goto LABEL_7;
    }
    v8 = AuthzBasepSetSecurityAttributesToken(SecurityAttributesList, (_PS_PKG_CLAIM *)&v34, a2);
    if ( v8 < 0 )
    {
      goto LABEL_43;
    }
    v33 = 1;
    *((_QWORD *)ClaimCollectionNoLists + 72) = v23;
  }
  if ( a3 )
  {
    v27 = AuthzBasepAllocateSecurityAttributesList(v20, v19);
    v22 = v27;
    if ( !v27 )
    {
LABEL_39:
      v8 = -1073741670;
      goto LABEL_40;
    }
    v8 = AuthzBasepSetSecurityAttributesToken(v27, (_PS_PKG_CLAIM *)&v34, a3);
    if ( v8 < 0 )
    {
LABEL_40:
      v25 = 0LL;
      if ( !v23 )
      {
LABEL_44:
        if ( v22 )
        {
          if ( v32 )
          {
            AuthzBasepFreeSecurityAttributesList(v22);
          }
          ExFreePoolWithTag(v22, 0);
        }
        if ( v24 )
        {
          ExFreePoolWithTag(v24, 0);
        }
        goto LABEL_50;
      }
      if ( v33 )
      {
        AuthzBasepFreeSecurityAttributesList(v23);
      }
LABEL_43:
      ExFreePoolWithTag(v23, 0);
      goto LABEL_44;
    }
    v32 = 1;
    *((_QWORD *)ClaimCollectionNoLists + 73) = v22;
  }
  if ( a5 && a4 )
  {
    v8 = SepLengthSidAndAttributesArray(a5, a4, &NumberOfBytes);
    if ( v8 >= 0 )
    {
      v28 = NumberOfBytes;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'dTeS');
      v24 = (_SID_AND_ATTRIBUTES *)Pool2;
      if ( Pool2 )
      {
        v8 = SeCaptureSidAndAttributesArray(a5, a4, 0, Pool2, v28, v30, v31, &v36, (unsigned int *)&NumberOfBytes);
        if ( v8 >= 0 )
        {
          *ClaimCollectionNoLists = a4;
          *((_QWORD *)ClaimCollectionNoLists + 1) = v24;
          RtlSidHashInitialize(v24, a4, (PSID_AND_ATTRIBUTES_HASH)(ClaimCollectionNoLists + 8));
          goto LABEL_9;
        }
        goto LABEL_40;
      }
      goto LABEL_39;
    }
    goto LABEL_40;
  }
  v25 = ClaimCollectionNoLists;
LABEL_7:
  if ( v8 < 0 )
  {
    return (unsigned int)v8;
  }
  ClaimCollectionNoLists = v25;
  if ( !v25 )
  {
    goto LABEL_5;
  }
LABEL_9:
  v11 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 216) + 120LL) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v13 = (unsigned __int64 *)(*(_QWORD *)(a1 + 216) + 112LL);
    v14 = (AutoBoost *)KeAbPreAcquire((__int64)v13, 0LL, 0LL, v21);
    v16 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v13, v14, (struct _KTHREAD *)v13);
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    v17 = *(_QWORD *)(a1 + 216);
    if ( !*(_QWORD *)(v17 + 120) )
    {
      *(_QWORD *)(v17 + 120) = ClaimCollectionNoLists;
      v11 = 1;
    }
    v18 = *(_QWORD *)(a1 + 216);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v18 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v18 + 112));
    }
    KeAbPostRelease(v18 + 112);
    KeLeaveCriticalRegion();
    if ( v11 )
    {
      goto LABEL_54;
    }
  }
  if ( SepCompareClaimAttributes((__int64)ClaimCollectionNoLists, *(_QWORD *)(*(_QWORD *)(a1 + 216) + 120LL)) )
  {
LABEL_54:
    *(_QWORD *)(a1 + 1096) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 120LL);
    if ( !v11 )
    {
      SepDeleteClaimAttributes(ClaimCollectionNoLists);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 200) |= 0x8000u;
    *(_QWORD *)(a1 + 1096) = ClaimCollectionNoLists;
  }
  return (unsigned int)v8;
}
