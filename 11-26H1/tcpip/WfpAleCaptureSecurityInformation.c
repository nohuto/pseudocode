/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1400DEAA0
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1400DF170 (WfpAleEndpointCreationAccessCheck.c)
 *     WfpAleCaptureTokenInformation @ 0x1400DF4A0 (WfpAleCaptureTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(_QWORD *a1, PEPROCESS a2, struct _KTHREAD *CurrentThread)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  PACCESS_TOKEN PrimaryToken; // r12
  PVOID v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  HANDLE v12; // r15
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  PVOID v17; // rcx
  ULONG_PTR v18; // r12
  KIRQL CurrentIrql; // bl
  __int64 v20; // rcx
  ULONG_PTR *p_Signature; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PDEVICE_OBJECT v23; // rcx
  char v24; // r9
  unsigned int v25; // r8d
  _DWORD *v26; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-B8h]
  __int64 v29; // [rsp+40h] [rbp-98h]
  volatile signed __int32 *v30; // [rsp+40h] [rbp-98h]
  HANDLE Handle; // [rsp+48h] [rbp-90h] BYREF
  __int64 v32; // [rsp+50h] [rbp-88h]
  PACCESS_TOKEN v33; // [rsp+58h] [rbp-80h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-78h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+78h] [rbp-60h] BYREF
  __int64 LockState; // [rsp+E8h] [rbp+10h] BYREF
  PVOID TokenInformation; // [rsp+F8h] [rbp+20h] BYREF

  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v6 = 0LL;
  LockState = 0LL;
  v7 = 0LL;
  v32 = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  Handle = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v33 = SubjectContext.PrimaryToken;
  TokenInformation = SubjectContext.ClientToken;
  v10 = WfpAleEndpointCreationAccessCheck(a1, a2, &SubjectContext);
  if ( !v10 )
  {
    v29 = 0LL;
    if ( CurrentThread )
    {
      v9 = TokenInformation;
      if ( TokenInformation )
      {
        v10 = WfpAleCaptureTokenInformation(TokenInformation);
        v6 = LockState;
        if ( v10 )
          goto LABEL_48;
        v10 = LockState;
        v29 = LockState;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    if ( (*((_DWORD *)CurrentThread + 29) & 0x400) != 0 || (unsigned __int8)KeIsAttachedProcess() )
      v11 = 0LL;
    else
      v11 = *((_QWORD *)CurrentThread + 30);
    if ( v11 )
      a1[88] = *(_QWORD *)(v11 + 5920);
    if ( !v6 || !*(_QWORD *)(v6 + 184) )
    {
      if ( !PrimaryToken )
      {
        v10 = WfpReportSysErrorAsNtStatus((__int64)v9, (int)"WfpAleCaptureSecurityInformation", -1073741700);
        goto LABEL_48;
      }
      v32 = 0LL;
      LOBYTE(LockState) = 1;
      Handle = 0LL;
      v12 = 0LL;
      v13 = ObOpenObjectByPointer(PrimaryToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v13 )
      {
        v10 = WfpReportSysErrorAsNtStatus(v14, (int)"ObOpenObjectByPointer", v13);
      }
      else
      {
        v10 = 0LL;
        v12 = Handle;
      }
      v33 = v12;
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        TokenInformation = 0LL;
        Context.ChainHead = 0LL;
        Context.PrevLinkage = 0LL;
        v15 = SeQueryInformationToken(PrimaryToken, TokenStatistics, &TokenInformation);
        if ( v15 )
        {
          v10 = WfpReportSysErrorAsNtStatus(v16, (int)"SeQueryInformationToken", v15);
          v17 = TokenInformation;
        }
        else
        {
          v10 = 0LL;
          v17 = TokenInformation;
          Context.ChainHead = *(PLIST_ENTRY *)TokenInformation;
          Context.PrevLinkage = (PLIST_ENTRY)*((_QWORD *)TokenInformation + 6);
        }
        if ( v17 )
          ExFreePoolWithTag(v17, 0);
        if ( !v10 )
        {
          v10 = WfpAleAcquireTokenInformationFromToken(PrimaryToken, (__int64)&LockState);
          if ( !v10 )
            v7 = v32;
        }
      }
      if ( v33 && (_BYTE)LockState )
        ObCloseHandle(v12, 0);
      if ( v10 )
      {
        WfpReportError(v10, "WfpAleCaptureTokenInformation");
        goto LABEL_48;
      }
      if ( v6 )
      {
        *(_QWORD *)(v6 + 184) = v7;
        v10 = v29;
      }
      else
      {
        v10 = v7;
      }
    }
    v7 = 0LL;
    v6 = 0LL;
    a1[61] = v10;
    LOWORD(LockState) = 0;
    BYTE2(LockState) = 0;
    _mm_lfence();
    v18 = ((HIBYTE(a2)
          + 37
          * (BYTE6(a2)
           + 37
           * (BYTE5(a2)
            + 37 * (BYTE4(a2) + 37 * (BYTE3(a2) + 37 * (BYTE2(a2) + 37 * (BYTE1(a2) + 37LL * (unsigned __int8)a2))))))) << gAleNumHashEntryBits) | 3;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockRead(gAleHashtableLock, (PLOCK_STATE_EX)&LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v20 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v20 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v20 = 4;
    }
    memset(&Context, 0, sizeof(Context));
    p_Signature = 0LL;
    for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v18, &Context);
          i;
          i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
    {
      if ( (PEPROCESS)i[-5].Signature == a2 )
      {
        p_Signature = &i[-5].Signature;
        break;
      }
    }
    if ( p_Signature )
    {
      v10 = 0LL;
    }
    else
    {
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        LODWORD(ObjectType) = -1073741275;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAlepLookupProcessInformation",
          ObjectType);
      }
      v10 = -1073741275LL;
    }
    if ( !v10 )
    {
      v33 = p_Signature + 9;
      v30 = (volatile signed __int32 *)(p_Signature + 9);
      v24 = *((_BYTE *)p_Signature + 77);
      while ( 1 )
      {
        v25 = *v30;
        if ( (*v30 & 2) != 0 || (v25 & 1) == 0 && (v24 || v25 < 4) )
          break;
        v23 = (PDEVICE_OBJECT)(p_Signature + 9);
        if ( v25 == _InterlockedCompareExchange(v30, *v30 & 3 | ((*v30 & 0xFFFFFFFC) + 4), *v30) )
          goto LABEL_43;
      }
      v10 = WfpReportSysErrorAsNtStatus((__int64)v23, (int)"WfpAleAcquireProcessInformation", -1073741275);
    }
LABEL_43:
    if ( gWfpPerProContext )
    {
      v26 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v26 == 4 )
        *v26 = 0;
    }
    NdisReleaseRWLock(gAleHashtableLock, (PLOCK_STATE_EX)&LockState);
    if ( !v10 )
      a1[60] = p_Signature;
  }
LABEL_48:
  if ( v7 )
    WfpAleDecrementWaitRef(v7 + 32);
  if ( v6 )
    WfpAleDecrementWaitRef(v6 + 32);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v10 )
    WfpReportError(v10, "WfpAleCaptureSecurityInformation");
  return v10;
}
