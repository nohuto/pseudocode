/*
 * XREFs of WfpAlepSetSecurity @ 0x1C000499C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0004774 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00033C0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00045F8 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0004D2C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCreateTokenFromLogonId @ 0x1C0004E98 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleAllocateSecureSocketPolicy @ 0x1C00054E0 (WfpAleAllocateSecureSocketPolicy.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C0144BC4 (WfpAleDereferenceSecureSocketPolicy.c)
 */

__int64 __fastcall WfpAlepSetSecurity(__int64 SpinLock, _DWORD *Src, SIZE_T NumberOfBytes)
{
  bool v3; // cc
  __int64 inserted; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // r8
  PSLIST_ENTRY v12; // rcx
  __int64 v13; // rax
  BOOL v14; // r15d
  PSLIST_ENTRY v15; // rcx
  __int64 v16; // rax
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp-29h] BYREF
  STRSAFE_PCNZWCH v22; // [rsp+48h] [rbp-21h] BYREF
  void *v23; // [rsp+50h] [rbp-19h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+58h] [rbp-11h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF

  v3 = *Src <= 2u;
  ListEntry = 0LL;
  pszSrc = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  TokenHandle = 0LL;
  v26 = 0LL;
  if ( !v3 )
  {
    v18 = -1073741584;
LABEL_54:
    inserted = WfpReportSysErrorAsNtStatus(SpinLock, (int)"WfpAlepSetSecurity", v18);
    goto LABEL_38;
  }
  if ( Src[1] >= 3u )
  {
    v18 = -1073741811;
    goto LABEL_54;
  }
  inserted = WfpPoolAllocNonPaged(NumberOfBytes, 0x73536C41u);
  if ( inserted )
    goto LABEL_38;
  memmove(0LL, Src, NumberOfBytes);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
  while ( *(_DWORD *)(SpinLock + 8) )
    ;
  if ( *(_QWORD *)(SpinLock + 128) )
  {
    v19 = -1073741585;
LABEL_57:
    inserted = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAlepSetSecurity", v19);
    goto LABEL_28;
  }
  v9 = *(_DWORD *)(SpinLock + 32);
  if ( (v9 & 0x10) != 0 )
  {
    v19 = -1073740759;
    goto LABEL_57;
  }
  if ( (v9 & 0x20) != 0 )
  {
    v19 = -1073741253;
    goto LABEL_57;
  }
  inserted = WfpAleAllocateSecureSocketPolicy(&ListEntry);
  if ( inserted )
    goto LABEL_28;
  _InterlockedIncrement((volatile signed __int32 *)ListEntry);
  if ( (unsigned int)(MEMORY[0] - 1) > 1 )
  {
    v14 = 1;
    goto LABEL_27;
  }
  if ( NumberOfBytes < 0x54
    || (v10 = MEMORY[0x48], MEMORY[0x48] > 0x402u)
    || (v11 = 76LL, v27 = 76LL, MEMORY[0x4C] > 0x402u)
    || MEMORY[0x50] > 0xFFFAu )
  {
    inserted = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAlepSetSecurity", -2147483643);
    goto LABEL_28;
  }
  if ( NumberOfBytes < (unsigned int)(MEMORY[0x48] + MEMORY[0x4C] + MEMORY[0x50] + 84) )
  {
    v20 = -2147483643;
LABEL_62:
    inserted = WfpReportSysErrorAsNtStatus(v10, (int)"WfpAlepSetSecurity", v20);
    goto LABEL_28;
  }
  if ( MEMORY[0x40] )
  {
    if ( ExGetPreviousMode() )
    {
LABEL_61:
      v20 = -1073741811;
      goto LABEL_62;
    }
    v11 = v27;
  }
  v12 = ListEntry;
  *(_SLIST_ENTRY *)((char *)&ListEntry[2] + 12) = (_SLIST_ENTRY)MEMORY[0xC];
  *(_SLIST_ENTRY *)((char *)&v12[3] + 12) = (_SLIST_ENTRY)MEMORY[0x1C];
  *(_SLIST_ENTRY *)((char *)&v12[4] + 12) = (_SLIST_ENTRY)MEMORY[0x2C];
  v13 = MEMORY[0x40];
  *((_QWORD *)&v12[7].Next + 1) = MEMORY[0x40];
  if ( v13 )
  {
    v26 = v13;
    *((_QWORD *)&v12[7].Next + 1) = 0LL;
  }
  v10 = MEMORY[8];
  v14 = (MEMORY[8] & 1) == 0;
  if ( (MEMORY[8] & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 1u);
  if ( (MEMORY[8] & 8) != 0 )
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 2u);
  if ( (MEMORY[8] & 4) != 0 )
  {
    if ( (MEMORY[4] & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 168), 0x10u);
      goto LABEL_26;
    }
    goto LABEL_61;
  }
LABEL_26:
  if ( !MEMORY[0x48]
    || (inserted = WfpAleExtractExplicitCredentials(
                     (char *)0x54,
                     MEMORY[0x48],
                     *(_DWORD *)v11,
                     MEMORY[0x50],
                     (void **)&pszSrc,
                     &v23,
                     (void **)&v22)) == 0
    && (inserted = WfpAleInsertCredentialInformation(
                     (wchar_t *)pszSrc,
                     MEMORY[0x48],
                     v23,
                     *(unsigned int *)v27,
                     (wchar_t *)v22,
                     MEMORY[0x50],
                     &ListEntry[7].Next)) == 0 )
  {
LABEL_27:
    v15 = ListEntry;
    LODWORD(ListEntry[8].Next) = MEMORY[4];
    *((_DWORD *)&v15->Next + 2) = MEMORY[0];
    if ( v14 )
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x4000u);
  }
LABEL_28:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !inserted )
  {
    if ( !v26
      || KeGetCurrentIrql()
      || (inserted = WfpAleCreateTokenFromLogonId(v26, &TokenHandle)) == 0
      && (v16 = WfpAleSetLogonIdMappedLocalTokenInformation((PKSPIN_LOCK)SpinLock, TokenHandle),
          TokenHandle = 0LL,
          (inserted = v16) == 0) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      if ( *(_QWORD *)(SpinLock + 128) )
        inserted = -1073741585LL;
      else
        *(_QWORD *)(SpinLock + 128) = ListEntry;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
LABEL_38:
  if ( inserted && ListEntry )
    WfpAleDereferenceSecureSocketPolicy(ListEntry);
  if ( pszSrc )
    WfpPoolFree(&pszSrc);
  if ( v23 )
    WfpPoolFree(&v23);
  if ( v22 )
    WfpPoolFree(&v22);
  if ( inserted )
    WfpReportError(inserted, (int)"WfpAlepSetSecurity");
  return inserted;
}
