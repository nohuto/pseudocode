/*
 * XREFs of WfpAleInsertTokenInformation @ 0x1400AF170
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400AF6D0 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleInsertTokenInformation(__int64 a1, _BYTE *a2, ULONG_PTR **a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  ULONG_PTR v8; // rbp
  __int64 v9; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v11; // rbx
  ULONG_PTR v12; // r8
  __int64 v13; // rcx
  signed __int64 v14; // rax
  bool v15; // zf
  _DWORD *v16; // rcx
  __int64 v18; // rcx
  ULONG_PTR *p_Signature; // rax
  ULONG_PTR *v20; // rax
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-68h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+90h] [rbp+8h] BYREF
  int *v25; // [rsp+98h] [rbp+10h]

  v3 = *(_QWORD *)(a1 + 4);
  v4 = *(_QWORD *)(a1 + 12);
  *a3 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a2 = 0;
  _mm_lfence();
  _mm_lfence();
  v8 = ((HIBYTE(v4)
       + 37
       * (BYTE6(v4)
        + 37
        * (BYTE5(v4)
         + 37
         * (BYTE4(v4)
          + 37
          * (BYTE3(v4)
           + 37
           * (BYTE2(v4)
            + 37
            * (BYTE1(v4)
             + 37
             * ((unsigned __int8)v4
              + 37
              * (HIBYTE(v3)
               + 37
               * (BYTE6(v3)
                + 37
                * (BYTE5(v3)
                 + 37
                 * (BYTE4(v3) + 37 * (BYTE3(v3) + 37 * (BYTE2(v3) + 37 * (BYTE1(v3) + 37LL * (unsigned __int8)v3))))))))))))))) << gAleNumHashEntryBits) | 4;
  *(_QWORD *)(a1 + 96) = v8;
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v9 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v9 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v9 = 4;
    }
  }
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v8, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    if ( *(ULONG_PTR *)((char *)&i[-4].Signature + 4) == v3 )
    {
      v18 = *(__int64 *)((char *)&i[-3].Linkage.Flink + 4);
      if ( (_DWORD)v18 == (_DWORD)v4 )
      {
        p_Signature = &i[-4].Signature;
        if ( HIDWORD(v18) == HIDWORD(v4) )
        {
          v11 = 0LL;
          *a3 = p_Signature;
          goto LABEL_12;
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAlepLookupTokenInformation",
      -1073741275);
  }
  v11 = -1073741275LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    LODWORD(v22) = -1073741275;
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
      "WfpAlepLookupTokenInformation",
      v22);
  }
LABEL_12:
  if ( (_DWORD)v11 == -1073741275
    || (v20 = *a3) != 0LL && (v25 = (int *)(v20 + 4), !(unsigned __int8)WfpAleIncrementWaitRefEx(v20 + 4, 1LL)) )
  {
    v12 = *(_QWORD *)(a1 + 96);
    v11 = 0LL;
    if ( !v12 )
    {
      v12 = -1LL;
      *(_QWORD *)(a1 + 96) = -1LL;
    }
    if ( RtlInsertEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 80), v12, 0LL)
      || (v21 = WfpReportSysErrorAsNtStatus(v13, (int)"RtlCreateHashTable", -1073741801), (v11 = v21) == 0)
      || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) == 0 )
    {
      if ( !v11 )
      {
        *a2 = 1;
        v14 = _InterlockedIncrement64(&gAleUserTokenInformationId);
        *a3 = (ULONG_PTR *)a1;
        *(_DWORD *)(a1 + 20) = v14;
        v15 = gAleDebugEnabled == 0;
        *(_DWORD *)(a1 + 24) = HIDWORD(v14);
        *(_QWORD *)(a1 + 48) = WfpAlepTokenInformationCleanup;
        *(_DWORD *)(a1 + 32) = 1;
        *(_WORD *)(a1 + 36) = 1;
        *(_QWORD *)(a1 + 40) = a1;
        if ( v15 || WfpPoolAllocNonPaged(80LL, 0x72656641u, (__int64 *)(a1 + 56)) )
          *(_QWORD *)(a1 + 56) = 0xBADBADFABADBADFAuLL;
        v25 = (int *)(*a3 + 4);
        *v25 = (*v25 + 4) ^ (*v25 ^ (*v25 + 4)) & 3;
      }
    }
    else
    {
      LODWORD(v22) = v21;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "WfpHashtableInsert",
        v22);
    }
  }
  if ( gWfpPerProContext )
  {
    v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v16 == 4 )
      *v16 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v11 )
    WfpReportError(v11, "WfpAleInsertTokenInformation");
  return v11;
}
