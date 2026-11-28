/*
 * XREFs of WfpAleAcquireTokenInformationFromToken @ 0x1C00223C0
 * Callers:
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1C0004D2C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     WfpAleCaptureSecurityInformation @ 0x1C0021CE0 (WfpAleCaptureSecurityInformation.c)
 *     WfpAleProcessTokenReference @ 0x1C014D790 (WfpAleProcessTokenReference.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007232C (WfpAleIncrementWaitRefEx.c)
 *     WfpAleFreeTokenInformation @ 0x1C0072D00 (WfpAleFreeTokenInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_sD @ 0x1C0154078 (WPP_SF_sD.c)
 *     WPP_SF_sd @ 0x1C01540F0 (WPP_SF_sd_ea_1C01540F0.c)
 *     WfpAleAcquirePackageIdentityFromToken @ 0x1C01E5000 (WfpAleAcquirePackageIdentityFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C01E50C8 (WfpAleAcquireFqbnFromToken.c)
 */

__int64 __fastcall WfpAleAcquireTokenInformationFromToken(
        void *a1,
        void *a2,
        unsigned __int8 *a3,
        unsigned __int8 **a4,
        _BYTE *LockState)
{
  _BYTE *v6; // r12
  unsigned __int8 *PoolWithTag; // r14
  __int64 v9; // r10
  __int64 v10; // rax
  char v11; // bp
  ULONG_PTR v13; // rbx
  bool v14; // si
  __int64 v15; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  int v17; // r8d
  __int64 p_Signature; // rcx
  __int64 v19; // rbx
  char v20; // r9
  signed __int32 v21; // edx
  _DWORD **v22; // rax
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // rcx
  __int64 *v27; // rbp
  NTSTATUS v28; // eax
  int v29; // r8d
  __int64 v30; // rsi
  ULONG v31; // ecx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbp
  __int64 v36; // rsi
  unsigned __int8 *v37; // rsi
  ULONG_PTR v38; // rdi
  bool v39; // bl
  __int64 v40; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v41; // rax
  int v42; // r8d
  TraceLoggingHProvider v43; // rcx
  __int64 v44; // rcx
  _DWORD *v45; // rcx
  __int64 v46; // rcx
  int v47; // eax
  TraceLoggingHProvider v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rbx
  ULONG v51; // esi
  SIZE_T v52; // rbp
  __int64 v53; // rcx
  NTSTATUS v54; // eax
  __int64 v55; // rcx
  ULONG_PTR *v56; // rcx
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  ULONG TokenInformationLength; // [rsp+30h] [rbp-88h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-84h] BYREF
  char v62[8]; // [rsp+38h] [rbp-80h] BYREF
  volatile signed __int32 *v63; // [rsp+40h] [rbp-78h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+48h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v65; // [rsp+60h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX v67; // [rsp+D8h] [rbp+20h] BYREF

  v6 = LockState;
  PoolWithTag = 0LL;
  v9 = a3[1] + 37LL * *a3;
  *a4 = 0LL;
  v10 = a3[2];
  v11 = 0;
  *v6 = 1;
  v13 = ((a3[7] + 37 * (a3[6] + 37 * (a3[5] + 37 * (a3[4] + 37 * (a3[3] + 37 * (v10 + 37 * v9)))))) << gAleNumHashEntryBits) | 4;
  v14 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(gAleHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
  if ( !v14 && gWfpPerProContext )
  {
    v15 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v15 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v15 = 4;
  }
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v13, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = (__int64)&NextEntryHashTable[-3].Signature;
      if ( LODWORD(NextEntryHashTable[-3].Signature) == *(_DWORD *)a3
        && *(_DWORD *)(p_Signature + 4) == *((_DWORD *)a3 + 1) )
      {
        break;
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_60;
    }
    PoolWithTag = (unsigned __int8 *)&NextEntryHashTable[-3].Signature;
    v19 = 0LL;
    v63 = (volatile signed __int32 *)(p_Signature + 16);
    v20 = *(_BYTE *)(p_Signature + 21);
    while ( 1 )
    {
      v21 = *v63;
      if ( (*v63 & 2) != 0 || (v21 & 1) == 0 && (v20 || (v21 & 0xFFFFFFFC) == 0) )
        break;
      p_Signature = *v63 & 3 ^ ((*v63 & 0xFFFFFFFC) + 4);
      if ( v21 == _InterlockedCompareExchange(v63, p_Signature, v21) )
        goto LABEL_11;
    }
    v19 = WfpReportSysErrorAsNtStatus(p_Signature, (int)"WfpAleAcquireTokenInformation", -1073741275);
  }
  else
  {
LABEL_60:
    v48 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v17, (unsigned int)"WfpAlepLookupTokenInformation", 37);
        v48 = WPP_GLOBAL_Control;
      }
      if ( v48 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)v48 + 41) >= 2u
        && (*((_DWORD *)v48 + 11) & 0x1000) != 0 )
      {
        WPP_SF_sD(
          *((_QWORD *)v48 + 3),
          15,
          (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
          (unsigned int)"WfpAlepLookupTokenInformation",
          37);
      }
    }
    v19 = -1073741275LL;
  }
