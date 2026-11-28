/*
 * XREFs of WfpAlepSetSecurity @ 0x140142B38
 * Callers:
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400DE9B0 (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x140120674 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x14012FCF4 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401316E0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     Feature_1196844344__private_IsEnabledDeviceUsageNoInline @ 0x140176118 (Feature_1196844344__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpAleExtractExplicitCredentials @ 0x14017DA90 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleInsertCredentialInformation @ 0x14017DCC8 (WfpAleInsertCredentialInformation.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall WfpAlepSetSecurity(__int64 SpinLock, _DWORD *Src, size_t Size)
{
  bool v4; // cc
  volatile signed __int32 *v7; // r15
  STRSAFE_PCNZWCH v8; // rsi
  int v9; // r8d
  __int64 v10; // rax
  void *v11; // r13
  __int64 inserted; // rbx
  __int64 v13; // rax
  unsigned int *v14; // rsi
  __int64 v15; // rcx
  int v16; // r8d
  __int64 v17; // rax
  int v18; // r12d
  unsigned int v19; // edx
  unsigned int v20; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r12
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  STRSAFE_PCNZWCH v30; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v31; // [rsp+48h] [rbp-38h] BYREF
  HANDLE TokenHandle; // [rsp+50h] [rbp-30h] BYREF
  void *v33; // [rsp+58h] [rbp-28h] BYREF
  __int64 v34; // [rsp+60h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  void *v36; // [rsp+C8h] [rbp+48h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+D8h] [rbp+58h] BYREF

  v4 = *Src <= 2u;
  v31 = 0LL;
  pszSrc = 0LL;
  v7 = 0LL;
  v36 = 0LL;
  v8 = 0LL;
  v30 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v33 = 0LL;
  TokenHandle = 0LL;
  if ( !v4 )
  {
    v9 = -1073741584;
LABEL_3:
    v10 = WfpReportSysErrorAsNtStatus(0LL, (int)"WfpAlepSetSecurity", v9);
    v11 = v36;
    inserted = v10;
    goto LABEL_62;
  }
  if ( Src[1] >= 3u )
  {
    v9 = -1073741811;
    goto LABEL_3;
  }
  v13 = WfpPoolAllocNonPaged(Size, 0x73536C41u, (__int64 *)&v33);
  v14 = (unsigned int *)v33;
  inserted = v13;
  if ( !v13 )
  {
    v34 = 0LL;
    memmove(v33, Src, Size);
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
    if ( *(_QWORD *)(SpinLock + 160) )
    {
      v16 = -1073741585;
LABEL_47:
      inserted = WfpReportSysErrorAsNtStatus(v15, (int)"WfpAlepSetSecurity", v16);
      goto LABEL_48;
    }
    if ( (*(_DWORD *)(SpinLock + 48) & 0x10) != 0 )
    {
      v16 = -1073740759;
      goto LABEL_47;
    }
    if ( (*(_DWORD *)(SpinLock + 48) & 0x20) != 0 )
    {
      v16 = -1073741253;
      goto LABEL_47;
    }
    v17 = WfpAleAllocateSecureSocketPolicy(&v31);
    v7 = v31;
    inserted = v17;
    if ( v17 )
    {
LABEL_48:
      v11 = v36;
      goto LABEL_49;
    }
    v18 = 1;
    _InterlockedAdd(v31, 1u);
    if ( *v14 != 1 && *v14 != 2 )
      goto LABEL_43;
    if ( Size < 0x54
      || (v15 = v14[18], (unsigned int)v15 > 0x402)
      || (v19 = v14[19], v19 > 0x402)
      || (v20 = v14[20], v20 > 0xFFFA)
      || Size < (unsigned int)v15 + v19 + v20 + 84 )
    {
      v16 = -2147483643;
      goto LABEL_47;
    }
    if ( (Feature_1196844344__private_featureState & 0x10) != 0 )
      IsEnabledDeviceUsageNoInline = Feature_1196844344__private_featureState & 1;
    else
      IsEnabledDeviceUsageNoInline = Feature_1196844344__private_IsEnabledDeviceUsageNoInline();
    if ( !IsEnabledDeviceUsageNoInline
      || (v15 = v14[19] | v14[18], ((*((_BYTE *)v14 + 76) | *((_BYTE *)v14 + 72)) & 1) == 0) && (v14[20] & 1) == 0 )
    {
      if ( !*((_QWORD *)v14 + 8) || !ExGetPreviousMode() )
      {
        *(_OWORD *)(v7 + 11) = *(_OWORD *)(v14 + 3);
        *(_OWORD *)(v7 + 15) = *(_OWORD *)(v14 + 7);
        *(_OWORD *)(v7 + 19) = *(_OWORD *)(v14 + 11);
        v22 = *((_QWORD *)v14 + 8);
        *((_QWORD *)v7 + 15) = v22;
        if ( v22 )
        {
          v34 = v22;
          *((_QWORD *)v7 + 15) = 0LL;
        }
        v15 = v14[2] & 1;
        if ( (v14[2] & 2) != 0 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 1u);
        if ( (v14[2] & 8) != 0 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 52), 2u);
        if ( (v14[2] & 4) == 0 )
        {
LABEL_39:
          v23 = v14[18];
          v18 = v15 ^ 1;
          if ( (_DWORD)v23 )
          {
            v24 = WfpAleExtractExplicitCredentials(v14 + 21, v23, v14[19], v14[20], &pszSrc, &v36, &v30);
            v11 = v36;
            inserted = v24;
            if ( v24
              || (inserted = WfpAleInsertCredentialInformation(
                               pszSrc,
                               v14[18],
                               v36,
                               v14[19],
                               v30,
                               v14[20],
                               (__int64)(v7 + 28))) != 0 )
            {
LABEL_49:
              AleReleaseEndpointLock(SpinLock, &LockHandle);
              if ( !inserted )
              {
                v25 = v34;
                if ( !v34
                  || KeGetCurrentIrql()
                  || (inserted = WfpAleCreateTokenFromLogonId(v25, &TokenHandle, v26, v27)) == 0
                  && (v28 = WfpAleSetLogonIdMappedLocalTokenInformation((PKSPIN_LOCK)SpinLock, TokenHandle),
                      TokenHandle = 0LL,
                      (inserted = v28) == 0) )
                {
                  AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAlepSetSecurity");
                  if ( *(_QWORD *)(SpinLock + 160) )
                    inserted = -1073741585LL;
                  else
                    *(_QWORD *)(SpinLock + 160) = v7;
                  AleReleaseEndpointLock(SpinLock, &LockHandle);
                }
              }
              goto LABEL_59;
            }
LABEL_44:
            *((_DWORD *)v7 + 32) = v14[1];
            *((_DWORD *)v7 + 2) = *v14;
            if ( v18 )
              _InterlockedOr((volatile signed __int32 *)(SpinLock + 48), 0x4000u);
            goto LABEL_49;
          }
LABEL_43:
          v11 = v36;
          goto LABEL_44;
        }
        if ( (v14[1] & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 200), 0x10u);
          goto LABEL_39;
        }
      }
    }
    v16 = -1073741811;
    goto LABEL_47;
  }
  v11 = v36;
LABEL_59:
  if ( v14 )
    WfpPoolFree(&v33);
  v8 = pszSrc;
LABEL_62:
  if ( inserted && v7 )
    WfpAleDereferenceSecureSocketPolicy((void *)v7);
  if ( v8 )
    WfpPoolFree((void **)&pszSrc);
  if ( v11 )
    WfpPoolFree(&v36);
  if ( v30 )
    WfpPoolFree((void **)&v30);
  if ( inserted )
    WfpReportError(inserted, "WfpAlepSetSecurity");
  return inserted;
}