LABEL_11:
  if ( gWfpPerProContext )
  {
    v22 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v22 == 4 )
      **v22 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&LockState);
  if ( (_DWORD)v19 != -1073741275 )
  {
    if ( !v19 )
    {
LABEL_16:
      *a4 = PoolWithTag;
      goto LABEL_17;
    }
LABEL_114:
    WfpReportError(v19, (int)"WfpAleAcquireTokenInformationFromToken");
    return v19;
  }
  v24 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v24 >= *(_DWORD *)tokenInformationLookasideList )
    v24 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
  v25 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v24);
  if ( !*(_BYTE *)(v25 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)tokenInformationLookasideList,
      *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v24));
  ++*(_DWORD *)(v25 + 20);
  PoolWithTag = (unsigned __int8 *)ExpInterlockedPopEntrySList((PSLIST_HEADER)v25);
  if ( !PoolWithTag )
  {
    ++*(_DWORD *)(v25 + 24);
    PoolWithTag = (unsigned __int8 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(v25 + 48))(
                                       *(unsigned int *)(v25 + 36),
                                       *(unsigned int *)(v25 + 44),
                                       *(unsigned int *)(v25 + 40),
                                       v25);
  }
  if ( PoolWithTag )
  {
    v19 = 0LL;
  }
  else
  {
    v57 = WfpReportSysErrorAsNtStatus(v26, (int)"WfpAllocateFromPerProcessorLookasideList", -1073741801);
    v19 = v57;
    if ( v57 )
      WfpReportError(v57, (int)"WfpAllocateFromPerProcessorLookasideList");
  }
  if ( v19 )
    goto LABEL_114;
  memset(PoolWithTag, 0, aleTokenInformationDefaultSize);
  *((_DWORD *)PoolWithTag + 2) |= 1u;
  v27 = (__int64 *)(PoolWithTag + 104);
  v28 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, 0x800u, &TokenInformationLength);
  v30 = v28;
  if ( v28 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v29, (unsigned int)"ZwQueryInformationToken", v28);
    }
    v19 = v30;
  }
  v31 = TokenInformationLength;
  if ( (_DWORD)v19 == -1073741789 )
  {
    v49 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v49 >= *(_DWORD *)tokenInformationLookasideList )
      v49 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
    v50 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v49);
    if ( !*(_BYTE *)(v50 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)tokenInformationLookasideList,
        *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v49));
    ++*(_DWORD *)(v50 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v50) >= *(_WORD *)(v50 + 16) )
    {
      ++*(_DWORD *)(v50 + 32);
      (*(void (__fastcall **)(unsigned __int8 *, __int64))(v50 + 56))(PoolWithTag, v50);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v50, (PSLIST_ENTRY)PoolWithTag);
    }
    v51 = TokenInformationLength;
    v19 = 0LL;
    v52 = accessTokenSize + 104 + ((TokenInformationLength + 7) & 0xFFFFFFF8);
    PoolWithTag = (unsigned __int8 *)ExAllocatePoolWithTag((POOL_TYPE)512, v52, 0x53656C41u);
    if ( !PoolWithTag )
    {
      v58 = WfpReportSysErrorAsNtStatus(v53, (int)"ExAllocatePoolWithTag", -1073741801);
      v19 = v58;
      if ( v58 )
        WfpReportError(v58, (int)"WfpPoolAllocNonPaged");
    }
    if ( v19 )
      goto LABEL_114;
    memset(PoolWithTag, 0, v52);
    v27 = (__int64 *)(PoolWithTag + 104);
    v54 = ZwQueryInformationToken(a2, TokenAccessInformation, PoolWithTag + 104, v51, &ReturnLength);
    if ( v54 )
      v19 = WfpReportSysErrorAsNtStatus(v55, (int)"ZwQueryInformationToken", v54);
    v31 = ReturnLength;
  }
  if ( v19 )
    goto LABEL_114;
  v32 = *(_QWORD *)a3;
  *((_DWORD *)PoolWithTag + 12) = v31;
  *(_QWORD *)PoolWithTag = v32;
  *((_QWORD *)PoolWithTag + 5) = a2;
  v33 = SeTokenFromAccessInformation(
          v27,
          &PoolWithTag[((v31 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 104],
          (unsigned int)accessTokenSize,
          v62);
  if ( !v33 )
  {
    v35 = *v27;
    if ( *(_DWORD *)v35 )
    {
      do
      {
        v36 = *(_QWORD *)(v35 + 8);
        if ( *RtlSubAuthorityCountSid(*(PSID *)(v36 + 16LL * (unsigned int)v19)) )
        {
          if ( *RtlSubAuthoritySid(*(PSID *)(v36 + 16LL * (unsigned int)v19), 0) == 80 )
          {
            v46 = *(_QWORD *)(v35 + 8);
            v47 = *(_DWORD *)(v46 + 16LL * (unsigned int)v19 + 8);
            if ( (v47 & 0x10) == 0 )
              *(_DWORD *)(v46 + 16LL * (unsigned int)v19 + 8) = v47 | 4;
          }
        }
        LODWORD(v19) = v19 + 1;
      }
      while ( (unsigned int)v19 < *(_DWORD *)v35 );
    }
    if ( a1 )
    {
      v19 = WfpAleAcquirePackageIdentityFromToken(a1);
      if ( v19 )
        goto LABEL_114;
      WfpAleAcquireFqbnFromToken(a1, PoolWithTag);
    }
    v11 = 0;
    v37 = 0LL;
    v38 = ((PoolWithTag[7]
          + 37
          * (PoolWithTag[6]
           + 37
           * (PoolWithTag[5]
            + 37
            * (PoolWithTag[4]
             + 37 * (PoolWithTag[3] + 37 * (PoolWithTag[2] + 37 * (PoolWithTag[1] + 37LL * *PoolWithTag))))))) << gAleNumHashEntryBits) | 4;
    *((_QWORD *)PoolWithTag + 9) = v38;
    v39 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(gAleHashtableLock, &v67, 0);
    if ( !v39 && gWfpPerProContext )
    {
      v40 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v40 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v40 = 4;
    }
    v19 = 0LL;
    v41 = RtlLookupEntryHashTable(&gAleMasterHashTable, v38, &v65);
    if ( v41 )
    {
      while ( 1 )
      {
        v56 = &v41[-3].Signature;
        if ( LODWORD(v41[-3].Signature) == *(_DWORD *)PoolWithTag
          && *((_DWORD *)v56 + 1) == *((_DWORD *)PoolWithTag + 1) )
        {
          break;
        }
        v41 = RtlGetNextEntryHashTable(&gAleMasterHashTable, &v65);
        if ( !v41 )
          goto LABEL_43;
      }
      v37 = (unsigned __int8 *)&v41[-3].Signature;
      if ( v41 == (PRTL_DYNAMIC_HASH_TABLE_ENTRY)56 )
        goto LABEL_52;
      v63 = (volatile signed __int32 *)(v56 + 2);
      if ( (unsigned __int8)WfpAleIncrementWaitRefEx(v56 + 2, 1LL) )
        goto LABEL_52;
    }
    else
    {
LABEL_43:
      v43 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      {
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10, v42, (unsigned int)"WfpAlepLookupTokenInformation", 37);
          v43 = WPP_GLOBAL_Control;
        }
        if ( v43 != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)v43 + 41) >= 2u
          && (*((_DWORD *)v43 + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)v43 + 3),
            15,
            (unsigned int)&WPP_573f641f203c11858f85b6ce9b38f635_Traceguids,
            (unsigned int)"WfpAlepLookupTokenInformation",
            37);
        }
      }
    }
    v19 = 0LL;
    if ( !*((_QWORD *)PoolWithTag + 9) )
      *((_QWORD *)PoolWithTag + 9) = -1LL;
    if ( !RtlInsertEntryHashTable(
            &gAleMasterHashTable,
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(PoolWithTag + 56),
            *((_QWORD *)PoolWithTag + 9),
            0LL) )
    {
      v59 = WfpReportSysErrorAsNtStatus(v44, (int)"RtlCreateHashTable", -1073741801);
      v19 = v59;
      if ( v59 )
        WfpReportError(v59, (int)"WfpHashtableInsert");
    }
    if ( !v19 )
    {
      v11 = 1;
      *((_DWORD *)PoolWithTag + 4) = 1;
      *((_QWORD *)PoolWithTag + 4) = WfpAlepTokenInformationCleanup;
      v37 = PoolWithTag;
      v63 = (volatile signed __int32 *)(PoolWithTag + 16);
      *((_WORD *)PoolWithTag + 10) = 1;
      *((_QWORD *)PoolWithTag + 3) = PoolWithTag;
      *((_DWORD *)PoolWithTag + 4) = *((_DWORD *)PoolWithTag + 4) & 3 ^ ((*((_DWORD *)PoolWithTag + 4) & 0xFFFFFFFC) + 4);
    }
LABEL_52:
    if ( gWfpPerProContext )
    {
      v45 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v45 == 4 )
        *v45 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, &v67);
    if ( v19 )
    {
      WfpReportError(v19, (int)"WfpAleInsertTokenInformation");
LABEL_112:
      if ( v11 )
        WfpAleFreeTokenInformation(PoolWithTag);
      goto LABEL_114;
    }
    if ( v11 )
    {
      *v6 = 0;
    }
    else
    {
      WfpAleFreeTokenInformation(PoolWithTag);
      PoolWithTag = v37;
    }
    goto LABEL_16;
  }
  v19 = WfpReportSysErrorAsNtStatus(v34, (int)"SeTokenFromAccessInformation", v33);
  v11 = 0;
LABEL_17:
  if ( v19 )
    goto LABEL_112;
  return v19;
}
